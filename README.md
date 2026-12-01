ZTopInc 802.11n USB Wi-Fi driver for Linux (USB ID 350b:9101)

Fork of driver_wifi_ztopinc with fixes (usb.c) and support for newer kernels.

### Check your Linux kernel version

Before installing, check your currently running kernel version:

```bash
uname -r
```

To display additional kernel and system information:

```bash
uname -a
```

**Important:** Make sure the driver module matches your running kernel. A module built for a different kernel may need to be rebuilt.
Install:
1. sudo apt install dkms build-essential git
2. make
3. sudo ./install_driver.sh
   

Other kernels may need a rebuild. If the module fails to load, disable Secure Boot.
If you need any kind of help email me at lukedavidson@aster.cx or if you need need the driver for a different kernel i'll be happy to rebuild it and send you the new driver!
Also tell me if the driver doesn't work for you i'll update it.

## Images  
![ZTopInc WiFi Adapter](https://github.com/apris2/driver_usb_wireless_adapter_ZTopIncop/raw/main/IMG1.jpg)  
![ZTopInc WiFi Adapter](https://github.com/apris2/driver_usb_wireless_adapter_ZTopIncop/raw/main/IMG2.jpg)  

---  

