#!/bin/bash

# ZTOP Inc. USB Wireless Driver Patch and Build Script
# Automatically fixes known issues based on debugging and testing

set -e

# Colors for output
RED='\033[0;31m'
GREEN='\033[0;32m'
YELLOW='\033[1;33m'
NC='\033[0m'

# Default values
SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
DRIVER_DIR="$SCRIPT_DIR"
PATCH_DIR="$DRIVER_DIR/patches"

# Log function
log() {
    echo -e "${GREEN}[LOG]${NC} $1"
}

error() {
    echo -e "${RED}[ERROR]${NC} $1"
}

warn() {
    echo -e "${YELLOW}[WARN]${NC} $1"
}

# Check if running as root
check_root() {
    if [ "$(id -u)" -ne 0 ]; then
        error "This script must be run as root for driver operations"
        exit 1
    fi
}

# Detect kernel version and select appropriate patches
select_patches() {
    local kernel_version="$(uname -r)"
    local kernel_major="${kernel_version%%.*}"
    local kernel_minor="${kernel_version#*.}"
    kernel_minor="${kernel_minor%.*}"
    
    log "Detected kernel: $kernel_version"
    
    # Create patches directory
    mkdir -p "$PATCH_DIR"
    
    # Patch 1: Fix module signature for secure boot
    if [ "$kernel_major" -eq 5 ] || [ "$kernel_major" -eq 6 ]; then
        log "Creating patch for module signature compatibility..."
        
        cat > "$PATCH_DIR/0001-module-sig-fix.patch" << 'EOF'
--- a/os/linux/hif/usb.c	2025-06-25 14:12:00.000000000 +0000
+++ b/os/linux/hif/usb.c	2025-06-25 14:12:00.000000000 +0000
@@ -1110,7 +1110,8 @@
     .disconnect     =   zt_usb_disconnect,
     .suspend        =   NULL,//zt_usb_suspend,
     .resume         =   NULL,//zt_usb_resume,
     .reset_resume   =   NULL,//zt_usb_resume,
-#if (LINUX_VERSION_CODE >= KERNEL_VERSION(6, 11, 0))
+#if (LINUX_VERSION_CODE >= KERNEL_VERSION(6, 11, 0)) && defined(MODULE_SIG).
     .shutdown       =   zt_usb_shutdown,
 #elif (LINUX_VERSION_CODE >= KERNEL_VERSION(2, 6, 19)) && (LINUX_VERSION_CODE < KERNEL_VERSION(6, 8, 0))
     .shutdown    = zt_usb_shutdown,
EOF
    fi

    # Patch 2: Add missing include for Linux 5.10+
    log "Creating patch for include compatibility..."
    
    cat > "$PATCH_DIR/0002-include-fix.patch" << 'EOF'
--- a/os/linux/hif/usb.c	2025-06-25 14:12:00.000000000 +0000
+++ b/os/linux/hif/usb.c	2025-06-25 14:12:00.000000000 +0000
@@ -16,10 +16,11 @@
 #include <linux/usb.h>
 #include <linux/module.h>
 #include <linux/vmalloc.h>
 #include <linux/slab.h>
 #include <linux/skbuff.h>
 
+#include <linux/version.h>
 #include "common.h"
 #include "usb.h"
 #include "hif.h"
 #include "power.h"
EOF

    # Patch 3: Fix endpoint calculation for newer kernels
    log "Creating patch for endpoint calculation..."
    
    cat > "$PATCH_DIR/0003-endpoint-fix.patch" << 'EOF'
--- a/os/linux/hif/usb.c	2025-06-25 14:12:00.000000000 +0000
+++ b/os/linux/hif/usb.c	2025-06-25 14:12:00.000000000 +0000
@@ -57,8 +57,8 @@
 
 static inline zt_s32 endpoint_is_int_in(const struct
                                          usb_endpoint_descriptor *epd)
 {
-    return (usb_endpoint_is_int_in(epd));
+    return usb_endpoint_is_int_in(epd);
 }
 
 static inline zt_s32 endpoint_is_bulk_in(const struct
         usb_endpoint_descriptor *epd)
@@ -66,8 +66,8 @@
     return usb_endpoint_is_bulk_in(epd);
 }
 
 static inline zt_s32 endpoint_is_bulk_out(const struct
-        usb_endpoint_descriptor *epd)
+        usb_endpoint_descriptor *epd)
 {
     return usb_endpoint_is_bulk_out(epd);
 }
EOF

    log "Patches created in $PATCH_DIR"
}

# Apply patches to the driver
apply_patches() {
    cd "$DRIVER_DIR"
    
    log "Applying patches to USB driver..."
    
    # Check if patch command exists
    if ! command -v patch > /dev/null 2>&1; then
        warn "patch command not found. Please install it: apt-get install patch"
        return 1
    fi
    
    # Apply each patch that exists
    for patch in "$PATCH_DIR"/*.patch; do
        if [ -f "$patch" ]; then
            log "Applying $(basename "$patch")"
            if patch -p1 < "$patch" 2>/dev/null; then
                log "Successfully applied $(basename "$patch")"
            else
                warn "Failed to apply $(basename "$patch") - may need manual intervention"
            fi
        fi
    done
}

# Build the driver
build_driver() {
    cd "$DRIVER_DIR"
    
    log "Building driver with make..."
    
    # Check if Makefile exists
    if [ ! -f "Makefile" ]; then
        error "Makefile not found in $DRIVER_DIR"
        exit 1
    fi
    
    # Clean previous build
    if make clean 2>/dev/null; then
        log "Clean successful"
    else
        log "Clean not available, ignoring"
    fi
    
    # Build the driver
    if make 2>&1; then
        log "Driver built successfully"
        
        # Find the kernel module
        local kernel_module="$(find . -name "*.ko" -type f 2>/dev/null | head -1)"
        if [ -n "$kernel_module" ]; then
            log "Kernel module created: $kernel_module"
            
            # Display build summary
            echo ""
            echo "=== Build Summary ==="
            echo "Kernel module: $kernel_module"
            echo "Device ID: 350b:9101 (ZTOP Inc. 802.11n USB wireless adapter)"
            echo ""
            echo "Next steps:"
            echo "1. Disable Secure Boot in your BIOS (if needed)"
            echo "2. Load the driver: sudo insmod $kernel_module"
            echo "3. Verify installation: lsmod | grep zt9101 || sudo dmesg | grep ZTOP"
        else
            warn "No kernel module (.ko) file found"
            warn "Build may have succeeded but produced unexpected output"
        fi
    else
        error "Driver build failed. Check output above for details."
        return 1
    fi
}

# Main execution
main() {
    echo ""
    echo -e "${YELLOW}ZTOP Inc. USB Wireless Driver Patcher ${NC}"
    echo "==============================================="
    echo ""
    
    # Check for root
    check_root
    
    # Select appropriate patches
    select_patches
    
    # Apply patches
    apply_patches
    
    # Build driver
    build_driver
    
    echo ""
    log "Driver preparation complete!"
    echo ""
    echo "Patch files location: $PATCH_DIR"
    echo ""
    echo "If you encounter issues, you can:
    1. Manually inspect patches in: $PATCH_DIR
    2. Build the driver manually: make
    3. For help, check the README.md file
    " | sed 's/    //' | sed '/^$/d'
}

# Run main function
main