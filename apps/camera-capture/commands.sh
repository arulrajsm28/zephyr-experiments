west build -b qemu_cortex_m3 app
west build -t run

/home/arulraj/zephyr-sdk-1.0.1/hosttools/sysroots/x86_64-pokysdk-linux/usr/bin/qemu-system-i386 -m 32 -cpu qemu32,+nx,+pae -machine q35 -device isa-debug-exit,iobase=0xf4,iosize=0x04 -machine acpi=off -pidfile qemu.pid -chardev stdio,id=con,mux=on -serial chardev:con -mon chardev=con,mode=readline -nographic -no-reboot -netdev tap,id=n1,script=no,downscript=no,ifname=zeth -device e1000,netdev=n1 -kernel /home/arulraj/zephyrproject/zds-2022-drivers-app/build/zephyr/zephyr.elf

/home/arulraj/zephyr-sdk-1.0.1/hosttools/sysroots/x86_64-pokysdk-linux/usr/bin/qemu-system-i386 -m 32 -cpu qemu32,+nx,+pae -machine q35 -device isa-debug-exit,iobase=0xf4,iosize=0x04 -machine acpi=off -pidfile qemu.pid -chardev stdio,id=con,mux=on -serial chardev:con -mon chardev=con,mode=readline -nographic -no-reboot -netdev user,id=n1,hostfwd=tcp::4242-:4242 -device e1000,netdev=n1 -kernel /home/arulraj/zephyrproject/zds-2022-drivers-app/build/zephyr/zephyr.elf

user,id=net0,hostfwd=tcp:[hostaddr]:[hostport]-[guestaddr]:[guestport] 
 