#!/bin/bash
set -e

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
MODULE="$SCRIPT_DIR/zt9101_ztopmac_usb.ko"
INSTALL_DIR="/opt/ztop-driver"
KVER="$(uname -r)"

if [ "$(id -u)" -ne 0 ]; then
    echo "Error: must be run as root"
    exit 1
fi

if [ ! -f "$MODULE" ]; then
    echo "Error: $MODULE not found. Build the driver first."
    exit 1
fi

MODULE_KVER="$(modinfo -F vermagic "$MODULE" | awk '{print $1}')"
if [ "$MODULE_KVER" != "$KVER" ]; then
    echo "Error: module targets '$MODULE_KVER', but the running kernel is '$KVER'."
    echo "Install matching headers, rebuild as your normal user, then rerun this installer:"
    echo "  sudo apt install linux-headers-$KVER"
    echo "  cd '$SCRIPT_DIR'"
    echo "  make clean KVER=$KVER"
    echo "  make KVER=$KVER -j\$(nproc)"
    exit 1
fi

echo "Installing module to system..."
mkdir -p "/lib/modules/$KVER/extra"
cp "$MODULE" "/lib/modules/$KVER/extra/"
depmod -a "$KVER"

echo "Installing firmware and config to $INSTALL_DIR..."
mkdir -p "$INSTALL_DIR/fw"
cp "$SCRIPT_DIR/fw/"*.bin "$INSTALL_DIR/fw/"
cp "$SCRIPT_DIR/wifi.cfg" "$INSTALL_DIR/"
sed -i "s|^fw=.*|fw=$INSTALL_DIR/fw/ZT9101_fw_c1ab8ba.bin|" "$INSTALL_DIR/wifi.cfg"
sed -i "s|^fw1=.*|fw1=$INSTALL_DIR/fw/ZT9101V30_fw_8546b3a.bin|" "$INSTALL_DIR/wifi.cfg"

echo "Configuring autoload on boot..."
cat > /etc/modules-load.d/zt9101.conf << EOF
zt9101_ztopmac_usb
EOF

cat > /etc/modprobe.d/zt9101.conf << EOF
options zt9101_ztopmac_usb cfg=$INSTALL_DIR/wifi.cfg
EOF

echo "Loading cfg80211..."
modprobe cfg80211

echo "Loading zt9101_ztopmac_usb..."
modprobe zt9101_ztopmac_usb

echo "Done. Checking status..."
sleep 1
lsmod | grep zt9101
dmesg | grep -i ztop | tail -5
