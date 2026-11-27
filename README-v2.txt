ZTopInc 350b:9101 zt9101_ztopmac_usb - v2 fixed build
Date: 2026-09-24 | Box: Dell OptiPlex 790 | OS: Linux Mint 22.3 (Noble HWE)
Kernels: 7.0.0-31-generic (v1), 7.0.0-34-generic (v2), 7.0.0-43-generic (rebuilt from this source)

What was fixed vs vendor/6.11 fork:
- os/linux/iw/iw_func.c zt_iw_setEncExt: validate extra!=NULL, key_len<=64,
  key idx 0..3, byte-loop copy (no fortified memcpy into size-0 key[]).
- os/linux/iw/iw_func.c set_encryption: reject short WEP keys; TKIP mic keys
  only when key_len>=32; group mic keys TKIP-only + key_len>=32 (CCMP group
  keys are 16B - old code always over-read 16B past allocation -> wpa SEGV).
- Suspend handlers left NULL (vendor 2.6-era suspend code panics on 7.x);
  suspend handled in userspace via zt-wifi-fix.hook (unload pre, reload post).
- Upstream repo sudo-goblok/driver_usb_wireless_adapter_ZTopIncop targets
  6.11 and does NOT build on 7.0; this tree has version.h + endpoint fixes.

Contents:
- Full driver source
- zt9101_ztopmac_usb-7.0.0-43-generic.ko (built against the 7.0.0-43-generic headers)
- zt-wifi-fix.hook -> install to /lib/systemd/system-sleep/zt-wifi-fix, chmod +x
- 99-zt9101-no-autosuspend.rules -> /etc/udev/rules.d/
- zt9101-powersave.conf -> /etc/NetworkManager/conf.d/
- wifi.cfg.reference (fw lives in /opt/ztop-driver/, see /etc/modprobe.d/zt9101.conf)

Install prebuilt on matching kernel:
  sudo cp zt9101_ztopmac_usb-<KVER>.ko /lib/modules/<KVER>/extra/zt9101_ztopmac_usb.ko
  sudo depmod -a <KVER>
Rebuild from source (needs linux-headers-<KVER> + build-essential):
  make KVER=<ver> -j4
Known state: suspend resumes (PM exit OK), WPA2 handshake no longer SEGVs
wpa_supplicant, autoconnect re-enabled on main SSID only.
