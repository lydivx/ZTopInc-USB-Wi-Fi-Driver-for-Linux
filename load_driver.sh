#!/bin/bash
set -e

if [ "$(id -u)" -ne 0 ]; then
    echo "Error: must be run as root"
    exit 1
fi

echo "Loading cfg80211..."
modprobe cfg80211

echo "Loading zt9101_ztopmac_usb..."
modprobe zt9101_ztopmac_usb

echo "Done. Checking status..."
sleep 1
lsmod | grep zt9101
dmesg | grep -i ztop | tail -5
