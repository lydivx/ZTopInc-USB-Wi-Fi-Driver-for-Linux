
# Driver WiFi ZTopInc for Linux  

This repository provides a Linux WiFi driver for the ZTopInc 802.11n USB wireless adapter (USB ID `350b:9101`). The source builds against Ubuntu 24.04 kernel headers, including Linux `7.0.0-43-generic`.  

It is a fork of [driver_wifi_ztopinc](https://codeberg.org/sallecta/driver_wifi_ztopinc.git) with **fixes and kernel support improvements**.  

## Features & Fixes  
- **Fixed** an issue in `usb.c` at line 1114 and related sections.  
- Builds against the prepared Linux `7.0.0-43-generic` kernel headers.

## Installation Guide  

### Step 1: Install Dependencies  
Before compiling the **Linux WiFi driver**, install the required packages:  

```bash
sudo apt update
sudo apt install dkms build-essential git
```

### Step 2: Clone, Build, and Load the Driver  
Run the following commands to clone this repository, navigate to the directory, and compile the driver:  

```bash
make
sudo insmod ./zt9101_ztopmac_usb.ko cfg=./wifi.cfg
```

To install the module for the running kernel and load it automatically after reboot, run the installer once as root:

```bash
sudo ./install_driver.sh
```

The installer copies the module and firmware into system locations, refreshes the module index, and configures boot-time loading. Re-run it after installing a new kernel so that the module is installed for that kernel too.

To build for a kernel other than the one currently running, specify its installed headers. For example:

```bash
make KVER=7.0.0-43-generic -j"$(nproc)"
```

The build can be checked without loading the module using `modinfo ./zt9101_ztopmac_usb.ko`; its `vermagic` should match the target kernel. Loading the module still requires a reboot into that kernel and, if enabled, Secure Boot signing.

### Step 3: Troubleshooting  
If the driver fails to load due to **module signature errors**, disable **Secure Boot** in your BIOS.  

## System Compatibility  
- **Device**: ZTopInc 802.11n USB Wireless Adapter (**ID: 350b:9101**)  
- **OS**: Ubuntu 24.04.2 LTS (Noble)  
- **Kernel build verified**: 7.0.0-43-generic  

## Images  
![ZTopInc WiFi Adapter](https://github.com/apris2/driver_usb_wireless_adapter_ZTopIncop/raw/main/IMG1.jpg)  
![ZTopInc WiFi Adapter](https://github.com/apris2/driver_usb_wireless_adapter_ZTopIncop/raw/main/IMG2.jpg)  

---  
