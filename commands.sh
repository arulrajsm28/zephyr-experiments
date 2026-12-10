python3 -m venv ~/zephyrproject/.venv
source ~/zephyrproject/.venv/bin/activate
pip install west
west init -m https://github.com/zephyrproject-rtos/zephyr ~/zephyrproject

cd ~/zephyrproject

mv qemu_project ~/zephyrproject
cd qemu_project
west update

cd ..
west  build -b qemu_cortex_m3 project/app -d project_build

west  build -b nucleo_u575zi_q project/app -d project_build


west build -t run -d project_build
# TO send dummy serial uart data from host to qemu add following
# extra argument with to west run command
# or add following to Project cmake file
# Must come before find_package
list(APPEND QEMU_EXTRA_FLAGS "-serial" "tcp::4444,server,nowait")
# use nc command in host to connect to the server created by qemu for tx/rx data 
# -- -DQEMU_EXTRA_FLAGS="-serial;tcp::4444,server,nowait"
# eg. west build -t run -d project_build -- -DQEMU_EXTRA_FLAGS="-serial;tcp::4444,server,nowait"

/home/arulraj/zephyr-sdk-1.0.1/hosttools/sysroots/x86_64-pokysdk-linux/usr/bin/qemu-system-arm -cpu cortex-m3 -machine lm3s6965evb -pidfile qemu.pid -chardev stdio,id=con,mux=on -serial chardev:con -mon chardev=con,mode=readline -nographic -icount shift=6,align=off,sleep=off -rtc clock=vm -no-reboot -serial tcp::4444,server,nowait -net none -kernel /home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/zephyr.elf