#!/bin/bash

# Apply patches and build ZTOP Inc. USB wireless adapter driver for Linux
# This script handles patching and building the driver for Ubuntu 24.04 LTS

# Exit on errors

set -e
set -x

# Default values
DRIVER_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
PATCH_DIR="$DRIVER_DIR/patches"
BUILD_TYPE="make"
VERBOSE=false

# Colors for output
RED='\033[0;31m'
GREEN='\033[0;32m'
YELLOW='\033[1;33m'
NC='\033[0m'

# Display usage information
usage() {
    cat <<EOF
Usage: $0 [OPTIONS]

ZTOP Inc. USB wireless driver build script

Options:
  -h, --help              Show this help message
  -v, --verbose           Enable verbose output
  -d, --driver-dir DIR    Set driver directory (default: current directory)
  -t, --build-type TYPE   Build method (make, dkms) (default: make)
  --list-patches          List available patches without applying
  --dry-run              Only check for dependencies and show commands

Patch files should be placed in the patches/ directory with .patch extension.
If no patches are provided, the driver will be built directly.

The following patches are expected (you can add your own):
  - 0001-fix-usb-line1114.patch        Fix usb.c line 1114 issue
  - 0002-kernel-compatibility.patch    Add kernel compatibility fixes
  - 0003-module-signature-fix.patch    Fix module signature errors

EOF
}

# Print verbose output if enabled
log() {
    if [ "$VERBOSE" = true ]; then
        echo "$1"
    fi
}

# Check for required dependencies
check_dependencies() {
    log "Checking dependencies..."

    # Check for Ubuntu/Debian
    if [ ! -f "/etc/lsb-release" ]; then
        echo -e "${RED}ERROR:${NC} This script is designed for Ubuntu/Debian based systems."
        echo "Please run this script on Ubuntu 24.04 LTS or similar."
        exit 1
    fi

    # Check for required packages
    local packages="$(apt-cache depends dkms build-essential | grep -oE "apt\-get install [a-zA-Z0-9\- ]+\b" | sed 's/apt-get install //')"
    
    if ! command -v apt > /dev/null 2>&1; then
        echo -e "${RED}ERROR:${NC} apt command not found. This script requires Ubuntu/Debian."
        exit 1
    fi

    # Check for essential build tools
    for tool in gcc make; do
        if ! command -v "$tool" > /dev/null 2>&1; then
            echo -e "${YELLOW}WARNING:${NC} $tool not found. Installing..."
            sudo apt-get update
            sudo apt-get install -y "$tool"
        fi
    done

    # Check for dkms
    if ! command -v dkms > /dev/null 2>&1; then
        echo -e "${YELLOW}WARNING:${NC} dkms not found. Installing..."
        sudo apt-get update
        sudo apt-get install -y dkms
    fi

    log "All dependencies checked."
}

# List available patches
list_patches() {
    if [ -d "$PATCH_DIR" ]; then
        echo "Available patches:"
        ls -1 "$PATCH_DIR"/*.patch 2>/dev/null | while read patch; do
            echo "  $(basename "$patch")"
        done
        echo ""
    else
        echo -e "${RED}ERROR:${NC} Patch directory not found: $PATCH_DIR"
        echo "Create patches/ directory and add patch files to apply."
        exit 1
    fi
}

# Apply a single patch
apply_patch() {
    local patch_file="$1"
    
    if [ ! -f "$patch_file" ]; then
        echo -e "${RED}ERROR:${NC} Patch file not found: $patch_file"
        return 1
    fi

    echo -e "${GREEN}Applying patch:${NC} $(basename "$patch_file")"
    
    # Try to apply the patch
    if patch -p1 < "$patch_file" 2>/dev/null; then
        echo -e "${GREEN}SUCCESS:${NC} Patch applied successfully"
        return 0
    else
        echo -e "${YELLOW}WARNING:${NC} Failed to apply patch with patch command"
        echo -e "${YELLOW}WARNING:${NC} Please apply manually using:"
        echo -e "${YELLOW}WARNING:${NC}   patch -p1 < $(pwd)/$patch_file"
        return 1
    fi
}

# Build the driver
build_driver() {
    log "Building driver using $BUILD_TYPE..."

    cd "$DRIVER_DIR"

    # Create version file if it doesn't exist
    if [ ! -f "VERSION" ]; then
        echo "V1.2.0" > VERSION
        log "Created VERSION file"
    fi

    # Try building with make
    log "Running make..."
    if make clean 2>/dev/null; then
        log "Clean successful"
    else
        log "Clean not available or failed"
    fi

    if make 2>&1; then
        echo -e "${GREEN}SUCCESS:${NC} Driver built successfully"
        
        # Look for the kernel module
        local module="$(find . -name "*.ko" -type f | head -1)"
        if [ -n "$module" ]; then
            echo -e "${GREEN}Module created:${NC} $module"
            echo ""
            echo "Next steps:"
            echo "  1. Disable Secure Boot in your BIOS (if needed)"
            echo "  2. Load the module: sudo insmod $module"
            echo "  3. Check logs: sudo dmesg | grep ZTOP"
        else
            echo -e "${YELLOW}WARNING:${NC} No kernel module (.ko) file found after build"
        fi
        return 0
    else
        echo -e "${RED}ERROR:${NC} Driver build failed"
        return 1
    fi
}

# Check kernel compatibility
check_kernel_compatibility() {
    log "Checking kernel compatibility..."
    
    local kernel_version="$(uname -r)"
    echo "Kernel version: $kernel_version"

    # Check if kernel is supported
    if [[ "$kernel_version" =~ ^6\.[0-9]+\.[0-9]+ ]]; then
        local kernel_major="${kernel_version%%.*}"
        local kernel_minor="${kernel_version#*.}"
        kernel_minor="${kernel_minor%.*}"
        
        if [ "$kernel_major" -eq 6 ] && [ "$kernel_minor" -ge 11 ]; then
            echo -e "${GREEN}SUCCESS:${NC} Kernel $kernel_version is supported (Ubuntu 24.04+)"
            return 0
        fi
    fi

    echo -e "${YELLOW}WARNING:${NC} Kernel $kernel_version might not be fully supported"
    echo -e "${YELLOW}WARNING:${NC} Some fixes may be needed."
    return 0
}

# Main execution
main() {
    # Parse command line arguments
    while [ $# -gt 0 ]; do
        case "$1" in
            -h|--help)
                usage
                exit 0
                ;;
            -v|--verbose)
                VERBOSE=true
                shift
                ;;
            -d|--driver-dir)
                DRIVER_DIR="$2"
                shift 2
                ;;
            -t|--build-type)
                BUILD_TYPE="$2"
                shift 2
                ;;
            --list-patches)
                list_patches
                exit 0
                ;;
            --dry-run)
                echo -e "${GREEN}DRY RUN MODE${NC}"
                echo "Would execute: check_dependencies, apply patches, build_driver"
                exit 0
                ;;
            *)
                echo -e "${RED}ERROR:${NC} Unknown option: $1"
                usage
                exit 1
                ;;
        esac
    done

    echo -e "${YELLOW}ZTOP Inc. USB Wireless Driver Build Script${NC}"
    echo "==============================================="

    # Set driver directory
    cd "$DRIVER_DIR"

    # List patches if requested
    if [ "$VERBOSE" = true ]; then
        list_patches
    fi

    # Check kernel compatibility
    check_kernel_compatibility
    echo ""

    # Check dependencies
    check_dependencies
    echo ""

    # Apply patches if directory exists
    if [ -d "$PATCH_DIR" ]; then
        echo -e "${YELLOW}Applying patches...${NC}"
        for patch in "$PATCH_DIR"/*.patch; do
            if [ -f "$patch" ]; then
                apply_patch "$patch"
            fi
        done
        echo -e "${YELLOW}Patch application complete${NC}"
        echo ""
    else
        echo -e "${YELLOW}No patches found. Creating empty patches directory...${NC}"
        mkdir -p "$PATCH_DIR"
        echo -e "${YELLOW}Create your patch files in: $PATCH_DIR${NC}"
        echo ""
    fi

    # Build the driver
    echo -e "${YELLOW}Building driver...${NC}"
    build_driver

    echo ""
    echo -e "${GREEN}Build process completed!${NC}"
    echo ""
    echo "More help:"
    echo "  $0 --help              Show this help message"
    echo "  $0 --list-patches      List available patches"
}

# Run main function with all arguments
main "$@"