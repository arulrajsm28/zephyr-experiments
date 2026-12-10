cmake_minimum_required(VERSION 3.20)
# Must come before find_package
list(APPEND QEMU_EXTRA_FLAGS "-serial" "tcp::4444,server,nowait")

find_package(Zephyr REQUIRED HINTS $ENV{ZEPHYR_BASE})

project(app LANGUAGES C)

target_sources(app PRIVATE src/main.c)

