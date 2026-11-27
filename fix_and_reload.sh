#!/bin/bash
set -e

if [ "$(id -u)" -ne 0 ]; then
    echo "Error: must be run as root (use sudo)"
    exit 1
fi

DRV_DIR="/home/luke/ztopinc-driver-build"

echo "Fixing firmware paths in /etc/zt9101_wifi.cfg..."
sed -i "s|^fw=.*|fw=$DRV_DIR/fw/ZT9101_fw_c1ab8ba.bin|" /etc/zt9101_wifi.cfg
sed -i "s|^fw1=.*|fw1=$DRV_DIR/fw/ZT9101V30_fw_8546b3a.bin|" /etc/zt9101_wifi.cfg

echo "Reloading module..."
rmmod zt9101_ztopmac_usb 2>/dev/null || true
modprobe cfg80211
modprobe zt9101_ztopmac_usb

sleep 1

echo "=== Status ==="
lsmod | grep zt9101
echo "--- Interfaces ---"
ip link show | grep -i wlan || echo "No wlan interface yet"
echo "--- dmesg ---"
dmesg | grep -iE "zt9101|ztop|firmware" | tail -8
