savedcmd_zt9101_ztopmac_usb.o := ld -m elf_x86_64 -z noexecstack --no-warn-rwx-segments --strip-debug  -r -o zt9101_ztopmac_usb.o @zt9101_ztopmac_usb.mod  ; /usr/src/linux-headers-7.0.0-44-generic/tools/objtool/objtool --hacks=jump_label --hacks=noinstr --hacks=skylake --prefix=16 --retpoline --rethunk --sls --stackval --static-call --uaccess  --link  --module zt9101_ztopmac_usb.o

zt9101_ztopmac_usb.o: $(wildcard /usr/src/linux-headers-7.0.0-44-generic/tools/objtool/objtool)
