# 0 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build//"
# 0 "<built-in>"
# 0 "<command-line>"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/autoconf.h" 1
# 0 "<command-line>" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/toolchain/zephyr_stdint.h" 1
# 0 "<command-line>" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c"


# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 1
# 17 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 1
# 20 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 160 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 3 4

# 160 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 3 4
typedef int ptrdiff_t;
# 229 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 3 4
typedef unsigned int size_t;
# 344 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 3 4
typedef unsigned int wchar_t;
# 440 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 3 4
typedef struct {
  long long __max_align_ll __attribute__((__aligned__(__alignof__(long long))));
  long double __max_align_ld __attribute__((__aligned__(__alignof__(long double))));
# 451 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 3 4
} max_align_t;
# 21 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/types.h" 1
# 10 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/types.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 11 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/types.h" 2
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h" 1 3 4
# 12 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h" 3 4
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/cdefs.h" 1 3 4
# 45 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/cdefs.h" 3 4
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/config.h" 1 3 4
# 32 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/config.h" 3 4
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/ieeefp.h" 1 3 4
# 12 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/ieeefp.h" 3 4
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/features.h" 1 3 4
# 28 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/features.h" 3 4
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/picolibc.h" 1 3 4





       
# 29 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/features.h" 2 3 4
# 13 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/ieeefp.h" 2 3 4
# 33 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/config.h" 2 3 4
# 46 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/cdefs.h" 2 3 4
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h" 1 3 4
# 210 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h" 3 4
typedef signed char __int8_t;




typedef unsigned char __uint8_t;



typedef short int __int16_t;




typedef short unsigned int __uint16_t;



typedef 
# 228 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h"
       int 
# 228 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h" 3 4
                      __int32_t;




typedef 
# 233 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h"
       unsigned int 
# 233 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h" 3 4
                       __uint32_t;



typedef 
# 237 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h"
       long long int 
# 237 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h" 3 4
                      __int64_t;




typedef 
# 242 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h"
       unsigned long long int 
# 242 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h" 3 4
                       __uint64_t;



typedef signed char __int_least8_t;

typedef unsigned char __uint_least8_t;
# 272 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h" 3 4
typedef short int __int_least16_t;

typedef short unsigned int __uint_least16_t;
# 294 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h" 3 4
typedef 
# 294 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h"
       int 
# 294 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h" 3 4
                            __int_least32_t;

typedef 
# 296 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h"
       unsigned int 
# 296 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h" 3 4
                             __uint_least32_t;
# 312 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h" 3 4
typedef 
# 312 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h"
       long long int 
# 312 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h" 3 4
                            __int_least64_t;

typedef 
# 314 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h"
       unsigned long long int 
# 314 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h" 3 4
                             __uint_least64_t;
# 326 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h" 3 4
typedef long long int __intmax_t;







typedef long long unsigned int __uintmax_t;







typedef 
# 342 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h"
       long int 
# 342 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h" 3 4
                       __intptr_t;

typedef 
# 344 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h"
       long unsigned int 
# 344 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_default_types.h" 3 4
                        __uintptr_t;
# 47 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/cdefs.h" 2 3 4
# 13 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h" 2 3 4

# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/_stdint.h" 1 3 4
# 14 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/_stdint.h" 3 4




typedef __int8_t int8_t ;



typedef __uint8_t uint8_t ;







typedef __int16_t int16_t ;



typedef __uint16_t uint16_t ;







typedef __int32_t int32_t ;



typedef __uint32_t uint32_t ;







typedef __int64_t int64_t ;



typedef __uint64_t uint64_t ;






typedef __intmax_t intmax_t;




typedef __uintmax_t uintmax_t;




typedef __intptr_t intptr_t;




typedef __uintptr_t uintptr_t;




# 15 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h" 2 3 4
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/_intsup.h" 1 3 4
# 36 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/_intsup.h" 3 4
       
       
       
       
       
       
       
       
# 193 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/_intsup.h" 3 4
       
       
       
       
       
       
       
       
# 16 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h" 2 3 4




typedef __int_least8_t int_least8_t;
typedef __uint_least8_t uint_least8_t;




typedef __int_least16_t int_least16_t;
typedef __uint_least16_t uint_least16_t;




typedef __int_least32_t int_least32_t;
typedef __uint_least32_t uint_least32_t;




typedef __int_least64_t int_least64_t;
typedef __uint_least64_t uint_least64_t;
# 50 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h" 3 4
  typedef int int_fast8_t;
  typedef unsigned int uint_fast8_t;
# 60 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h" 3 4
  typedef int int_fast16_t;
  typedef unsigned int uint_fast16_t;
# 70 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h" 3 4
  typedef 
# 70 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h"
         int 
# 70 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h" 3 4
                             int_fast32_t;
  typedef 
# 71 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h"
         unsigned int 
# 71 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h" 3 4
                              uint_fast32_t;
# 80 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h" 3 4
  typedef 
# 80 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h"
         long long int 
# 80 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h" 3 4
                             int_fast64_t;
  typedef 
# 81 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h"
         unsigned long long int 
# 81 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h" 3 4
                              uint_fast64_t;
# 467 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdint.h" 3 4
 
# 12 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/types.h" 2
# 22 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/types.h"

# 22 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/types.h"
typedef union {
 long long thelonglong;
 long double thelongdouble;
 uintmax_t theuintmax_t;
 size_t thesize_t;
 uintptr_t theuintptr_t;
 void *thepvoid;
 void (*thepfunc)(void);
} z_max_align_t;
# 22 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/limits.h" 1 3 4
# 34 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/limits.h" 3 4
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/syslimits.h" 1 3 4






# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/limits.h" 1 3 4
# 210 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/limits.h" 3 4
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/limits.h" 1 3 4





# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/syslimits.h" 1 3 4
# 7 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/limits.h" 2 3 4
# 211 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/limits.h" 2 3 4
# 8 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/syslimits.h" 2 3 4
# 35 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/limits.h" 2 3 4
# 23 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/toolchain.h" 1
# 66 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/toolchain.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/toolchain/gcc.h" 1
# 98 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/toolchain/gcc.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/toolchain/common.h" 1
# 99 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/toolchain/gcc.h" 2
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stdbool.h" 1 3 4
# 100 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/toolchain/gcc.h" 2
# 67 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/toolchain.h" 2
# 24 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/linker/sections.h" 1
# 129 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/linker/sections.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/linker/section_tags.h" 1
# 16 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/linker/section_tags.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/linker/sections.h" 1
# 17 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/linker/section_tags.h" 2
# 130 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/linker/sections.h" 2
# 25 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h" 1
# 20 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 21 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h" 2

# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic_types.h" 1
# 34 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic_types.h"
typedef long atomic_t;






typedef atomic_t atomic_val_t;







typedef void *atomic_ptr_t;






typedef atomic_ptr_t atomic_ptr_val_t;
# 23 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h" 2

# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h" 1
# 17 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_macro.h" 1
# 34 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_macro.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_internal.h" 1
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_internal.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_loops.h" 1
# 1465 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_loops.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_listify.h" 1
# 1466 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_loops.h" 2
# 19 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_internal.h" 2
# 203 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_internal.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_internal_is_eq.h" 1
# 204 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_internal.h" 2
# 234 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_internal.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_internal_util_inc.h" 1
# 235 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_internal.h" 2


# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_internal_util_dec.h" 1
# 238 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_internal.h" 2


# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_internal_util_x2.h" 1
# 241 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_internal.h" 2
# 35 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util_macro.h" 2
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h" 2
# 27 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/__assert.h" 1
# 10 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/__assert.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h" 1
# 20 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stdarg.h" 1 3 4
# 40 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stdarg.h" 3 4

# 40 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stdarg.h" 3 4
typedef __builtin_va_list __gnuc_va_list;
# 103 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stdarg.h" 3 4
typedef __gnuc_va_list va_list;
# 21 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h" 2
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 22 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h" 2
# 74 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h"

# 74 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h"
__attribute__((__noreturn__))

__attribute__((format (printf, 4, 5)))
void zassert_fail(const char *cond, const char *file, unsigned int line, const char *fmt, ...);






__attribute__((__noreturn__))

void zassert_post_action(const char *file, unsigned int line);
# 98 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h"
__attribute__((format (printf, 1, 0)))
void zassert_vprint(const char *fmt, va_list ap);
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h"
static inline __attribute__((format (printf, 1, 2))) void zassert_print(const char *fmt, ...)
{
 va_list ap;

 
# 112 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h" 3 4
__builtin_va_start(
# 112 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h"
ap
# 112 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h" 3 4
,
# 112 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h"
fmt
# 112 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h" 3 4
)
# 112 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h"
                 ;
 zassert_vprint(fmt, ap);
 
# 114 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h" 3 4
__builtin_va_end(
# 114 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h"
ap
# 114 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h" 3 4
)
# 114 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/zassert.h"
          ;
}
# 11 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/__assert.h" 2
# 28 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h" 2

# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 30 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h" 2

# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/string.h" 1 3 4
# 47 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/string.h" 3 4
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 48 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/string.h" 2 3 4
# 57 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/string.h" 3 4

# 83 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/string.h" 3 4

# 83 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/string.h" 3 4
void *memchr (const void *, int, size_t);
int memcmp (const void *, const void *, size_t);
void *memcpy (void *restrict, const void *restrict, size_t);



void *memmove (void *, const void *, size_t);




void *memset (void *, int, size_t);
# 108 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/string.h" 3 4
char *strcat (char *restrict, const char *restrict);
char *strchr (const char *, int);



int strcmp (const char *, const char *);
int strcoll (const char *, const char *);



char *strcpy (char *restrict, const char *restrict);
size_t strcspn (const char *, const char *);
# 137 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/string.h" 3 4
char *strerror (int);
# 162 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/string.h" 3 4
size_t strlen (const char *);






char *strncat (char *restrict, const char *restrict, size_t);
int strncmp (const char *, const char *, size_t);
char *strncpy (char *restrict, const char *restrict, size_t);




size_t strnlen (const char *, size_t);




char *strpbrk (const char *, const char *);
char *strrchr (const char *, int);






size_t strspn (const char *, const char *);
char *strstr (const char *, const char *);
char *strtok (char *restrict, const char *restrict);

char *strtok_r (char *restrict, const char *restrict, char **restrict);







size_t strxfrm (char *restrict, const char *restrict, size_t);
# 235 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/string.h" 3 4
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/string.h" 1 3 4
# 236 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/string.h" 2 3 4


# 32 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h" 2
# 562 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"

# 562 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
int bitmask_find_gap(uint32_t mask, size_t num_bits, size_t total_bits, 
# 562 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h" 3 4
                                                                       _Bool 
# 562 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
                                                                            first_match);






static inline 
# 569 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h" 3 4
             _Bool 
# 569 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
                  is_power_of_two(unsigned int x)
{
 return (((x) != 0U) && (((x) & ((x) - 1U)) == 0U));
}
# 593 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
static inline __attribute__((always_inline)) 
# 593 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h" 3 4
                    _Bool 
# 593 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
                         is_null_no_warn(void *p)
{
 return p == 
# 595 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h" 3 4
            ((void *)0)
# 595 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
                ;
}
# 605 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
static inline int64_t arithmetic_shift_right(int64_t value, uint8_t shift)
{
 int64_t sign_ext;

 if (shift == 0U) {
  return value;
 }


 sign_ext = (value >> 63) & 1;


 sign_ext = -sign_ext;


 return (value >> shift) | (sign_ext << (64 - shift));
}
# 632 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
static inline void bytecpy(void *dst, const void *src, size_t size)
{
 size_t i;

 for (i = 0; i < size; ++i) {
  ((volatile uint8_t *)dst)[i] = ((volatile const uint8_t *)src)[i];
 }
}
# 651 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
static inline void byteswp(void *a, void *b, size_t size)
{
 uint8_t t;
 uint8_t *aa = (uint8_t *)a;
 uint8_t *bb = (uint8_t *)b;

 for (; size > 0; --size) {
  t = *aa;
  *aa++ = *bb;
  *bb++ = t;
 }
}
# 672 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
int char2hex(char c, uint8_t *x);
# 682 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
int hex2char(uint8_t x, char *c);
# 694 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
size_t bin2hex(const uint8_t *buf, size_t buflen, char *hex, size_t hexlen);
# 706 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
size_t hex2bin(const char *hex, size_t hexlen, uint8_t *buf, size_t buflen);
# 715 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
static inline uint8_t bcd2bin(uint8_t bcd)
{
 return ((10 * (bcd >> 4)) + (bcd & 0x0F));
}
# 727 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
static inline uint8_t bin2bcd(uint8_t bin)
{
 return (((bin / 10) << 4) | (bin % 10));
}
# 745 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
uint8_t u8_to_dec(char *buf, uint8_t buflen, uint8_t value);







static inline int32_t sign_extend(uint32_t value, uint8_t index)
{
 ((void)0);

 uint8_t shift = 31 - index;

 return (int32_t)(value << shift) >> shift;
}







static inline int64_t sign_extend_64(uint64_t value, uint8_t index)
{
 ((void)0);

 uint8_t shift = 63 - index;

 return (int64_t)(value << shift) >> shift;
}
# 842 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
static inline void mem_xor_n(uint8_t *dst, const uint8_t *src1, const uint8_t *src2, size_t len)
{
 while (len--) {
  *dst++ = *src1++ ^ *src2++;
 }
}
# 856 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
static inline void mem_xor_32(uint8_t dst[4], const uint8_t src1[4], const uint8_t src2[4])
{
 mem_xor_n(dst, src1, src2, 4U);
}
# 868 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
static inline void mem_xor_128(uint8_t dst[16], const uint8_t src1[16], const uint8_t src2[16])
{
 mem_xor_n(dst, src1, src2, 16);
}
# 884 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
static inline 
# 884 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h" 3 4
             _Bool 
# 884 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
                  util_memeq(const void *m1, const void *m2, size_t n)
{
 return memcmp(m1, m2, n) == 0;
}
# 902 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
static inline 
# 902 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h" 3 4
             _Bool 
# 902 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
                  util_eq(const void *m1, size_t len1, const void *m2, size_t len2)
{
 return len1 == len2 && (m1 == m2 || util_memeq(m1, m2, len1));
}







static inline size_t sys_count_bits(const void *value, size_t len)
{
 size_t cnt = 0U;
 size_t i = 0U;


 for (; i < len / sizeof(unsigned int); i++) {
  unsigned int val;
  (void)memcpy(&val, (const uint8_t *)value + i * sizeof(unsigned int),
        sizeof(unsigned int));

  cnt += __builtin_popcount(val);
 }
 i *= sizeof(unsigned int);


 for (; i < len; i++) {
  uint8_t value_u8 = ((const uint8_t *)value)[i];


  while (value_u8) {
   value_u8 &= (value_u8 - 1);
   cnt++;
  }
 }

 return cnt;
}
# 968 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
static inline __attribute__((always_inline)) uint32_t sys_gcd_u(uint32_t a, uint32_t b)
{
 uint32_t c;

 if (a == 0) {
  return b;
 }

 if (b == 0) {
  return a;
 }

 c = a % b;
 while (c != 0) {
  a = b;
  b = c;
  c = a % b;
 }

 return b;
}

static inline __attribute__((always_inline)) uint32_t sys_gcd_s(int64_t a, int64_t b)
{
 return sys_gcd_u(a < 0 ? -(uint32_t)a : (uint32_t)a, b < 0 ? -(uint32_t)b : (uint32_t)b);
}
# 1012 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
static inline __attribute__((always_inline)) uint64_t sys_lcm_u(uint32_t a, uint32_t b)
{
 if (a == 0 || b == 0) {
  return 0;
 }

 return (uint64_t)(a / sys_gcd_u(a, b)) * (uint64_t)b;
}

static inline __attribute__((always_inline)) uint64_t sys_lcm_s(int64_t a, int64_t b)
{
 return sys_lcm_u(a < 0 ? -(uint32_t)a : (uint32_t)a, b < 0 ? -(uint32_t)b : (uint32_t)b);
}
# 1036 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/time_units.h" 1
# 11 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/time_units.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 1
# 16 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 17 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 2
# 121 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
static inline __attribute__((always_inline)) uint64_t z_div64_mulhi(uint64_t n, uint64_t m, 
# 121 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                                   _Bool 
# 121 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                                        bias, 
# 121 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                                              _Bool 
# 121 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                                                   no_ovf)
{
 uint32_t m_lo = (uint32_t)m;
 uint32_t m_hi = (uint32_t)(m >> 32);
 uint32_t n_lo = (uint32_t)n;
 uint32_t n_hi = (uint32_t)(n >> 32);
 uint64_t x;
 uint64_t y;

 if (no_ovf) {
  x = ((uint64_t)m_lo * n_lo) + (bias ? m : 0U);
  x >>= 32;
  x += (uint64_t)m_lo * n_hi;
  x += (uint64_t)m_hi * n_lo;
  x >>= 32;
  x += (uint64_t)m_hi * n_hi;
 } else {
  x = ((uint64_t)m_lo * n_lo) + (bias ? m_lo : 0U);
  y = ((uint64_t)m_lo * n_hi) + (uint32_t)(x >> 32) + (bias ? m_hi : 0U);
  x = ((uint64_t)m_hi * n_hi) + (uint32_t)(y >> 32);
  y = ((uint64_t)m_hi * n_lo) + (uint32_t)y;
  x += (uint32_t)(y >> 32);
 }

 return x;
}


__attribute__((__const__)) uint64_t z_div64_u32_recip(uint64_t n, uint64_t m, uint32_t flags);

struct sys_div64_recip;




__attribute__((__const__)) uint64_t z_div64_shared_div(uint64_t n, const struct sys_div64_recip *r);
# 193 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
extern const struct sys_div64_recip z_div64_recip_1000; extern const struct sys_div64_recip z_div64_recip_1000000; extern const struct sys_div64_recip z_div64_recip_1000000000; extern const struct sys_div64_recip z_div64_recip_ticks; extern const struct sys_div64_recip z_div64_recip_cycles; extern const struct sys_div64_recip z_div64_recip_ms_per_tick; extern const struct sys_div64_recip z_div64_recip_us_per_tick; extern const struct sys_div64_recip z_div64_recip_ns_per_tick; extern const struct sys_div64_recip z_div64_recip_ticks_per_ms; extern const struct sys_div64_recip z_div64_recip_cycles_per_ms; extern const struct sys_div64_recip z_div64_recip_cycles_per_us; extern const struct sys_div64_recip z_div64_recip_cycles_per_tick; extern const struct sys_div64_recip z_div64_recip_ns_per_cycle;
# 203 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
static inline __attribute__((always_inline)) const struct sys_div64_recip *z_div64_shared(uint64_t d)
{
 if (((1000U) > 1U) && (d == (1000U))) { return &z_div64_recip_1000; } if (((1000000U) > 1U) && (d == (1000000U))) { return &z_div64_recip_1000000; } if (((1000000000U) > 1U) && (d == (1000000000U))) { return &z_div64_recip_1000000000; } if (((((uint32_t)100)) > 1U) && (d == (((uint32_t)100)))) { return &z_div64_recip_ticks; } if (((((uint32_t)12000000)) > 1U) && (d == (((uint32_t)12000000)))) { return &z_div64_recip_cycles; } if ((((((((uint32_t)100)) != 0U) ? ((uint32_t)(1000U) / (((((uint32_t)100)) != 0U) ? (((uint32_t)100)) : 1U)) : 0U)) > 1U) && (d == ((((((uint32_t)100)) != 0U) ? ((uint32_t)(1000U) / (((((uint32_t)100)) != 0U) ? (((uint32_t)100)) : 1U)) : 0U)))) { return &z_div64_recip_ms_per_tick; } if ((((((((uint32_t)100)) != 0U) ? ((uint32_t)(1000000U) / (((((uint32_t)100)) != 0U) ? (((uint32_t)100)) : 1U)) : 0U)) > 1U) && (d == ((((((uint32_t)100)) != 0U) ? ((uint32_t)(1000000U) / (((((uint32_t)100)) != 0U) ? (((uint32_t)100)) : 1U)) : 0U)))) { return &z_div64_recip_us_per_tick; } if ((((((((uint32_t)100)) != 0U) ? ((uint32_t)(1000000000U) / (((((uint32_t)100)) != 0U) ? (((uint32_t)100)) : 1U)) : 0U)) > 1U) && (d == ((((((uint32_t)100)) != 0U) ? ((uint32_t)(1000000000U) / (((((uint32_t)100)) != 0U) ? (((uint32_t)100)) : 1U)) : 0U)))) { return &z_div64_recip_ns_per_tick; } if ((((((1000U) != 0U) ? ((uint32_t)(((uint32_t)100)) / (((1000U) != 0U) ? (1000U) : 1U)) : 0U)) > 1U) && (d == ((((1000U) != 0U) ? ((uint32_t)(((uint32_t)100)) / (((1000U) != 0U) ? (1000U) : 1U)) : 0U)))) { return &z_div64_recip_ticks_per_ms; } if ((((((1000U) != 0U) ? ((uint32_t)(((uint32_t)12000000)) / (((1000U) != 0U) ? (1000U) : 1U)) : 0U)) > 1U) && (d == ((((1000U) != 0U) ? ((uint32_t)(((uint32_t)12000000)) / (((1000U) != 0U) ? (1000U) : 1U)) : 0U)))) { return &z_div64_recip_cycles_per_ms; } if ((((((1000000U) != 0U) ? ((uint32_t)(((uint32_t)12000000)) / (((1000000U) != 0U) ? (1000000U) : 1U)) : 0U)) > 1U) && (d == ((((1000000U) != 0U) ? ((uint32_t)(((uint32_t)12000000)) / (((1000000U) != 0U) ? (1000000U) : 1U)) : 0U)))) { return &z_div64_recip_cycles_per_us; } if ((((((((uint32_t)100)) != 0U) ? ((uint32_t)(((uint32_t)12000000)) / (((((uint32_t)100)) != 0U) ? (((uint32_t)100)) : 1U)) : 0U)) > 1U) && (d == ((((((uint32_t)100)) != 0U) ? ((uint32_t)(((uint32_t)12000000)) / (((((uint32_t)100)) != 0U) ? (((uint32_t)100)) : 1U)) : 0U)))) { return &z_div64_recip_cycles_per_tick; } if ((((((((uint32_t)12000000)) != 0U) ? ((uint32_t)(1000000000U) / (((((uint32_t)12000000)) != 0U) ? (((uint32_t)12000000)) : 1U)) : 0U)) > 1U) && (d == ((((((uint32_t)12000000)) != 0U) ? ((uint32_t)(1000000000U) / (((((uint32_t)12000000)) != 0U) ? (((uint32_t)12000000)) : 1U)) : 0U)))) { return &z_div64_recip_ns_per_cycle; }
 return 
# 206 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
       ((void *)0)
# 206 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
           ;
}




static inline __attribute__((always_inline)) uint64_t z_div64_u32_const(uint64_t n, uint64_t d, 
# 212 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                                       _Bool 
# 212 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                                            inl)
{




 uint64_t q;


 if (!__builtin_constant_p(d) || (d == 0U) || (d > 
# 221 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                  (0xffffffffUL)
# 221 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                            ) || (((d) != 0U) && (((d) & ((d) - 1U)) == 0U))) {
  return n / d;
 }
 if (inl) {
  q = z_div64_mulhi(n, ((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                      (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                      / (d)) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) + ((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                      (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                      % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) / (d)) + (((((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                      (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                      % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && !((((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                      (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                      % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && (((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                      (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                      % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) < (d) - (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))))) ? 1U : 0U)) >> __builtin_ctz((uint32_t)(((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                      (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                      / (d)) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) + ((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                      (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                      % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) / (d)) + (((((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                      (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                      % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && !((((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                      (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                      % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && (((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                      (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                      % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) < (d) - (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))))) ? 1U : 0U)) | (uint32_t)(1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U))))), ((((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                    (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                    % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && (((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                    (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                    % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) < (d) - (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U))))), ((((((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     / (d)) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) + ((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) / (d)) + (((((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && !((((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && (((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) < (d) - (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))))) ? 1U : 0U)) >> __builtin_ctz((uint32_t)(((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     / (d)) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) + ((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) / (d)) + (((((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && !((((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && (((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) < (d) - (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))))) ? 1U : 0U)) | (uint32_t)(1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))))) >> 32) + ((((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     / (d)) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) + ((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) / (d)) + (((((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && !((((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && (((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) < (d) - (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))))) ? 1U : 0U)) >> __builtin_ctz((uint32_t)(((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     / (d)) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) + ((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) / (d)) + (((((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && !((((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && (((((
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffffffffffULL) 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) < (d) - (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))))) ? 1U : 0U)) | (uint32_t)(1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))))) & 0xffffffffULL)) <= 
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                                     (0xffffffffUL)
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                                     )) >>
      ((uint32_t)((31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)) - __builtin_ctz((uint32_t)(((
# 226 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
     (0xffffffffffffffffULL) 
# 226 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
     / (d)) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) + ((((
# 226 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
     (0xffffffffffffffffULL) 
# 226 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) / (d)) + (((((((
# 226 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
     (0xffffffffffffffffULL) 
# 226 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && !((((((
# 226 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
     (0xffffffffffffffffULL) 
# 226 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && (((((
# 226 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
     (0xffffffffffffffffULL) 
# 226 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
     % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) < (d) - (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))))) ? 1U : 0U)) | (uint32_t)(1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U))))));
 } else if (z_div64_shared(d) != 
# 227 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                ((void *)0)
# 227 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                    ) {
  q = z_div64_shared_div(n, z_div64_shared(d));
 } else {
  q = z_div64_u32_recip(n, ((((
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                          (0xffffffffffffffffULL) 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                          / (d)) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) + ((((
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                          (0xffffffffffffffffULL) 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                          % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) / (d)) + (((((((
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                          (0xffffffffffffffffULL) 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                          % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && !((((((
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                          (0xffffffffffffffffULL) 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                          % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && (((((
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                          (0xffffffffffffffffULL) 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                          % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) < (d) - (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))))) ? 1U : 0U)) >> __builtin_ctz((uint32_t)(((
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                          (0xffffffffffffffffULL) 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                          / (d)) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) + ((((
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                          (0xffffffffffffffffULL) 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                          % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) / (d)) + (((((((
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                          (0xffffffffffffffffULL) 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                          % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && !((((((
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                          (0xffffffffffffffffULL) 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                          % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && (((((
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                          (0xffffffffffffffffULL) 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                          % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) < (d) - (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))))) ? 1U : 0U)) | (uint32_t)(1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U))))), (((uint32_t)((31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)) - __builtin_ctz((uint32_t)(((
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                        (0xffffffffffffffffULL) 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                        / (d)) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) + ((((
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                        (0xffffffffffffffffULL) 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                        % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) / (d)) + (((((((
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                        (0xffffffffffffffffULL) 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                        % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && !((((((
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                        (0xffffffffffffffffULL) 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                        % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && (((((
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                        (0xffffffffffffffffULL) 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                        % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) < (d) - (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))))) ? 1U : 0U)) | (uint32_t)(1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))))) | (((((((
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                        (0xffffffffffffffffULL) 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                        % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) != 0U) && (((((
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h" 3 4
                                        (0xffffffffffffffffULL) 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
                                        % (d)) + 1ULL) * (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U)))) % (d)) < (d) - (1ULL << (31 - __builtin_clz(((uint32_t)(d) - 1U) | 1U))))) ? 0x80U : 0U)));
 }




 return __builtin_constant_p(n) ? (n / d) : q;

}




static inline __attribute__((always_inline)) uint32_t z_mod64_u32_const(uint64_t n, uint64_t d)
{
 return (uint32_t)(n -
     (z_div64_u32_const(n, d, 0) * d));
}

static inline __attribute__((always_inline)) int64_t z_sdiv64_u32_const(int64_t n, uint64_t d)
{



 uint64_t q = z_div64_u32_const((n < 0) ? (0U - (uint64_t)n) : (uint64_t)n, d,
           0);

 return (n < 0) ? (int64_t)(0U - q) : (int64_t)q;

}
# 325 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
struct sys_div64_recip {

 uint32_t div;

 uint32_t flags;
 uint64_t m;


};
# 357 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
static inline __attribute__((always_inline)) void z_div64_recip_copy(struct sys_div64_recip *dst,
          const struct sys_div64_recip *src)
{
 dst->div = src->div;

 dst->flags = src->flags;
 dst->m = src->m;

}
# 387 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
void sys_div64_recip_init(struct sys_div64_recip *r, uint32_t d);
# 399 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
static inline uint64_t sys_div64_recip_div(uint64_t n, const struct sys_div64_recip *r)
{



 return z_div64_u32_recip(n, r->m, r->flags);

}
# 416 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/div64.h"
static inline uint32_t sys_div64_recip_mod(uint64_t n, const struct sys_div64_recip *r)
{



 return (uint32_t)n - ((uint32_t)sys_div64_recip_div(n, r) * r->div);

}
# 12 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/time_units.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h" 1
# 13 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/time_units.h" 2
# 1037 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/util.h" 2
# 25 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h" 2
# 49 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic_builtin.h" 1
# 23 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic_builtin.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 24 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic_builtin.h" 2
# 34 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic_builtin.h"
static inline 
# 34 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic_builtin.h" 3 4
             _Bool 
# 34 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic_builtin.h"
                  atomic_cas(atomic_t *target, atomic_val_t old_value,
     atomic_val_t new_value)
{
 return __atomic_compare_exchange_n(target, &old_value, new_value,
        0, 5,
        5);
}

static inline 
# 42 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic_builtin.h" 3 4
             _Bool 
# 42 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic_builtin.h"
                  atomic_ptr_cas(atomic_ptr_t *target, atomic_ptr_val_t old_value,
      atomic_ptr_val_t new_value)
{
 return __atomic_compare_exchange_n(target, &old_value, new_value,
        0, 5,
        5);
}

static inline atomic_val_t atomic_add(atomic_t *target, atomic_val_t value)
{
 return __atomic_fetch_add(target, value, 5);
}

static inline atomic_val_t atomic_sub(atomic_t *target, atomic_val_t value)
{
 return __atomic_fetch_sub(target, value, 5);
}

static inline atomic_val_t atomic_inc(atomic_t *target)
{
 return atomic_add(target, 1);
}

static inline atomic_val_t atomic_dec(atomic_t *target)
{
 return atomic_sub(target, 1);
}

static inline atomic_val_t atomic_get(const atomic_t *target)
{
 return __atomic_load_n(target, 5);
}

static inline atomic_ptr_val_t atomic_ptr_get(const atomic_ptr_t *target)
{
 return __atomic_load_n(target, 5);
}

static inline atomic_val_t atomic_set(atomic_t *target, atomic_val_t value)
{




 return __atomic_exchange_n(target, value, 5);
}

static inline atomic_ptr_val_t atomic_ptr_set(atomic_ptr_t *target, atomic_ptr_val_t value)
{
 return __atomic_exchange_n(target, value, 5);
}

static inline atomic_val_t atomic_clear(atomic_t *target)
{
 return atomic_set(target, 0);
}

static inline atomic_ptr_val_t atomic_ptr_clear(atomic_ptr_t *target)
{
 return atomic_ptr_set(target, 
# 101 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic_builtin.h" 3 4
                              ((void *)0)
# 101 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic_builtin.h"
                                  );
}

static inline atomic_val_t atomic_or(atomic_t *target, atomic_val_t value)
{
 return __atomic_fetch_or(target, value, 5);
}

static inline atomic_val_t atomic_xor(atomic_t *target, atomic_val_t value)
{
 return __atomic_fetch_xor(target, value, 5);
}

static inline atomic_val_t atomic_and(atomic_t *target, atomic_val_t value)
{
 return __atomic_fetch_and(target, value, 5);
}

static inline atomic_val_t atomic_nand(atomic_t *target, atomic_val_t value)
{
 return __atomic_fetch_nand(target, value, 5);
}
# 50 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h" 2
# 138 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h"
static inline 
# 138 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h" 3 4
             _Bool 
# 138 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h"
                  atomic_test_bit(const atomic_t *target, int bit)
{
 atomic_val_t val = atomic_get(((target) + ((bit) / (sizeof(atomic_val_t) * (8)))));

 return (1 & (val >> (bit & ((sizeof(atomic_val_t) * (8)) - 1)))) != 0;
}
# 158 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h"
static inline 
# 158 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h" 3 4
             _Bool 
# 158 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h"
                  atomic_test_and_clear_bit(atomic_t *target, int bit)
{
 atomic_val_t mask = (1UL << ((unsigned long)(bit) & ((sizeof(atomic_val_t) * (8)) - 1U)));
 atomic_val_t old;

 old = atomic_and(((target) + ((bit) / (sizeof(atomic_val_t) * (8)))), ~mask);

 return (old & mask) != 0;
}
# 181 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h"
static inline 
# 181 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h" 3 4
             _Bool 
# 181 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h"
                  atomic_test_and_set_bit(atomic_t *target, int bit)
{
 atomic_val_t mask = (1UL << ((unsigned long)(bit) & ((sizeof(atomic_val_t) * (8)) - 1U)));
 atomic_val_t old;

 old = atomic_or(((target) + ((bit) / (sizeof(atomic_val_t) * (8)))), mask);

 return (old & mask) != 0;
}
# 205 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h"
static inline 
# 205 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h" 3 4
             _Bool 
# 205 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h"
                  atomic_test_and_set_bit_to(atomic_t *target, int bit, 
# 205 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h" 3 4
                                                                        _Bool 
# 205 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h"
                                                                             val)
{
 atomic_val_t mask = (1UL << ((unsigned long)(bit) & ((sizeof(atomic_val_t) * (8)) - 1U)));

 if (val) {
  return (atomic_or(((target) + ((bit) / (sizeof(atomic_val_t) * (8)))), mask) & mask) == 0;
 }

 return (atomic_and(((target) + ((bit) / (sizeof(atomic_val_t) * (8)))), ~mask) & mask) != 0;
}
# 227 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h"
static inline void atomic_clear_bit(atomic_t *target, int bit)
{
 atomic_val_t mask = (1UL << ((unsigned long)(bit) & ((sizeof(atomic_val_t) * (8)) - 1U)));

 (void)atomic_and(((target) + ((bit) / (sizeof(atomic_val_t) * (8)))), ~mask);
}
# 245 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h"
static inline void atomic_set_bit(atomic_t *target, int bit)
{
 atomic_val_t mask = (1UL << ((unsigned long)(bit) & ((sizeof(atomic_val_t) * (8)) - 1U)));

 (void)atomic_or(((target) + ((bit) / (sizeof(atomic_val_t) * (8)))), mask);
}
# 264 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h"
static inline void atomic_set_bit_to(atomic_t *target, int bit, 
# 264 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h" 3 4
                                                               _Bool 
# 264 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/atomic.h"
                                                                    val)
{
 atomic_val_t mask = (1UL << ((unsigned long)(bit) & ((sizeof(atomic_val_t) * (8)) - 1U)));

 if (val) {
  (void)atomic_or(((target) + ((bit) / (sizeof(atomic_val_t) * (8)))), mask);
 } else {
  (void)atomic_and(((target) + ((bit) / (sizeof(atomic_val_t) * (8)))), ~mask);
 }
}
# 26 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2

# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 1
# 33 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 34 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 2







struct _dnode {
 union {
  struct _dnode *head;
  struct _dnode *next;
 };
 union {
  struct _dnode *tail;
  struct _dnode *prev;
 };
};




typedef struct _dnode sys_dlist_t;



typedef struct _dnode sys_dnode_t;
# 207 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline void sys_dlist_init(sys_dlist_t *list)
{
 list->head = (sys_dnode_t *)list;
 list->tail = (sys_dnode_t *)list;
}
# 224 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline void sys_dnode_init(sys_dnode_t *node)
{
 node->next = 
# 226 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
             ((void *)0)
# 226 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                 ;
 node->prev = 
# 227 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
             ((void *)0)
# 227 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                 ;
}
# 238 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline 
# 238 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
             _Bool 
# 238 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                  sys_dnode_is_linked(const sys_dnode_t *node)
{
 return node->next != 
# 240 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
                     ((void *)0)
# 240 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                         ;
}
# 252 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline 
# 252 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
             _Bool 
# 252 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                  sys_dlist_is_head(const sys_dlist_t *list, const sys_dnode_t *node)
{
 return list->head == node;
}
# 266 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline 
# 266 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
             _Bool 
# 266 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                  sys_dlist_is_tail(const sys_dlist_t *list, const sys_dnode_t *node)
{
 return list->tail == node;
}
# 279 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline 
# 279 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
             _Bool 
# 279 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                  sys_dlist_is_empty(const sys_dlist_t *list)
{
 return list->head == list;
}
# 294 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline 
# 294 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
             _Bool 
# 294 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                  sys_dlist_has_multiple_nodes(const sys_dlist_t *list)
{
 return list->head != list->tail;
}
# 307 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline sys_dnode_t *sys_dlist_peek_head(const sys_dlist_t *list)
{
 return sys_dlist_is_empty(list) ? 
# 309 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
                                  ((void *)0) 
# 309 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                                       : list->head;
}
# 322 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline sys_dnode_t *sys_dlist_peek_head_not_empty(const sys_dlist_t *list)
{
 return list->head;
}
# 338 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline sys_dnode_t *sys_dlist_peek_next_no_check(const sys_dlist_t *list,
       const sys_dnode_t *node)
{
 return (node == list->tail) ? 
# 341 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
                              ((void *)0) 
# 341 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                                   : node->next;
}
# 354 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline sys_dnode_t *sys_dlist_peek_next(const sys_dlist_t *list,
            const sys_dnode_t *node)
{
 return (node != 
# 357 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
                ((void *)0)
# 357 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                    ) ? sys_dlist_peek_next_no_check(list, node) : 
# 357 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
                                                                   ((void *)0)
# 357 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                                                                       ;
}
# 372 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline sys_dnode_t *sys_dlist_peek_prev_no_check(const sys_dlist_t *list,
       const sys_dnode_t *node)
{
 return (node == list->head) ? 
# 375 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
                              ((void *)0) 
# 375 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                                   : node->prev;
}
# 389 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline sys_dnode_t *sys_dlist_peek_prev(const sys_dlist_t *list,
            const sys_dnode_t *node)
{
 return (node != 
# 392 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
                ((void *)0)
# 392 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                    ) ? sys_dlist_peek_prev_no_check(list, node) : 
# 392 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
                                                                   ((void *)0)
# 392 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                                                                       ;
}
# 403 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline sys_dnode_t *sys_dlist_peek_tail(const sys_dlist_t *list)
{
 return sys_dlist_is_empty(list) ? 
# 405 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
                                  ((void *)0) 
# 405 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                                       : list->tail;
}
# 417 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline void sys_dlist_append(sys_dlist_t *list, sys_dnode_t *node)
{
 sys_dnode_t *const tail = list->tail;

 node->next = list;
 node->prev = tail;

 tail->next = node;
 list->tail = node;
}
# 437 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline void sys_dlist_prepend(sys_dlist_t *list, sys_dnode_t *node)
{
 sys_dnode_t *const head = list->head;

 node->next = head;
 node->prev = list;

 head->prev = node;
 list->head = node;
}
# 456 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline void sys_dlist_insert(sys_dnode_t *successor, sys_dnode_t *node)
{
 sys_dnode_t *const prev = successor->prev;

 node->prev = prev;
 node->next = successor;
 prev->next = node;
 successor->prev = node;
}
# 481 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline void sys_dlist_insert_at(sys_dlist_t *list, sys_dnode_t *node,
 int (*cond)(sys_dnode_t *node, void *data), void *data)
{
 if (sys_dlist_is_empty(list)) {
  sys_dlist_append(list, node);
 } else {
  sys_dnode_t *pos = sys_dlist_peek_head(list);

  while ((pos != 
# 489 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
                ((void *)0)
# 489 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                    ) && (cond(pos, data) == 0)) {
   pos = sys_dlist_peek_next(list, pos);
  }
  if (pos != 
# 492 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
            ((void *)0)
# 492 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                ) {
   sys_dlist_insert(pos, node);
  } else {
   sys_dlist_append(list, node);
  }
 }
}
# 514 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline void sys_dlist_dequeue(sys_dnode_t *node)
{
 sys_dnode_t *const prev = node->prev;
 sys_dnode_t *const next = node->next;

 prev->next = next;
 next->prev = prev;
}
# 532 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline void sys_dlist_remove(sys_dnode_t *node)
{
 sys_dnode_t *const prev = node->prev;
 sys_dnode_t *const next = node->next;

 prev->next = next;
 next->prev = prev;
 sys_dnode_init(node);
}
# 555 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline void sys_dlist_range_prepend(sys_dlist_t *dest,
        sys_dnode_t *start, sys_dnode_t *last)
{
 sys_dnode_t *const head = dest->head;
 sys_dnode_t *const prev = start->prev;
 sys_dnode_t *const next = last->next;


 prev->next = next;
 next->prev = prev;


 last->next = head;
 start->prev = dest;

 head->prev = last;
 dest->head = start;
}
# 585 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline void sys_dlist_range_append(sys_dlist_t *dest,
       sys_dnode_t *start, sys_dnode_t *last)
{
 sys_dnode_t *const tail = dest->tail;
 sys_dnode_t *const prev = start->prev;
 sys_dnode_t *const next = last->next;


 prev->next = next;
 next->prev = prev;


 last->next = dest;
 start->prev = tail;

 tail->next = start;
 dest->tail = last;
}
# 614 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline sys_dnode_t *sys_dlist_get(sys_dlist_t *list)
{
 sys_dnode_t *node = 
# 616 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
                    ((void *)0)
# 616 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                        ;

 if (!sys_dlist_is_empty(list)) {
  node = list->head;
  sys_dlist_remove(node);
 }

 return node;
}
# 633 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
static inline size_t sys_dlist_len(const sys_dlist_t *list)
{
 size_t len = 0;
 sys_dnode_t *node = 
# 636 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
                    ((void *)0)
# 636 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
                        ;

 for (node = sys_dlist_peek_head(list); node != 
# 638 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h" 3 4
((void *)0)
# 638 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/dlist.h"
; node = sys_dlist_peek_next(list, node)) {
  len++;
 }
 return len;
}
# 28 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 1
# 28 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 29 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 2

# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/list_gen.h" 1
# 15 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/list_gen.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 16 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/list_gen.h" 2
# 31 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 2







struct _snode {
 struct _snode *next;
};



typedef struct _snode sys_snode_t;


struct _slist {
 sys_snode_t *head;
 sys_snode_t *tail;
};



typedef struct _slist sys_slist_t;
# 204 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
static inline void sys_slist_init(sys_slist_t *list)
{
 list->head = 
# 206 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
             ((void *)0)
# 206 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
                 ;
 list->tail = 
# 207 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
             ((void *)0)
# 207 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
                 ;
}







static inline sys_snode_t *z_snode_next_peek(const sys_snode_t *node)
{
 return node->next;
}

static inline void z_snode_next_set(sys_snode_t *parent, sys_snode_t *child)
{
 parent->next = child;
}

static inline void z_slist_head_set(sys_slist_t *list, sys_snode_t *node)
{
 list->head = node;
}

static inline void z_slist_tail_set(sys_slist_t *list, sys_snode_t *node)
{
 list->tail = node;
}
# 243 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
static inline sys_snode_t *sys_slist_peek_head(const sys_slist_t *list)
{
 return list->head;
}
# 255 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
static inline sys_snode_t *sys_slist_peek_tail(const sys_slist_t *list)
{
 return list->tail;
}
# 271 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
static inline 
# 271 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
             _Bool 
# 271 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
                  sys_slist_is_empty(const sys_slist_t *list);

static inline 
# 273 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
_Bool 
# 273 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
sys_slist_is_empty(const sys_slist_t *list) { return (sys_slist_peek_head(list) == 
# 273 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 273 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
); }
# 284 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
static inline sys_snode_t *sys_slist_peek_next_no_check(const sys_snode_t *node);

static inline sys_snode_t * sys_slist_peek_next_no_check(const sys_snode_t *node) { return z_snode_next_peek(node); }
# 295 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
static inline sys_snode_t *sys_slist_peek_next(const sys_snode_t *node);

static inline sys_snode_t * sys_slist_peek_next(const sys_snode_t *node) { return (node != 
# 297 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 297 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
) ? sys_slist_peek_next_no_check(node) : 
# 297 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 297 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
; }
# 307 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
static inline void sys_slist_prepend(sys_slist_t *list,
         sys_snode_t *node);

static inline void sys_slist_prepend(sys_slist_t *list, sys_snode_t *node) { z_snode_next_set(node, sys_slist_peek_head(list)); z_slist_head_set(list, node); if (sys_slist_peek_tail(list) == 
# 310 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 310 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
) { z_slist_tail_set(list, sys_slist_peek_head(list)); } }
# 320 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
static inline void sys_slist_append(sys_slist_t *list,
        sys_snode_t *node);

static inline void sys_slist_append(sys_slist_t *list, sys_snode_t *node) { z_snode_next_set(node, 
# 323 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 323 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
); if (sys_slist_peek_tail(list) == 
# 323 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 323 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
) { z_slist_tail_set(list, node); z_slist_head_set(list, node); } else { z_snode_next_set( sys_slist_peek_tail(list), node); z_slist_tail_set(list, node); } }
# 336 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
static inline void sys_slist_append_list(sys_slist_t *list,
      void *head, void *tail);

static inline void sys_slist_append_list(sys_slist_t *list, void *head, void *tail) { if (head != 
# 339 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0) 
# 339 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
&& tail != 
# 339 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 339 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
) { if (sys_slist_peek_tail(list) == 
# 339 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 339 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
) { z_slist_head_set(list, (sys_snode_t *)head); } else { z_snode_next_set( sys_slist_peek_tail(list), (sys_snode_t *)head); } z_slist_tail_set(list, (sys_snode_t *)tail); } }
# 350 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
static inline void sys_slist_merge_slist(sys_slist_t *list,
      sys_slist_t *list_to_append);

static inline void sys_slist_merge_slist ( sys_slist_t *list, sys_slist_t *list_to_append) { sys_snode_t *head, *tail; head = sys_slist_peek_head(list_to_append); tail = sys_slist_peek_tail(list_to_append); sys_slist_append_list(list, head, tail); sys_slist_init(list_to_append); }
# 364 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
static inline void sys_slist_insert(sys_slist_t *list,
        sys_snode_t *prev,
        sys_snode_t *node);

static inline void sys_slist_insert(sys_slist_t *list, sys_snode_t *prev, sys_snode_t *node) { if (prev == 
# 368 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 368 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
) { sys_slist_prepend(list, node); } else if (z_snode_next_peek(prev) == 
# 368 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 368 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
) { sys_slist_append(list, node); } else { z_snode_next_set(node, z_snode_next_peek(prev)); z_snode_next_set(prev, node); } }
# 380 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
static inline sys_snode_t *sys_slist_get_not_empty(sys_slist_t *list);

static inline sys_snode_t * sys_slist_get_not_empty(sys_slist_t *list) { sys_snode_t *node = sys_slist_peek_head(list); z_slist_head_set(list, z_snode_next_peek(node)); if (sys_slist_peek_tail(list) == node) { z_slist_tail_set(list, sys_slist_peek_head(list)); } return node; }
# 393 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
static inline sys_snode_t *sys_slist_get(sys_slist_t *list);

static inline sys_snode_t * sys_slist_get(sys_slist_t *list) { return sys_slist_is_empty(list) ? 
# 395 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0) 
# 395 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
: sys_slist_get_not_empty(list); }
# 407 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
static inline void sys_slist_remove(sys_slist_t *list,
        sys_snode_t *prev_node,
        sys_snode_t *node);

static inline void sys_slist_remove(sys_slist_t *list, sys_snode_t *prev_node, sys_snode_t *node) { if (prev_node == 
# 411 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 411 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
) { z_slist_head_set(list, z_snode_next_peek(node)); if (sys_slist_peek_tail(list) == node) { z_slist_tail_set(list, sys_slist_peek_head(list)); } } else { z_snode_next_set(prev_node, z_snode_next_peek(node)); if (sys_slist_peek_tail(list) == node) { z_slist_tail_set(list, prev_node); } } z_snode_next_set(node, 
# 411 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 411 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
); }
# 423 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
static inline 
# 423 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
             _Bool 
# 423 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
                  sys_slist_find_and_remove(sys_slist_t *list,
          sys_snode_t *node);
# 437 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
static inline 
# 437 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
             _Bool 
# 437 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
                  sys_slist_find(const sys_slist_t *list, const sys_snode_t *node,
         sys_snode_t **prev);
static inline 
# 439 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
_Bool 
# 439 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
sys_slist_find( const sys_slist_t *list, const sys_snode_t *node, sys_snode_t **prev) { sys_snode_t *current = 
# 439 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 439 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
; sys_snode_t *previous = 
# 439 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 439 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
; for ((current) = sys_slist_peek_head(list); (current) != 
# 439 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 439 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
; (current) = sys_slist_peek_next(current)) { if (current == node) { if (prev != 
# 439 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 439 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
) { *prev = previous; } return 
# 439 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
1
# 439 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
; } previous = current; } if (prev != 
# 439 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 439 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
) { *prev = previous; } return 
# 439 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
0
# 439 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
; }
# 448 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
static inline size_t sys_slist_len(const sys_slist_t *list);

static inline size_t sys_slist_len(const sys_slist_t *list) { size_t len = 0; sys_snode_t *node; for ((node) = sys_slist_peek_head(list); (node) != 
# 450 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 450 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
; (node) = sys_slist_peek_next(node)) { len++; } return len; }


static inline 
# 453 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
_Bool 
# 453 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
sys_slist_find_and_remove(sys_slist_t *list, sys_snode_t *node) { sys_snode_t *prev = 
# 453 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 453 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
; sys_snode_t *test; for ((test) = sys_slist_peek_head(list); (test) != 
# 453 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
((void *)0)
# 453 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
; (test) = sys_slist_peek_next(test)) { if (test == node) { sys_slist_remove(list, prev, node); return 
# 453 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
1
# 453 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
; } prev = test; } return 
# 453 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h" 3 4
0
# 453 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/slist.h"
; }
# 29 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 1
# 41 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
struct _sfnode {
 uintptr_t next_and_flags;
};



typedef struct _sfnode sys_sfnode_t;


struct _sflist {
 sys_sfnode_t *head;
 sys_sfnode_t *tail;
};



typedef struct _sflist sys_sflist_t;
# 207 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline void sys_sflist_init(sys_sflist_t *list)
{
 list->head = 
# 209 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
             ((void *)0)
# 209 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
                 ;
 list->tail = 
# 210 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
             ((void *)0)
# 210 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
                 ;
}
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline sys_sfnode_t *z_sfnode_next_peek(const sys_sfnode_t *node)
{
 return (sys_sfnode_t *)(node->next_and_flags & ~((uintptr_t)(__alignof__(sys_sfnode_t) - 1)));
}

static inline uint8_t sys_sfnode_flags_get(const sys_sfnode_t *node);

static inline void z_sfnode_next_set(sys_sfnode_t *parent,
           sys_sfnode_t *child)
{
 uint8_t cur_flags = sys_sfnode_flags_get(parent);

 parent->next_and_flags = cur_flags | (uintptr_t)child;
}

static inline void z_sflist_head_set(sys_sflist_t *list, sys_sfnode_t *node)
{
 list->head = node;
}

static inline void z_sflist_tail_set(sys_sflist_t *list, sys_sfnode_t *node)
{
 list->tail = node;
}
# 257 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline sys_sfnode_t *sys_sflist_peek_head(const sys_sflist_t *list)
{
 return list->head;
}
# 269 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline sys_sfnode_t *sys_sflist_peek_tail(const sys_sflist_t *list)
{
 return list->tail;
}
# 284 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline uint8_t sys_sfnode_flags_get(const sys_sfnode_t *node)
{
 return node->next_and_flags & ((uintptr_t)(__alignof__(sys_sfnode_t) - 1));
}
# 303 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline void sys_sfnode_init(sys_sfnode_t *node, uint8_t flags)
{
 ((void)0);
 node->next_and_flags = flags;
}
# 320 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline void sys_sfnode_flags_set(sys_sfnode_t *node, uint8_t flags)
{
 ((void)0);
 node->next_and_flags = (uintptr_t)(z_sfnode_next_peek(node)) | flags;
}
# 337 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline 
# 337 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
             _Bool 
# 337 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
                  sys_sflist_is_empty(const sys_sflist_t *list);

static inline 
# 339 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
_Bool 
# 339 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
sys_sflist_is_empty(const sys_sflist_t *list) { return (sys_sflist_peek_head(list) == 
# 339 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
((void *)0)
# 339 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
); }
# 350 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline sys_sfnode_t *sys_sflist_peek_next_no_check(const sys_sfnode_t *node);

static inline sys_sfnode_t * sys_sflist_peek_next_no_check(const sys_sfnode_t *node) { return z_sfnode_next_peek(node); }
# 361 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline sys_sfnode_t *sys_sflist_peek_next(const sys_sfnode_t *node);

static inline sys_sfnode_t * sys_sflist_peek_next(const sys_sfnode_t *node) { return (node != 
# 363 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
((void *)0)
# 363 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
) ? sys_sflist_peek_next_no_check(node) : 
# 363 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
((void *)0)
# 363 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
; }
# 373 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline void sys_sflist_prepend(sys_sflist_t *list,
          sys_sfnode_t *node);

static inline void sys_sflist_prepend(sys_sflist_t *list, sys_sfnode_t *node) { z_sfnode_next_set(node, sys_sflist_peek_head(list)); z_sflist_head_set(list, node); if (sys_sflist_peek_tail(list) == 
# 376 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
((void *)0)
# 376 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
) { z_sflist_tail_set(list, sys_sflist_peek_head(list)); } }
# 386 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline void sys_sflist_append(sys_sflist_t *list,
         sys_sfnode_t *node);

static inline void sys_sflist_append(sys_sflist_t *list, sys_sfnode_t *node) { z_sfnode_next_set(node, 
# 389 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
((void *)0)
# 389 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
); if (sys_sflist_peek_tail(list) == 
# 389 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
((void *)0)
# 389 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
) { z_sflist_tail_set(list, node); z_sflist_head_set(list, node); } else { z_sfnode_next_set( sys_sflist_peek_tail(list), node); z_sflist_tail_set(list, node); } }
# 402 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline void sys_sflist_append_list(sys_sflist_t *list,
       void *head, void *tail);

static inline void sys_sflist_append_list(sys_sflist_t *list, void *head, void *tail) { if (head != 
# 405 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
((void *)0) 
# 405 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
&& tail != 
# 405 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
((void *)0)
# 405 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
) { if (sys_sflist_peek_tail(list) == 
# 405 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
((void *)0)
# 405 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
) { z_sflist_head_set(list, (sys_sfnode_t *)head); } else { z_sfnode_next_set( sys_sflist_peek_tail(list), (sys_sfnode_t *)head); } z_sflist_tail_set(list, (sys_sfnode_t *)tail); } }
# 416 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline void sys_sflist_merge_sflist(sys_sflist_t *list,
        sys_sflist_t *list_to_append);

static inline void sys_sflist_merge_sflist ( sys_sflist_t *list, sys_sflist_t *list_to_append) { sys_sfnode_t *head, *tail; head = sys_sflist_peek_head(list_to_append); tail = sys_sflist_peek_tail(list_to_append); sys_sflist_append_list(list, head, tail); sys_sflist_init(list_to_append); }
# 430 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline void sys_sflist_insert(sys_sflist_t *list,
         sys_sfnode_t *prev,
         sys_sfnode_t *node);

static inline void sys_sflist_insert(sys_sflist_t *list, sys_sfnode_t *prev, sys_sfnode_t *node) { if (prev == 
# 434 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
((void *)0)
# 434 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
) { sys_sflist_prepend(list, node); } else if (z_sfnode_next_peek(prev) == 
# 434 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
((void *)0)
# 434 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
) { sys_sflist_append(list, node); } else { z_sfnode_next_set(node, z_sfnode_next_peek(prev)); z_sfnode_next_set(prev, node); } }
# 446 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline sys_sfnode_t *sys_sflist_get_not_empty(sys_sflist_t *list);

static inline sys_sfnode_t * sys_sflist_get_not_empty(sys_sflist_t *list) { sys_sfnode_t *node = sys_sflist_peek_head(list); z_sflist_head_set(list, z_sfnode_next_peek(node)); if (sys_sflist_peek_tail(list) == node) { z_sflist_tail_set(list, sys_sflist_peek_head(list)); } return node; }
# 459 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline sys_sfnode_t *sys_sflist_get(sys_sflist_t *list);

static inline sys_sfnode_t * sys_sflist_get(sys_sflist_t *list) { return sys_sflist_is_empty(list) ? 
# 461 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
((void *)0) 
# 461 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
: sys_sflist_get_not_empty(list); }
# 473 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline void sys_sflist_remove(sys_sflist_t *list,
         sys_sfnode_t *prev_node,
         sys_sfnode_t *node);

static inline void sys_sflist_remove(sys_sflist_t *list, sys_sfnode_t *prev_node, sys_sfnode_t *node) { if (prev_node == 
# 477 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
((void *)0)
# 477 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
) { z_sflist_head_set(list, z_sfnode_next_peek(node)); if (sys_sflist_peek_tail(list) == node) { z_sflist_tail_set(list, sys_sflist_peek_head(list)); } } else { z_sfnode_next_set(prev_node, z_sfnode_next_peek(node)); if (sys_sflist_peek_tail(list) == node) { z_sflist_tail_set(list, prev_node); } } z_sfnode_next_set(node, 
# 477 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
((void *)0)
# 477 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
); }
# 489 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline 
# 489 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
             _Bool 
# 489 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
                  sys_sflist_find_and_remove(sys_sflist_t *list,
           sys_sfnode_t *node);

static inline 
# 492 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
_Bool 
# 492 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
sys_sflist_find_and_remove(sys_sflist_t *list, sys_sfnode_t *node) { sys_sfnode_t *prev = 
# 492 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
((void *)0)
# 492 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
; sys_sfnode_t *test; for ((test) = sys_sflist_peek_head(list); (test) != 
# 492 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
((void *)0)
# 492 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
; (test) = sys_sflist_peek_next(test)) { if (test == node) { sys_sflist_remove(list, prev, node); return 
# 492 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
1
# 492 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
; } prev = test; } return 
# 492 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
0
# 492 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
; }
# 501 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
static inline size_t sys_sflist_len(const sys_sflist_t *list);

static inline size_t sys_sflist_len(const sys_sflist_t *list) { size_t len = 0; sys_sfnode_t *node; for ((node) = sys_sflist_peek_head(list); (node) != 
# 503 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h" 3 4
((void *)0)
# 503 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sflist.h"
; (node) = sys_sflist_peek_next(node)) { len++; } return len; }
# 30 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2

# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h" 1
# 11 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 12 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h" 2


# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/iterable_sections.h" 1
# 15 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h" 2
# 69 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
struct k_obj_type;
struct k_obj_core;
# 97 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
extern sys_slist_t z_obj_type_list;


struct k_obj_core_stats_desc {
 size_t raw_size;
 size_t query_size;


 int (*raw)(struct k_obj_core *obj_core, void *stats);

 int (*query)(struct k_obj_core *obj_core, void *stats);

 int (*reset)(struct k_obj_core *obj_core);

 int (*disable)(struct k_obj_core *obj_core);

 int (*enable)(struct k_obj_core *obj_core);
};
# 123 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
struct k_obj_range {
 const void *start;
 const void *end;
 size_t stride;
 
# 127 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h" 3 4
_Bool 
# 127 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
            indirect;
};





struct k_obj_type {
 sys_snode_t node;
 uint32_t id;
 size_t obj_core_offset;

 struct k_obj_range statics[3];

 uint32_t dropped;

 uint32_t skipped;
# 152 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
};







struct k_obj_core {
 struct k_obj_type *type;



};
# 302 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
struct k_obj_type *z_obj_type_init(struct k_obj_type *type,
       uint32_t id, size_t off);
# 317 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
void k_obj_type_init_range(struct k_obj_type *type, const void *start,
      const void *end, size_t stride, 
# 318 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h" 3 4
                                     _Bool 
# 318 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
                                          indirect);
# 331 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
struct k_obj_type *k_obj_type_find(uint32_t type_id);
# 352 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
int k_obj_type_walk_locked(struct k_obj_type *type,
      int (*func)(struct k_obj_core *obj_core, void *data),
      void *data);
# 374 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
int k_obj_type_walk_unlocked(struct k_obj_type *type,
        int (*func)(struct k_obj_core *obj_core, void *data),
        void *data);
# 387 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
void k_obj_core_init(struct k_obj_core *obj_core, struct k_obj_type *type);
# 406 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
void k_obj_core_link(struct k_obj_core *obj_core);
# 417 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
void k_obj_core_init_and_link(struct k_obj_core *obj_core,
         struct k_obj_type *type);
# 430 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
void k_obj_core_unlink(struct k_obj_core *obj_core);
# 443 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
void k_obj_core_evict_range(const void *addr, size_t len);
# 498 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
int k_obj_core_stats_register(struct k_obj_core *obj_core, void *stats,
         size_t stats_len);
# 513 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
int k_obj_core_stats_deregister(struct k_obj_core *obj_core);
# 530 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
int k_obj_core_stats_raw(struct k_obj_core *obj_core, void *stats,
    size_t stats_len);
# 549 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
int k_obj_core_stats_query(struct k_obj_core *obj_core, void *stats,
      size_t stats_len);
# 563 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
int k_obj_core_stats_reset(struct k_obj_core *obj_core);
# 577 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
int k_obj_core_stats_disable(struct k_obj_core *obj_core);
# 590 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/obj_core.h"
int k_obj_core_stats_enable(struct k_obj_core *obj_core);
# 32 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_structs.h" 1
# 28 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_structs.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h" 1
# 10 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 11 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h" 2


# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/mem_stats.h" 1
# 20 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/mem_stats.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 21 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/mem_stats.h" 2



struct sys_memory_stats {
 size_t free_bytes;
 size_t allocated_bytes;
 size_t max_allocated_bytes;
};
# 14 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h" 2
# 59 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
struct sys_bitarray;

struct sys_heap {
 struct z_heap *heap;
 void *init_mem;
 size_t init_bytes;



};

struct z_heap_stress_result {
 uint32_t total_allocs;
 uint32_t successful_allocs;
 uint32_t total_frees;
 uint64_t accumulated_in_use_bytes;
};
# 92 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
int sys_heap_runtime_stats_get(struct sys_heap *heap,
  struct sys_memory_stats *stats);
# 104 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
int sys_heap_runtime_stats_reset_max(struct sys_heap *heap);
# 117 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
int sys_heap_get_largest_free_block(struct sys_heap *heap, size_t *bytes);
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
void sys_heap_init(struct sys_heap *heap, void *mem, size_t bytes);
# 150 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
void *sys_heap_alloc(struct sys_heap *heap, size_t bytes);
# 165 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
void *sys_heap_aligned_alloc(struct sys_heap *heap, size_t align, size_t bytes);
# 177 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
void *sys_heap_noalign_alloc(struct sys_heap *heap, size_t align, size_t bytes);
# 192 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
void sys_heap_free(struct sys_heap *heap, void *mem);
# 211 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
void *sys_heap_realloc(struct sys_heap *heap, void *ptr, size_t bytes);
# 228 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
void *sys_heap_aligned_realloc(struct sys_heap *heap, void *ptr,
          size_t align, size_t bytes);
# 245 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
size_t sys_heap_usable_size(struct sys_heap *heap, void *mem);
# 263 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
static inline 
# 263 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h" 3 4
             _Bool 
# 263 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
                  sys_heap_validate(struct sys_heap *heap)
{
 (void)(heap);
 return 
# 266 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h" 3 4
       1
# 266 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
           ;
}
# 299 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
void sys_heap_stress(void *(*alloc_fn)(void *arg, size_t bytes),
       void (*free_fn)(void *arg, void *p),
       void *arg, size_t total_bytes,
       uint32_t op_count,
       void *scratch_mem, size_t scratch_bytes,
       int target_percent,
       struct z_heap_stress_result *result);
# 315 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
void sys_heap_print_info(struct sys_heap *heap, 
# 315 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h" 3 4
                                               _Bool 
# 315 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
                                                    dump_chunks);
# 324 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
int sys_heap_array_save(struct sys_heap *heap);
# 333 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
int sys_heap_array_get(struct sys_heap ***heap);
# 394 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_heap.h"
void sys_heap_release_hook(void *mem, size_t bytes);
# 29 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_structs.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/structs.h" 1
# 31 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/structs.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/structs.h" 1
# 30 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/structs.h"
struct _cpu_arch {






};
# 32 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/structs.h" 2
# 55 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/structs.h"
typedef struct _cpu_arch _cpu_arch_t;
# 30 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_structs.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/stats.h" 1
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/stats.h"
struct k_cycle_stats {
 uint64_t total;
# 30 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/stats.h"
 
# 30 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/stats.h" 3 4
_Bool 
# 30 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/stats.h"
          track_usage;
};
# 31 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_structs.h" 2

# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/rb.h" 1
# 61 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/rb.h"
struct rbnode {

 struct rbnode *children[2];

};
# 89 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/rb.h"
typedef 
# 89 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/rb.h" 3 4
       _Bool 
# 89 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/rb.h"
            (*rb_lessthan_t)(struct rbnode *a, struct rbnode *b);




struct rbtree {

 struct rbnode *root;

 rb_lessthan_t lessthan_fn;

 int max_depth;





};






typedef void (*rb_visit_t)(struct rbnode *node, void *cookie);

struct rbnode *z_rb_child(struct rbnode *node, uint8_t side);
int z_rb_is_black(struct rbnode *node);

void z_rb_walk(struct rbnode *node, rb_visit_t visit_fn, void *cookie);

struct rbnode *z_rb_get_minmax(struct rbtree *tree, uint8_t side);




void rb_insert(struct rbtree *tree, struct rbnode *node);




void rb_remove(struct rbtree *tree, struct rbnode *node);




static inline struct rbnode *rb_get_min(struct rbtree *tree)
{
 return z_rb_get_minmax(tree, 0U);
}




static inline struct rbnode *rb_get_max(struct rbtree *tree)
{
 return z_rb_get_minmax(tree, 1U);
}
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/rb.h"

# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/rb.h" 3 4
_Bool 
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/rb.h"
    rb_contains(struct rbtree *tree, struct rbnode *node);
# 168 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/rb.h"
static inline void rb_walk(struct rbtree *tree, rb_visit_t visit_fn,
      void *cookie)
{
 z_rb_walk(tree->root, visit_fn, cookie);
}


struct _rb_foreach {
 struct rbnode **stack;
 uint8_t *is_left;
 int32_t top;
};
# 196 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/rb.h"
struct rbnode *z_rb_foreach_next(struct rbtree *tree, struct _rb_foreach *f);
# 33 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_structs.h" 2
# 117 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_structs.h"
struct _priq_rb {
 struct rbtree tree;
 int next_order_key;
};

struct _priq_mq {
 sys_dlist_t queues[(15 + 16 + 1)];
 unsigned long bitmask[(((((15 + 16 + 1)) + ((8 * 4)) - 1) / ((8 * 4))))];

 unsigned int cached_queue_index;

};

struct _ready_q {


 struct k_thread *cache;







 struct _priq_mq runq;

};

typedef struct _ready_q _ready_q_t;
# 154 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_structs.h"
struct _cpu {

 uint32_t nested;


 char *irq_stack;


 struct k_thread *current;


 struct k_thread *idle_thread;
# 176 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_structs.h"
 uint8_t id;
# 210 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_structs.h"
 struct _cpu_arch arch;
} ;

typedef struct _cpu _cpu_t;

struct z_kernel {
 struct _cpu cpus[1];
# 227 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_structs.h"
 struct _ready_q ready_q;
# 255 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_structs.h"
};

typedef struct z_kernel _kernel_t;

extern struct z_kernel _kernel;

extern atomic_t _cpus_active;
# 329 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_structs.h"
typedef struct {
 sys_dlist_t waitq;
} _wait_q_t;






struct _timeout;
typedef void (*_timeout_func_t)(struct _timeout *t);

struct _timeout {
# 372 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_structs.h"
 sys_dnode_t node;





 int64_t dticks;




 _timeout_func_t fn;
};

typedef void (*k_thread_timeslice_fn_t)(struct k_thread *thread, void *data);
# 33 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_version.h" 1
# 49 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_version.h"
uint32_t sys_kernel_version_get(void);
# 34 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/syscall.h" 1
# 11 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/syscall.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscall_list.h" 1
# 12 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/syscall.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/syscall.h" 1
# 19 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/syscall.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/syscall.h" 1
# 20 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/syscall.h" 2
# 13 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/syscall.h" 2
# 86 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/syscall.h"
typedef uintptr_t (*_k_syscall_handler_t)(uintptr_t arg1, uintptr_t arg2,
       uintptr_t arg3, uintptr_t arg4,
       uintptr_t arg5, uintptr_t arg6,
       void *ssf);




static inline __attribute__((always_inline)) 
# 94 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/syscall.h" 3 4
                    _Bool 
# 94 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/syscall.h"
                         z_syscall_trap(void)
{
 
# 96 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/syscall.h" 3 4
_Bool 
# 96 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/syscall.h"
     ret = 
# 96 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/syscall.h" 3 4
           0
# 96 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/syscall.h"
                ;
# 106 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/syscall.h"
 return ret;
}
# 120 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/syscall.h"
static inline 
# 120 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/syscall.h" 3 4
             _Bool 
# 120 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/syscall.h"
                  k_is_user_context(void)
{



 return 
# 125 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/syscall.h" 3 4
       0
# 125 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/syscall.h"
            ;

}
# 35 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/printk.h" 1
# 12 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/printk.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 13 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/printk.h" 2

# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/inttypes.h" 1 3 4
# 20 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/inttypes.h" 3 4







# 26 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/inttypes.h" 3 4
typedef struct {
  intmax_t quot;
  intmax_t rem;
} imaxdiv_t;







typedef unsigned int _wchar_t;
# 327 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/inttypes.h" 3 4
intmax_t imaxabs(intmax_t);
imaxdiv_t imaxdiv(intmax_t __numer, intmax_t __denomer);
intmax_t strtoimax(const char *restrict, char **restrict, int);
uintmax_t strtoumax(const char *restrict, char **restrict, int);
intmax_t wcstoimax(const _wchar_t *restrict, _wchar_t **restrict, int);
uintmax_t wcstoumax(const _wchar_t *restrict, _wchar_t **restrict, int);
# 341 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/inttypes.h" 3 4

# 15 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/printk.h" 2
# 58 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/printk.h"

# 58 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/printk.h"
__attribute__((format (printf, 1, 2))) void printk(const char *fmt, ...);
# 69 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/printk.h"
__attribute__((format (printf, 1, 0))) void vprintk(const char *fmt, va_list ap);
# 88 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/printk.h"
__attribute__((format (printf, 1, 2))) void printk_unlocked(const char *fmt, ...);
# 98 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/printk.h"
__attribute__((format (printf, 1, 0))) void vprintk_unlocked(const char *fmt, va_list ap);
# 113 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/printk.h"
void printk_panic(void);
# 145 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/printk.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdio.h" 1 3 4
# 45 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdio.h" 3 4
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 46 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdio.h" 2 3 4


# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/lock.h" 1 3 4
# 24 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/lock.h" 3 4



# 26 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/lock.h" 3 4
struct __lock;
typedef struct __lock * _LOCK_T;






void __retarget_lock_init(_LOCK_T *lock);
void __retarget_lock_init_recursive(_LOCK_T *lock);
void __retarget_lock_close(_LOCK_T lock);
void __retarget_lock_close_recursive(_LOCK_T lock);
void __retarget_lock_acquire(_LOCK_T lock);
void __retarget_lock_acquire_recursive(_LOCK_T lock);
void __retarget_lock_release(_LOCK_T lock);
void __retarget_lock_release_recursive(_LOCK_T lock);
# 52 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/lock.h" 3 4






extern struct __lock __lock___libc_recursive_mutex;
# 49 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdio.h" 2 3 4
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/_types.h" 1 3 4
# 52 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/_types.h" 3 4
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 374 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 3 4
typedef unsigned int wint_t;
# 53 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/_types.h" 2 3 4
# 61 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/_types.h" 3 4
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/machine/_types.h" 1 3 4
# 62 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/_types.h" 2 3 4


typedef long __blkcnt_t;
typedef __int64_t __blkcnt64_t;



typedef long __blksize_t;



typedef __uint64_t __fsblkcnt_t;



typedef __uint32_t __fsfilcnt_t;






typedef long _off_t;






typedef int __pid_t;






typedef short __dev_t;







typedef unsigned short __uid_t;






typedef unsigned short __gid_t;




typedef __uint32_t __id_t;







typedef unsigned short __ino_t;

typedef __uint64_t __ino64_t;
# 142 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/_types.h" 3 4
typedef __uint32_t __mode_t;





__extension__ typedef long long _off64_t;


typedef _off_t __off_t;
typedef __uint64_t __off64_t;

typedef _off64_t __loff_t;


typedef long __key_t;







typedef long _fpos_t;




typedef _off64_t _fpos64_t;







typedef unsigned int __size_t;
# 194 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/_types.h" 3 4
typedef signed int _ssize_t;
# 205 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/_types.h" 3 4
typedef _ssize_t __ssize_t;



typedef struct
{
  int __count;
  union
  {
    wint_t __wch;
    unsigned char __wchb[4];
    __uint32_t __ucs;
    __uint16_t __ucs2;
  } __value;
} _mbstate_t;




struct __iconv_t;
typedef struct __iconv_t *_iconv_t;






typedef unsigned long __clock_t;






typedef __int_least64_t __time_t;





typedef unsigned long __clockid_t;


typedef long __daddr_t;



typedef unsigned long __timer_t;


typedef __uint8_t __sa_family_t;



typedef __uint32_t __socklen_t;


typedef __int32_t __nl_item;
typedef unsigned short __nlink_t;
typedef long __suseconds_t;
typedef unsigned long __useconds_t;
# 50 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdio.h" 2 3 4


# 86 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdio.h" 3 4
typedef __uint16_t __ungetc_t;


struct __file {
 __ungetc_t unget;
 __uint8_t flags;
# 100 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdio.h" 3 4
 int (*put)(char, struct __file *);
 int (*get)(struct __file *);
 int (*flush)(struct __file *);



};
# 118 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdio.h" 3 4
struct __file_close {
 struct __file file;
 int (*close)(struct __file *);
};







struct __file_ext {
        struct __file_close cfile;
        __off_t (*seek)(struct __file *, __off_t offset, int whence);
        int (*setvbuf)(struct __file *, char *buf, int mode, size_t size);
};
# 148 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdio.h" 3 4
typedef struct __file __FILE;




typedef __FILE FILE;
# 164 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdio.h" 3 4
extern FILE *const stdin;
extern FILE *const stdout;
extern FILE *const stderr;
# 206 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdio.h" 3 4
FILE *fdevopen(int (*__put)(char, FILE*), int (*__get)(FILE*), int(*__flush)(FILE *));
int fclose(FILE *__stream);
int fflush(FILE *stream);
# 266 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdio.h" 3 4
int fputc(int __c, FILE *__stream);
int putc(int __c, FILE *__stream);
int putchar(int __c);



int printf(const char *__fmt, ...) __attribute__((__format__(printf,1,2)));
int fprintf(FILE *__stream, const char *__fmt, ...) __attribute__((__format__(printf,2,3)));
int vprintf(const char *__fmt, __gnuc_va_list __ap) __attribute__((__format__(printf,1,0)));
int vfprintf(FILE *__stream, const char *__fmt, __gnuc_va_list __ap) __attribute__((__format__(printf,2,0)));
int sprintf(char *__s, const char *__fmt, ...) __attribute__((__format__(printf,2,3)));
int snprintf(char *__s, size_t __n, const char *__fmt, ...) __attribute__((__format__(printf,3,4)));
int vsprintf(char *__s, const char *__fmt, __gnuc_va_list ap) __attribute__((__format__(printf,2,0)));
int vsnprintf(char *__s, size_t __n, const char *__fmt, __gnuc_va_list ap) __attribute__((__format__(printf,3,0)));
int asprintf(char **strp, const char *fmt, ...) __attribute__((__format__(printf,2,3)));
char *asnprintf(char *str, size_t *lenp, const char *fmt, ...) __attribute__((__format__(printf,3,4)));
int vasprintf(char **strp, const char *fmt, __gnuc_va_list ap) __attribute__((__format__(printf,2,0)));
char *vasnprintf(char *str, size_t *lenp, const char *fmt, __gnuc_va_list ap) __attribute__((__format__(printf,3,0)));

int fputs(const char *__str, FILE *__stream);
int puts(const char *__str);
size_t fwrite(const void *__ptr, size_t __size, size_t __nmemb,
         FILE *__stream);

int fgetc(FILE *__stream);
int getc(FILE *__stream);
int getchar(void);

int ungetc(int __c, FILE *__stream);

int scanf(const char *__fmt, ...) __attribute__((__format__(scanf,1,2)));
int fscanf(FILE *__stream, const char *__fmt, ...) __attribute__((__format__(scanf,2,3)));
int vscanf(const char *__fmt, __gnuc_va_list __ap) __attribute__((__format__(scanf,1,0)));
int vfscanf(FILE *__stream, const char *__fmt, __gnuc_va_list __ap) __attribute__((__format__(scanf,2,0)));
int sscanf(const char *__buf, const char *__fmt, ...) __attribute__((__format__(scanf,2,3)));
int vsscanf(const char *__buf, const char *__fmt, __gnuc_va_list ap) __attribute__((__format__(scanf,2,0)));

char *fgets(char *__str, int __size, FILE *__stream);



size_t fread(void *__ptr, size_t __size, size_t __nmemb,
        FILE *__stream);

void clearerr(FILE *__stream);
int ferror(FILE *__stream);
int feof(FILE *__stream);
# 328 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdio.h" 3 4
void clearerr_unlocked(FILE *__stream);
int ferror_unlocked(FILE *__stream);
int feof_unlocked(FILE *__stream);
# 367 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdio.h" 3 4
typedef _fpos_t fpos_t;
# 401 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdio.h" 3 4
int fgetpos(FILE * restrict stream, fpos_t * restrict pos);
FILE *fopen(const char *path, const char *mode) __attribute__((__malloc__, __malloc__(fclose,1)));
FILE *freopen(const char *path, const char *mode, FILE *stream);
FILE *fdopen(int, const char *) __attribute__((__malloc__, __malloc__(fclose,1)));
FILE *fmemopen(void *buf, size_t size, const char *mode) __attribute__((__malloc__, __malloc__(fclose,1)));
int fseek(FILE *stream, long offset, int whence);
int fseeko(FILE *stream, __off_t offset, int whence);
int fsetpos(FILE *stream, const fpos_t *pos);
long ftell(FILE *stream);
__off_t ftello(FILE *stream);
int fileno(FILE *);
void perror(const char *s);
int remove(const char *pathname);
int rename(const char *oldpath, const char *newpath);
void rewind(FILE *stream);
void setbuf(FILE *stream, char *buf);
void setbuffer(FILE *stream, char *buf, size_t size);
void setlinebuf(FILE *stream);
int setvbuf(FILE *stream, char *buf, int mode, size_t size);
FILE *tmpfile(void);
char *tmpnam (char *s);
_ssize_t getline(char **restrict lineptr, size_t *restrict n, FILE *restrict stream);
_ssize_t getdelim(char **restrict lineptr, size_t *restrict n, int delim, FILE *restrict stream);
# 495 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdio.h" 3 4
static __inline __uint32_t
__printf_float(float f)
{
 union {
  float f;
  __uint32_t u;
 } u = { .f = f };
 return u.u;
}
# 570 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/stdio.h" 3 4

# 146 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/printk.h" 2
# 36 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/cpu.h" 1
# 12 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/cpu.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h" 1
# 32 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 33 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h" 2








# 40 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
struct arch_esf;
struct k_thread;
struct k_mem_domain;

typedef struct z_thread_stack_element k_thread_stack_t;

typedef void (*k_thread_entry_t)(void *p1, void *p2, void *p3);
# 58 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/cpu.h" 1
# 59 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq_offload.h" 1
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq_offload.h"
typedef void (*irq_offload_routine_t)(const void *parameter);
# 39 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq_offload.h"
void irq_offload(irq_offload_routine_t routine, const void *parameter);
# 60 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h" 2
# 85 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
static inline uint32_t arch_k_cycle_get_32(void);
# 99 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
static inline uint64_t arch_k_cycle_get_64(void);
# 240 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
void arch_cpu_idle(void);
# 260 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
void arch_cpu_atomic_idle(unsigned int key);
# 277 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
unsigned int arch_pm_state_set_prepare(void);
# 289 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
void arch_pm_state_set_finish(unsigned int key);
# 304 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
typedef void (*arch_cpustart_t)(void *data);
# 326 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
void arch_cpu_start(int cpu_num, k_thread_stack_t *stack, int sz,
      arch_cpustart_t fn, void *arg);







# 334 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h" 3 4
_Bool 
# 334 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
    arch_cpu_active(int cpu_num);
# 349 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
static inline unsigned int arch_irq_lock(void);






static inline void arch_irq_unlock(unsigned int key);
# 365 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
static inline 
# 365 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h" 3 4
             _Bool 
# 365 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
                  arch_irq_unlocked(unsigned int key);
# 376 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
static inline 
# 376 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h" 3 4
             _Bool 
# 376 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
                  arch_cpu_irqs_are_enabled(void);
# 414 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
void arch_irq_disable(unsigned int irq);






void arch_irq_enable(unsigned int irq);






int arch_irq_is_enabled(unsigned int irq);







void arch_irq_clear_pending(unsigned int irq);






void arch_irq_set_pending(unsigned int irq);







# 450 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h" 3 4
_Bool 
# 450 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
    arch_irq_is_pending(unsigned int irq);
# 473 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
int arch_irq_connect_dynamic(unsigned int irq, unsigned int priority,
        void (*routine)(const void *parameter),
        const void *parameter, uint32_t flags);
# 491 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
int arch_irq_disconnect_dynamic(unsigned int irq, unsigned int priority,
    void (*routine)(const void *parameter),
    const void *parameter, uint32_t flags);
# 637 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
unsigned int arch_irq_allocate(void);
# 647 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
void arch_irq_set_used(unsigned int irq);
# 656 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"

# 656 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h" 3 4
_Bool 
# 656 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
    arch_irq_is_used(unsigned int irq);
# 758 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
static inline uint32_t arch_proc_id(void);
# 768 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
static inline unsigned int arch_num_cpus(void);
# 801 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
int arch_page_phys_get(void *virt, uintptr_t *phys);
# 1209 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
static inline void arch_cohere_stacks(struct k_thread *old_thread,
          void *old_switch_handle,
          struct k_thread *new_thread)
{
 (void)(old_thread);
 (void)(old_switch_handle);
 (void)(new_thread);
}
# 1539 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
void arch_spin_relax(void);
# 1560 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
typedef 
# 1560 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h" 3 4
       _Bool 
# 1560 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
            (*stack_trace_callback_fn)(void *cookie, unsigned long addr);
# 1577 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h"
void arch_stack_walk(stack_trace_callback_fn callback_fn, void *cookie,
       const struct k_thread *thread, const struct arch_esf *esf);







# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_inlines.h" 1
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_inlines.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch_inlines.h" 1
# 22 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch_inlines.h"
static inline __attribute__((always_inline)) _cpu_t *arch_curr_cpu(void)
{

 return &_kernel.cpus[0];
}



static inline __attribute__((always_inline)) uint32_t arch_proc_id(void)
{




 return arch_curr_cpu()->id;
}

static inline __attribute__((always_inline)) unsigned int arch_num_cpus(void)
{
 return 1;
}
# 19 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_inlines.h" 2
# 1587 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arch_interface.h" 2
# 13 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/cpu.h" 2






# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h" 1
# 20 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 1
# 20 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/devicetree_generated.h" 1
# 21 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq_multilevel.h" 1
# 22 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 6493 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/io-channels.h" 1
# 6494 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/clocks.h" 1
# 6495 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/gpio.h" 1
# 6496 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/spi.h" 1
# 6497 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/dma.h" 1
# 6498 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/pwms.h" 1
# 6499 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/fixed-partitions.h" 1
# 6500 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/ordinals.h" 1
# 6501 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/pinctrl.h" 1
# 6502 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/can.h" 1
# 6503 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/reset.h" 1
# 6504 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/mbox.h" 1
# 6505 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/port-endpoint.h" 1
# 6506 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/display.h" 1
# 6507 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/hwspinlock.h" 1
# 6508 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/map.h" 1
# 6509 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/wuc.h" 1
# 6510 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/mapped-partition.h" 1
# 6511 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/partitions.h" 1
# 6512 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/sram.h" 1
# 6513 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/cpu.h" 1
# 17 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/cpu.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 1
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/cpu.h" 2
# 6514 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree/romstart.h" 1
# 6515 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/devicetree.h" 2
# 21 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h" 2

# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/bit_rev.h" 1
# 12 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/bit_rev.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/arm_acle.h" 1 3 4
# 46 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/arm_acle.h" 3 4

# 46 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/arm_acle.h" 3 4
__extension__ extern __inline uint32_t __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __ror (uint32_t __value, uint32_t __rotate) { int __size = (int) sizeof (uint32_t) * 8; __rotate = __rotate % __size; return __value >> __rotate | __value << ((__size - __rotate) % __size); }
__extension__ extern __inline unsigned long __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __rorl (unsigned long __value, uint32_t __rotate) { int __size = (int) sizeof (unsigned long) * 8; __rotate = __rotate % __size; return __value >> __rotate | __value << ((__size - __rotate) % __size); }
__extension__ extern __inline uint64_t __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __rorll (uint64_t __value, uint32_t __rotate) { int __size = (int) sizeof (uint64_t) * 8; __rotate = __rotate % __size; return __value >> __rotate | __value << ((__size - __rotate) % __size); }
# 63 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/arm_acle.h" 3 4
__extension__ extern __inline unsigned int __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __clz (uint32_t __value) { return __builtin_clz (__value); }
__extension__ extern __inline unsigned int __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __clzl (unsigned long __value) { return __builtin_clzl (__value); }
__extension__ extern __inline unsigned int __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __clzll (uint64_t __value) { return __builtin_clzll (__value); }
__extension__ extern __inline unsigned int __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __cls (uint32_t __value) { return __builtin_clrsb (__value); }
__extension__ extern __inline unsigned int __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __clsl (unsigned long __value) { return __builtin_clrsbl (__value); }
__extension__ extern __inline unsigned int __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __clsll (uint64_t __value) { return __builtin_clrsbll (__value); }
__extension__ extern __inline int16_t __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __revsh (int16_t __value) { return __builtin_bswap16 (__value); }
__extension__ extern __inline uint32_t __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __rev (uint32_t __value) { return __builtin_bswap32 (__value); }
__extension__ extern __inline unsigned long __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __revl (unsigned long __value) { return __builtin_bswap32 (__value); }
__extension__ extern __inline uint64_t __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __revll (uint64_t __value) { return __builtin_bswap64 (__value); }

__extension__ extern __inline uint32_t __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __rev16 (uint32_t __value) { return __builtin_arm_rev16si2 (__value); }
__extension__ extern __inline unsigned long __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __rev16l (unsigned long __value) { return __builtin_arm_rev16si2 (__value); }
# 84 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/arm_acle.h" 3 4
__extension__ extern __inline uint64_t __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __rev16ll (uint64_t __value) {
  return __rev16l(__value) | (uint64_t)__rev16l(__value >> 32) << 32;
}


__extension__ extern __inline uint32_t __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __rbit (uint32_t __value) { return __builtin_arm_rbit (__value); }
__extension__ extern __inline unsigned int __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __rbitl (unsigned long __value) { return __builtin_arm_rbit (__value); }
__extension__ extern __inline uint64_t __attribute__ ((__always_inline__, __gnu_inline__, __artificial__)) __rbitll (uint64_t __value) {
  return ((uint64_t)__rbit(__value) << 32) | __rbit(__value >> 32);
}






__extension__ static __inline void __attribute__ ((__always_inline__))
__arm_cdp (const unsigned int __coproc, const unsigned int __opc1,
    const unsigned int __CRd, const unsigned int __CRn,
    const unsigned int __CRm, const unsigned int __opc2)
{
  __builtin_arm_cdp (__coproc, __opc1, __CRd, __CRn, __CRm, __opc2);
}

__extension__ static __inline void __attribute__ ((__always_inline__))
__arm_ldc (const unsigned int __coproc, const unsigned int __CRd,
    const void * __p)
{
  __builtin_arm_ldc (__coproc, __CRd, __p);
}

__extension__ static __inline void __attribute__ ((__always_inline__))
__arm_ldcl (const unsigned int __coproc, const unsigned int __CRd,
     const void * __p)
{
  __builtin_arm_ldcl (__coproc, __CRd, __p);
}

__extension__ static __inline void __attribute__ ((__always_inline__))
__arm_stc (const unsigned int __coproc, const unsigned int __CRd,
    void * __p)
{
  __builtin_arm_stc (__coproc, __CRd, __p);
}

__extension__ static __inline void __attribute__ ((__always_inline__))
__arm_stcl (const unsigned int __coproc, const unsigned int __CRd,
     void * __p)
{
  __builtin_arm_stcl (__coproc, __CRd, __p);
}

__extension__ static __inline void __attribute__ ((__always_inline__))
__arm_mcr (const unsigned int __coproc, const unsigned int __opc1,
    uint32_t __value, const unsigned int __CRn, const unsigned int __CRm,
    const unsigned int __opc2)
{
  __builtin_arm_mcr (__coproc, __opc1, __value, __CRn, __CRm, __opc2);
}

__extension__ static __inline uint32_t __attribute__ ((__always_inline__))
__arm_mrc (const unsigned int __coproc, const unsigned int __opc1,
    const unsigned int __CRn, const unsigned int __CRm,
    const unsigned int __opc2)
{
  return __builtin_arm_mrc (__coproc, __opc1, __CRn, __CRm, __opc2);
}

__extension__ static __inline void __attribute__ ((__always_inline__))
__arm_cdp2 (const unsigned int __coproc, const unsigned int __opc1,
     const unsigned int __CRd, const unsigned int __CRn,
     const unsigned int __CRm, const unsigned int __opc2)
{
  __builtin_arm_cdp2 (__coproc, __opc1, __CRd, __CRn, __CRm, __opc2);
}

__extension__ static __inline void __attribute__ ((__always_inline__))
__arm_ldc2 (const unsigned int __coproc, const unsigned int __CRd,
     const void * __p)
{
  __builtin_arm_ldc2 (__coproc, __CRd, __p);
}

__extension__ static __inline void __attribute__ ((__always_inline__))
__arm_ldc2l (const unsigned int __coproc, const unsigned int __CRd,
      const void * __p)
{
  __builtin_arm_ldc2l (__coproc, __CRd, __p);
}

__extension__ static __inline void __attribute__ ((__always_inline__))
__arm_stc2 (const unsigned int __coproc, const unsigned int __CRd,
     void * __p)
{
  __builtin_arm_stc2 (__coproc, __CRd, __p);
}

__extension__ static __inline void __attribute__ ((__always_inline__))
__arm_stc2l (const unsigned int __coproc, const unsigned int __CRd,
      void * __p)
{
  __builtin_arm_stc2l (__coproc, __CRd, __p);
}

__extension__ static __inline void __attribute__ ((__always_inline__))
__arm_mcr2 (const unsigned int __coproc, const unsigned int __opc1,
     uint32_t __value, const unsigned int __CRn,
     const unsigned int __CRm, const unsigned int __opc2)
{
  __builtin_arm_mcr2 (__coproc, __opc1, __value, __CRn, __CRm, __opc2);
}

__extension__ static __inline uint32_t __attribute__ ((__always_inline__))
__arm_mrc2 (const unsigned int __coproc, const unsigned int __opc1,
     const unsigned int __CRn, const unsigned int __CRm,
     const unsigned int __opc2)
{
  return __builtin_arm_mrc2 (__coproc, __opc1, __CRn, __CRm, __opc2);
}



__extension__ static __inline void __attribute__ ((__always_inline__))
__arm_mcrr (const unsigned int __coproc, const unsigned int __opc1,
     uint64_t __value, const unsigned int __CRm)
{
  __builtin_arm_mcrr (__coproc, __opc1, __value, __CRm);
}

__extension__ static __inline uint64_t __attribute__ ((__always_inline__))
__arm_mrrc (const unsigned int __coproc, const unsigned int __opc1,
     const unsigned int __CRm)
{
  return __builtin_arm_mrrc (__coproc, __opc1, __CRm);
}



__extension__ static __inline void __attribute__ ((__always_inline__))
__arm_mcrr2 (const unsigned int __coproc, const unsigned int __opc1,
     uint64_t __value, const unsigned int __CRm)
{
  __builtin_arm_mcrr2 (__coproc, __opc1, __value, __CRm);
}

__extension__ static __inline uint64_t __attribute__ ((__always_inline__))
__arm_mrrc2 (const unsigned int __coproc, const unsigned int __opc1,
      const unsigned int __CRm)
{
  return __builtin_arm_mrrc2 (__coproc, __opc1, __CRm);
}
# 674 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/arm_acle.h" 3 4
__extension__ extern __inline void
__attribute__ ((__always_inline__, __gnu_inline__, __artificial__))
__ignore_saturation (void)
{


}
# 763 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/arm_acle.h" 3 4
#pragma GCC push_options
# 830 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/arm_acle.h" 3 4
#pragma GCC pop_options
# 13 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/bit_rev.h" 2
# 36 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/bit_rev.h"

# 36 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/bit_rev.h"
static inline uint32_t arch_sys_bit_rev32(uint32_t x)
{
 return __rbit(x);
}
# 48 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/bit_rev.h"
static inline uint16_t arch_sys_bit_rev16(uint16_t x)
{
 return arch_sys_bit_rev32(x) >> 16;
}
# 60 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/bit_rev.h"
static inline uint8_t arch_sys_bit_rev8(uint8_t x)
{
 return arch_sys_bit_rev32(x) >> 24;
}
# 23 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/thread.h" 1
# 33 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/thread.h"
struct _callee_saved {
 uint32_t v1;
 uint32_t v2;
 uint32_t v3;
 uint32_t v4;
 uint32_t v5;
 uint32_t v6;
 uint32_t v7;
 uint32_t v8;
 uint32_t psp;



};

typedef struct _callee_saved _callee_saved_t;
# 82 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/thread.h"
struct _thread_arch {



 uint32_t basepri;


 uint32_t swap_return_value;
# 167 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/thread.h"
};




typedef struct _thread_arch _thread_arch_t;
# 24 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/irq.h" 1
# 20 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/irq.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sw_isr_table.h" 1
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sw_isr_table.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h" 1
# 19 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/init.h" 1
# 17 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/init.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/init.h" 2
# 58 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/init.h"
struct device;
# 74 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/init.h"
struct init_entry {




 int (*init_fn)(void);




 const struct device *dev;
};
# 20 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h" 2

# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h" 1
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/errno.h" 1 3 4
# 48 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/errno.h" 3 4
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/errno.h" 1 3 4
# 38 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/errno.h" 3 4

# 57 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/errno.h" 3 4

# 57 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/errno.h" 3 4
extern _Thread_local int errno;
# 193 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/sys/errno.h" 3 4

# 49 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/arm-zephyr-eabi/sys-include/errno.h" 2 3 4
# 19 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h" 2
# 34 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h"

# 34 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h"
enum pm_state {







 PM_STATE_ACTIVE,
# 53 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h"
 PM_STATE_RUNTIME_IDLE,
# 65 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h"
 PM_STATE_SUSPEND_TO_IDLE,
# 77 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h"
 PM_STATE_STANDBY,
# 89 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h"
 PM_STATE_SUSPEND_TO_RAM,
# 102 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h"
 PM_STATE_SUSPEND_TO_DISK,
# 113 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h"
 PM_STATE_SOFT_OFF,

 PM_STATE_COUNT,
};




struct pm_state_info {

 enum pm_state state;
# 150 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h"
 uint8_t substate_id;
# 159 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h"
 
# 159 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h" 3 4
_Bool 
# 159 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h"
     pm_device_disabled;







 uint32_t min_residency_us;






 uint32_t exit_latency_us;
};





struct pm_state_constraint {





 enum pm_state state;





 uint8_t substate_id;
};




struct pm_state_constraints {

 struct pm_state_constraint *list;

 size_t count;
};
# 490 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h"
static inline uint8_t pm_state_cpu_get_all(uint8_t cpu, const struct pm_state_info **states)
{
 (void)(cpu);
 (void)(states);

 return 0;
}

static inline const struct pm_state_info *pm_state_get(uint8_t cpu,
             enum pm_state state,
             uint8_t substate_id)
{
 (void)(cpu);
 (void)(state);
 (void)(substate_id);

 return 
# 506 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h" 3 4
       ((void *)0)
# 506 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h"
           ;
}

static inline 
# 509 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h" 3 4
             _Bool 
# 509 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h"
                  pm_state_in_constraints(const struct pm_state_constraints *constraints,
        const struct pm_state_constraint match)
{
 (void)(constraints);
 (void)(match);

 return 
# 515 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h" 3 4
       0
# 515 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/pm/state.h"
            ;
}
# 22 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/device_mmio.h" 1
# 47 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/device_mmio.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 48 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/device_mmio.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/mm.h" 1
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/mm.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/internal/mm.h" 1
# 99 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/internal/mm.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 100 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/internal/mm.h" 2


# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/mem_manage.h" 1
# 44 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/mem_manage.h"

# 44 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/mem_manage.h" 3 4
_Bool 
# 44 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/mem_manage.h"
    sys_mm_is_phys_addr_in_range(uintptr_t phys);
# 63 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/mem_manage.h"

# 63 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/mem_manage.h" 3 4
_Bool 
# 63 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/mem_manage.h"
    sys_mm_is_virt_addr_in_range(void *virt);
# 103 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/internal/mm.h" 2
# 115 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/internal/mm.h"
static inline uintptr_t k_mem_phys_addr(void *virt)
{
 uintptr_t addr = (uintptr_t)virt;
# 133 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/internal/mm.h"
 ((void)0)

                       ;






 return ((addr) - 0);
}
# 156 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/internal/mm.h"
static inline void *k_mem_virt_addr(uintptr_t phys)
{




 ((void)0)
                                                            ;






 return (void *)((phys) + 0);
}
# 221 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/internal/mm.h"
void k_mem_map_phys_bare(uint8_t **virt_ptr, uintptr_t phys, size_t size,
    uint32_t flags);
# 251 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/internal/mm.h"
void k_mem_unmap_phys_bare(uint8_t *virt, size_t size);
# 301 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/internal/mm.h"
void *k_mem_map_phys_guard(uintptr_t phys, size_t size, uint32_t flags, 
# 301 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/internal/mm.h" 3 4
                                                                       _Bool 
# 301 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/internal/mm.h"
                                                                            is_anon);
# 321 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/internal/mm.h"
void k_mem_unmap_phys_guard(void *addr, size_t size, 
# 321 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/internal/mm.h" 3 4
                                                    _Bool 
# 321 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/internal/mm.h"
                                                         is_anon);
# 19 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/mm.h" 2
# 86 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/mm.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 87 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/mm.h" 2
# 151 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/mm.h"
size_t k_mem_free_get(void);
# 192 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/mm.h"
static inline void *k_mem_map(size_t size, uint32_t flags)
{
 return k_mem_map_phys_guard((uintptr_t)
# 194 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/mm.h" 3 4
                                       ((void *)0)
# 194 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/mm.h"
                                           , size, flags, 
# 194 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/mm.h" 3 4
                                                          1
# 194 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/mm.h"
                                                              );
}
# 258 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/mm.h"
static inline void k_mem_unmap(void *addr, size_t size)
{
 k_mem_unmap_phys_guard(addr, size, 
# 260 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/mm.h" 3 4
                                   1
# 260 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/mm.h"
                                       );
}
# 278 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/mm.h"
int k_mem_update_flags(void *addr, size_t size, uint32_t flags);
# 293 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/mm.h"
size_t k_mem_region_align(uintptr_t *aligned_addr, size_t *aligned_size,
     uintptr_t addr, size_t size, size_t align);
# 49 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/device_mmio.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_io.h" 1
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_io.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 19 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_io.h" 2
# 37 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/sys_io.h"
typedef uint32_t io_port_t;


typedef uintptr_t mm_reg_t;


typedef uintptr_t mem_addr_t;
# 50 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/device_mmio.h" 2
# 142 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/device_mmio.h"
struct z_device_mmio_rom {

 mm_reg_t addr;
};
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/device_mmio.h"

static inline void device_map(mm_reg_t *virt_addr, uintptr_t phys_addr,
         size_t size, uint32_t flags)
{
 (void)(size);
 (void)(flags);
 *virt_addr = phys_addr;
}


static inline void device_unmap(mm_reg_t virt_addr, size_t size)
{
 (void)(virt_addr);
 (void)(size);
}
# 23 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h" 2
# 78 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
typedef int16_t device_handle_t;
# 552 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
struct device_state {







 uint8_t init_res;




 
# 565 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h" 3 4
_Bool 
# 565 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
     initialized;
};

struct pm_device_base;
struct pm_device;
struct pm_device_isr;
# 582 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
typedef uint8_t device_flags_t;
# 595 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
struct device_ops {

 int (*init)(const struct device *dev);




};




struct device {

 const char *name;

 const void *config;

 const void *api;

 struct device_state *state;

 void *data;

 struct device_ops ops;

 device_flags_t flags;
# 654 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
};
# 664 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
static inline device_handle_t device_handle_get(const struct device *dev)
{
 device_handle_t ret = 0;
 extern struct device _device_list_start[];




 if (dev != 
# 672 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h" 3 4
           ((void *)0)
# 672 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
               ) {
  ret = 1 + (device_handle_t)(dev - _device_list_start);
 }

 return ret;
}
# 687 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
static inline const struct device *
device_from_handle(device_handle_t dev_handle)
{
 extern struct device _device_list_start[];
 const struct device *dev = 
# 691 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h" 3 4
                           ((void *)0)
# 691 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
                               ;
 size_t numdev;

 do { extern struct device _device_list_start[]; extern struct device _device_list_end[]; *(&numdev) = ((uintptr_t)_device_list_end - (uintptr_t)_device_list_start) / sizeof(struct device); } while (0);;

 if ((dev_handle > 0) && ((size_t)dev_handle <= numdev)) {
  dev = &_device_list_start[dev_handle - 1];
 }

 return dev;
}
# 942 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
static inline const struct device *device_get_binding(const char *name);
# 952 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
size_t z_device_get_all_static(const struct device **devices);
# 970 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
static inline 
# 970 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h" 3 4
         _Bool 
# 970 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
              device_is_ready(const struct device *dev);

static inline 
# 972 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h" 3 4
             _Bool 
# 972 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
                  z_impl_device_is_ready(const struct device *dev)
{




 if (dev == 
# 978 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h" 3 4
           ((void *)0)
# 978 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
               ) {
  return 
# 979 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h" 3 4
        0
# 979 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
             ;
 }

 return dev->state->initialized;
}
# 1045 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
static inline int device_init(const struct device *dev);
# 1072 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
static inline int device_deinit(const struct device *dev);
# 1496 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
extern const struct device __device_dts_ord_0; extern const struct device __device_dts_ord_2; extern const struct device __device_dts_ord_1; extern const struct device __device_dts_ord_6; extern const struct device __device_dts_ord_16; extern const struct device __device_dts_ord_7; extern const struct device __device_dts_ord_9; extern const struct device __device_dts_ord_10; extern const struct device __device_dts_ord_11; extern const struct device __device_dts_ord_12; extern const struct device __device_dts_ord_18; extern const struct device __device_dts_ord_19; extern const struct device __device_dts_ord_22; extern const struct device __device_dts_ord_23; extern const struct device __device_dts_ord_13; extern const struct device __device_dts_ord_14; extern const struct device __device_dts_ord_15; extern const struct device __device_dts_ord_8; extern const struct device __device_dts_ord_20; extern const struct device __device_dts_ord_21; extern const struct device __device_dts_ord_4; extern const struct device __device_dts_ord_5; extern const struct device __device_dts_ord_17; extern const struct device __device_dts_ord_3;
# 1582 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h" 1






# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/tracing/tracing_syscall.h" 1
# 8 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h" 2
# 23 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h"
extern const struct device * z_impl_device_get_binding(const char * name);

static inline const struct device * device_get_binding(const char * name)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 33 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h" 3 4
0
# 33 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h"
);
 return z_impl_device_get_binding(name);
}
# 45 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h"
extern 
# 45 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h" 3 4
      _Bool 
# 45 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h"
           z_impl_device_is_ready(const struct device * dev);

static inline 
# 47 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h" 3 4
             _Bool 
# 47 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h"
                  device_is_ready(const struct device * dev)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 55 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h" 3 4
0
# 55 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h"
);
 return z_impl_device_is_ready(dev);
}
# 67 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h"
extern int z_impl_device_init(const struct device * dev);

static inline int device_init(const struct device * dev)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 77 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h" 3 4
0
# 77 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h"
);
 return z_impl_device_init(dev);
}
# 89 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h"
extern int z_impl_device_deinit(const struct device * dev);

static inline int device_deinit(const struct device * dev)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 99 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h" 3 4
0
# 99 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h"
);
 return z_impl_device_deinit(dev);
}
# 111 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h"
extern const struct device * z_impl_device_get_by_dt_nodelabel(const char * nodelabel);

static inline const struct device * device_get_by_dt_nodelabel(const char * nodelabel)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 121 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h" 3 4
0
# 121 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/device.h"
);
 return z_impl_device_get_by_dt_nodelabel(nodelabel);
}
# 1583 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/device.h" 2
# 19 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sw_isr_table.h" 2
# 29 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sw_isr_table.h"
void _isr_wrapper(void);


void z_irq_spurious(const void *unused);






struct _isr_table_entry {
 const void *arg;
 void (*isr)(const void *);
};





extern

 const

 struct _isr_table_entry _sw_isr_table[];




struct _irq_parent_entry {
 const struct device *dev;
 unsigned int level;
 unsigned int irq;
 unsigned int offset;
};
# 147 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sw_isr_table.h"
struct _isr_list {

 int32_t irq;

 int32_t flags;

 void *func;

 const void *param;
};
# 167 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sw_isr_table.h"
struct _isr_list_sname {

 int32_t irq;

 int32_t flags;

 const char sname[];
};
# 21 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/irq.h" 2
# 61 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/irq.h"
extern void arm_irq_enable(unsigned int irq);
extern void arm_irq_disable(unsigned int irq);
extern int arm_irq_is_enabled(unsigned int irq);
extern void arm_irq_priority_set(unsigned int irq, unsigned int prio, uint32_t flags);

extern void arm_irq_clear_pending(unsigned int irq);
extern void arm_irq_set_pending(unsigned int irq);
extern 
# 68 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/irq.h" 3 4
      _Bool 
# 68 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/irq.h"
           arm_irq_is_pending(unsigned int irq);
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/irq.h"
extern void z_arm_int_exit(void);


extern void z_arm_interrupt_init(void);
# 213 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/irq.h"
static inline void arch_isr_direct_header(void)
{



}

static inline void arch_isr_direct_footer(int maybe_swap)
{



 if (maybe_swap != 0) {
  z_arm_int_exit();
 }
}
# 25 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/exception.h" 1
# 19 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/exception.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/cortex_m/exception.h" 1
# 17 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/cortex_m/exception.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/cortex_m/nvic.h" 1
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/cortex_m/exception.h" 2
# 65 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/cortex_m/exception.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h" 1
# 21 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/modules/cmsis_6/./cmsis_core.h" 1
# 10 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/modules/cmsis_6/./cmsis_core.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/modules/cmsis_6/./cmsis_core_m.h" 1
# 24 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/modules/cmsis_6/./cmsis_core_m.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/soc/ti/lm3s6965/soc.h" 1
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/soc/ti/lm3s6965/soc.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/modules/cmsis_6/./cmsis_core_m_defaults.h" 1
# 30 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/modules/cmsis_6/./cmsis_core_m_defaults.h"
typedef enum {
 Reset_IRQn = -15,
 NonMaskableInt_IRQn = -14,
 HardFault_IRQn = -13,

 MemoryManagement_IRQn = -12,
 BusFault_IRQn = -11,
 UsageFault_IRQn = -10,




 SVCall_IRQn = -5,
 DebugMonitor_IRQn = -4,
 PendSV_IRQn = -2,
 SysTick_IRQn = -1,
 Max_IRQn = 43,
} IRQn_Type;
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/modules/cmsis_6/./cmsis_core_m_defaults.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 1
# 28 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
#pragma GCC diagnostic ignored "-Wpedantic"
# 63 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_version.h" 1
# 64 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 2
# 116 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_compiler.h" 1
# 57 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_compiler.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 1
# 28 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h"
       
# 29 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
# 72 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpacked"
#pragma GCC diagnostic ignored "-Wattributes"
  struct __attribute__((packed, aligned(1))) T_UINT16_WRITE { uint16_t v; };
#pragma GCC diagnostic pop



#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpacked"
#pragma GCC diagnostic ignored "-Wattributes"
  struct __attribute__((packed, aligned(1))) T_UINT16_READ { uint16_t v; };
#pragma GCC diagnostic pop



#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpacked"
#pragma GCC diagnostic ignored "-Wattributes"
  struct __attribute__((packed, aligned(1))) T_UINT32_WRITE { uint32_t v; };
#pragma GCC diagnostic pop



#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpacked"
#pragma GCC diagnostic ignored "-Wattributes"
  struct __attribute__((packed, aligned(1))) T_UINT32_READ { uint32_t v; };
#pragma GCC diagnostic pop
# 173 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline void __ISB(void)
{
  __asm volatile ("isb 0xF":::"memory");
}







__attribute__((always_inline)) static inline void __DSB(void)
{
  __asm volatile ("dsb 0xF":::"memory");
}







__attribute__((always_inline)) static inline void __DMB(void)
{
  __asm volatile ("dmb 0xF":::"memory");
}
# 207 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline uint32_t __REV(uint32_t value)
{
  return __builtin_bswap32(value);
}
# 219 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline uint32_t __REV16(uint32_t value)
{
  uint32_t result;

  __asm ("rev16 %0, %1" : "=r" (result) : "r" (value) );
  return (result);
}
# 234 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline int16_t __REVSH(int16_t value)
{
  return (int16_t)__builtin_bswap16(value);
}
# 247 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline uint32_t __ROR(uint32_t op1, uint32_t op2)
{
  op2 %= 32U;
  if (op2 == 0U)
  {
    return op1;
  }
  return (op1 >> op2) | (op1 << (32U - op2));
}
# 274 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline uint32_t __RBIT(uint32_t value)
{
  uint32_t result;


   __asm ("rbit %0, %1" : "=r" (result) : "r" (value) );
# 292 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
  return (result);
}
# 302 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline uint8_t __CLZ(uint32_t value)
{
# 313 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
  if (value == 0U)
  {
    return 32U;
  }
  return __builtin_clz(value);
}
# 399 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline void __CLREX(void)
{
  __asm volatile ("clrex" ::: "memory");
}
# 411 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline uint8_t __LDREXB(volatile uint8_t *addr)
{
  uint32_t result;

  __asm volatile ("ldrexb %0, %1" : "=r" (result) : "Q" (*addr) );
  return ((uint8_t) result);
}
# 428 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline uint32_t __STREXB(uint8_t value, volatile uint8_t *addr)
{
  uint32_t result;

  __asm volatile ("strexb %0, %2, %1" : "=&r" (result), "=Q" (*addr) : "r" ((uint32_t)value) );
  return (result);
}
# 445 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline uint16_t __LDREXH(volatile uint16_t *addr)
{
  uint32_t result;

  __asm volatile ("ldrexh %0, %1" : "=r" (result) : "Q" (*addr) );
  return ((uint16_t)result);
}
# 462 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline uint32_t __STREXH(uint16_t value, volatile uint16_t *addr)
{
  uint32_t result;

  __asm volatile ("strexh %0, %2, %1" : "=&r" (result), "=Q" (*addr) : "r" ((uint32_t)value) );
  return (result);
}
# 479 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline uint32_t __LDREXW(volatile uint32_t *addr)
{
  uint32_t result;

  __asm volatile ("ldrex %0, %1" : "=r" (result) : "Q" (*addr) );
  return (result);
}
# 496 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline uint32_t __STREXW(uint32_t value, volatile uint32_t *addr)
{
  uint32_t result;

  __asm volatile ("strex %0, %2, %1" : "=&r" (result), "=Q" (*addr) : "r" (value) );
  return (result);
}
# 514 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline uint32_t __RRX(uint32_t value)
{
  uint32_t result;

  __asm volatile ("rrx %0, %1" : "=r" (result) : "r" (value));
  return (result);
}
# 529 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline uint8_t __LDRBT(volatile uint8_t *ptr)
{
  uint32_t result;

  __asm volatile ("ldrbt %0, %1" : "=r" (result) : "Q" (*ptr) );
  return ((uint8_t)result);
}
# 544 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline uint16_t __LDRHT(volatile uint16_t *ptr)
{
  uint32_t result;

  __asm volatile ("ldrht %0, %1" : "=r" (result) : "Q" (*ptr) );
  return ((uint16_t)result);
}
# 559 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline uint32_t __LDRT(volatile uint32_t *ptr)
{
  uint32_t result;

  __asm volatile ("ldrt %0, %1" : "=r" (result) : "Q" (*ptr) );
  return (result);
}
# 574 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline void __STRBT(uint8_t value, volatile uint8_t *ptr)
{
  __asm volatile ("strbt %1, %0" : "=Q" (*ptr) : "r" ((uint32_t)value) );
}
# 586 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline void __STRHT(uint16_t value, volatile uint16_t *ptr)
{
  __asm volatile ("strht %1, %0" : "=Q" (*ptr) : "r" ((uint32_t)value) );
}
# 598 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline void __STRT(uint32_t value, volatile uint32_t *ptr)
{
  __asm volatile ("strt %1, %0" : "=Q" (*ptr) : "r" (value) );
}
# 798 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline void __enable_irq(void)
{



    __asm volatile ("cpsie i" : : : "memory");

}







__attribute__((always_inline)) static inline void __disable_irq(void)
{



    __asm volatile ("cpsid i" : : : "memory");

}







  __attribute__((always_inline)) static inline void __enable_fault_irq(void)
  {
    __asm volatile ("cpsie f" : : : "memory");
  }







  __attribute__((always_inline)) static inline void __disable_fault_irq(void)
  {
    __asm volatile ("cpsid f" : : : "memory");
  }
# 851 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
__attribute__((always_inline)) static inline uint32_t __get_FPSCR(void)
{
# 862 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
  return (0U);

}







__attribute__((always_inline)) static inline void __set_FPSCR(uint32_t fpscr)
{







  (void)fpscr;

}
# 1019 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 3
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/m-profile/cmsis_gcc_m.h" 1 3
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/m-profile/cmsis_gcc_m.h" 3
__attribute__((always_inline)) static inline uint32_t __get_CONTROL(void)
{
  uint32_t result;

  __asm volatile ("MRS %0, control" : "=r" (result) );
  return (result);
}
# 161 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/m-profile/cmsis_gcc_m.h" 3
__attribute__((always_inline)) static inline void __set_CONTROL(uint32_t control)
{
  __asm volatile ("MSR control, %0" : : "r" (control) : "memory");
  __ISB();
}
# 187 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/m-profile/cmsis_gcc_m.h" 3
__attribute__((always_inline)) static inline uint32_t __get_IPSR(void)
{
  uint32_t result;

  __asm volatile ("MRS %0, ipsr" : "=r" (result) );
  return (result);
}







__attribute__((always_inline)) static inline uint32_t __get_APSR(void)
{
  uint32_t result;

  __asm volatile ("MRS %0, apsr" : "=r" (result) );
  return (result);
}







__attribute__((always_inline)) static inline uint32_t __get_xPSR(void)
{
  uint32_t result;

  __asm volatile ("MRS %0, xpsr" : "=r" (result) );
  return (result);
}







__attribute__((always_inline)) static inline uint32_t __get_PSP(void)
{
  uint32_t result;

  __asm volatile ("MRS %0, psp" : "=r" (result) );
  return (result);
}
# 259 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/m-profile/cmsis_gcc_m.h" 3
__attribute__((always_inline)) static inline void __set_PSP(uint32_t topOfProcStack)
{
  __asm volatile ("MSR psp, %0" : : "r" (topOfProcStack) : );
}
# 283 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/m-profile/cmsis_gcc_m.h" 3
__attribute__((always_inline)) static inline uint32_t __get_MSP(void)
{
  uint32_t result;

  __asm volatile ("MRS %0, msp" : "=r" (result) );
  return (result);
}
# 313 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/m-profile/cmsis_gcc_m.h" 3
__attribute__((always_inline)) static inline void __set_MSP(uint32_t topOfMainStack)
{
  __asm volatile ("MSR msp, %0" : : "r" (topOfMainStack) : );
}
# 364 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/m-profile/cmsis_gcc_m.h" 3
__attribute__((always_inline)) static inline uint32_t __get_PRIMASK(void)
{
  uint32_t result;

  __asm volatile ("MRS %0, primask" : "=r" (result) );
  return (result);
}
# 394 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/m-profile/cmsis_gcc_m.h" 3
__attribute__((always_inline)) static inline void __set_PRIMASK(uint32_t priMask)
{
  __asm volatile ("MSR primask, %0" : : "r" (priMask) : "memory");
}
# 419 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/m-profile/cmsis_gcc_m.h" 3
__attribute__((always_inline)) static inline uint32_t __get_BASEPRI(void)
{
  uint32_t result;

  __asm volatile ("MRS %0, basepri" : "=r" (result) );
  return (result);
}
# 449 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/m-profile/cmsis_gcc_m.h" 3
__attribute__((always_inline)) static inline void __set_BASEPRI(uint32_t basePri)
{
  __asm volatile ("MSR basepri, %0" : : "r" (basePri) : "memory");
}
# 474 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/m-profile/cmsis_gcc_m.h" 3
__attribute__((always_inline)) static inline void __set_BASEPRI_MAX(uint32_t basePri)
{
  __asm volatile ("MSR basepri_max, %0" : : "r" (basePri) : "memory");
}







__attribute__((always_inline)) static inline uint32_t __get_FAULTMASK(void)
{
  uint32_t result;

  __asm volatile ("MRS %0, faultmask" : "=r" (result) );
  return (result);
}
# 515 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/m-profile/cmsis_gcc_m.h" 3
__attribute__((always_inline)) static inline void __set_FAULTMASK(uint32_t faultMask)
{
  __asm volatile ("MSR faultmask, %0" : : "r" (faultMask) : "memory");
}
# 1020 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_gcc.h" 2 3
# 58 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/cmsis_compiler.h" 2
# 117 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 2
# 212 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 212 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
typedef union
{
  struct
  {
    uint32_t _reserved0:27;
    uint32_t Q:1;
    uint32_t V:1;
    uint32_t C:1;
    uint32_t Z:1;
    uint32_t N:1;
  } b;
  uint32_t w;
} APSR_Type;
# 246 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
typedef union
{
  struct
  {
    uint32_t ISR:9;
    uint32_t _reserved0:23;
  } b;
  uint32_t w;
} IPSR_Type;
# 264 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
typedef union
{
  struct
  {
    uint32_t ISR:9;
    uint32_t _reserved0:1;
    uint32_t ICI_IT_1:6;
    uint32_t _reserved1:8;
    uint32_t T:1;
    uint32_t ICI_IT_2:2;
    uint32_t Q:1;
    uint32_t V:1;
    uint32_t C:1;
    uint32_t Z:1;
    uint32_t N:1;
  } b;
  uint32_t w;
} xPSR_Type;
# 315 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
typedef union
{
  struct
  {
    uint32_t nPRIV:1;
    uint32_t SPSEL:1;
    uint32_t _reserved1:30;
  } b;
  uint32_t w;
} CONTROL_Type;
# 346 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
typedef struct
{
  volatile uint32_t ISER[8U];
        uint32_t RESERVED0[24U];
  volatile uint32_t ICER[8U];
        uint32_t RESERVED1[24U];
  volatile uint32_t ISPR[8U];
        uint32_t RESERVED2[24U];
  volatile uint32_t ICPR[8U];
        uint32_t RESERVED3[24U];
  volatile uint32_t IABR[8U];
        uint32_t RESERVED4[56U];
  volatile uint8_t IPR[240U];
        uint32_t RESERVED5[644U];
  volatile uint32_t STIR;
} NVIC_Type;
# 380 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
typedef struct
{
  volatile const uint32_t CPUID;
  volatile uint32_t ICSR;
  volatile uint32_t VTOR;
  volatile uint32_t AIRCR;
  volatile uint32_t SCR;
  volatile uint32_t CCR;
  volatile uint8_t SHPR[12U];
  volatile uint32_t SHCSR;
  volatile uint32_t CFSR;
  volatile uint32_t HFSR;
  volatile uint32_t DFSR;
  volatile uint32_t MMFAR;
  volatile uint32_t BFAR;
  volatile uint32_t AFSR;
  volatile const uint32_t ID_PFR[2U];
  volatile const uint32_t ID_DFR;
  volatile const uint32_t ID_AFR;
  volatile const uint32_t ID_MMFR[4U];
  volatile const uint32_t ID_ISAR[5U];
        uint32_t RESERVED0[5U];
  volatile uint32_t CPACR;
        uint32_t RESERVED3[93U];
  volatile uint32_t STIR;
} SCB_Type;
# 663 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
typedef struct
{
        uint32_t RESERVED0[1U];
  volatile const uint32_t ICTR;



        uint32_t RESERVED1[1U];

} SCnSCB_Type;
# 709 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
typedef struct
{
  volatile uint32_t CTRL;
  volatile uint32_t LOAD;
  volatile uint32_t VAL;
  volatile const uint32_t CALIB;
} SysTick_Type;
# 761 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
typedef struct
{
  volatile union
  {
    volatile uint8_t u8;
    volatile uint16_t u16;
    volatile uint32_t u32;
  } PORT [32U];
        uint32_t RESERVED0[864U];
  volatile uint32_t TER;
        uint32_t RESERVED1[15U];
  volatile uint32_t TPR;
        uint32_t RESERVED2[15U];
  volatile uint32_t TCR;
        uint32_t RESERVED3[32U];
        uint32_t RESERVED4[43U];
  volatile uint32_t LAR;
  volatile const uint32_t LSR;
} ITM_Type;
# 836 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
typedef struct
{
  volatile uint32_t CTRL;
  volatile uint32_t CYCCNT;
  volatile uint32_t CPICNT;
  volatile uint32_t EXCCNT;
  volatile uint32_t SLEEPCNT;
  volatile uint32_t LSUCNT;
  volatile uint32_t FOLDCNT;
  volatile const uint32_t PCSR;
  volatile uint32_t COMP0;
  volatile uint32_t MASK0;
  volatile uint32_t FUNCTION0;
        uint32_t RESERVED0[1U];
  volatile uint32_t COMP1;
  volatile uint32_t MASK1;
  volatile uint32_t FUNCTION1;
        uint32_t RESERVED1[1U];
  volatile uint32_t COMP2;
  volatile uint32_t MASK2;
  volatile uint32_t FUNCTION2;
        uint32_t RESERVED2[1U];
  volatile uint32_t COMP3;
  volatile uint32_t MASK3;
  volatile uint32_t FUNCTION3;
} DWT_Type;
# 983 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
typedef struct
{
  volatile const uint32_t SSPSR;
  volatile uint32_t CSPSR;
        uint32_t RESERVED0[2U];
  volatile uint32_t ACPR;
        uint32_t RESERVED1[55U];
  volatile uint32_t SPPR;
        uint32_t RESERVED2[131U];
  volatile const uint32_t FFSR;
  volatile uint32_t FFCR;
  volatile const uint32_t FSCR;
        uint32_t RESERVED3[759U];
  volatile const uint32_t TRIGGER;
  volatile const uint32_t FIFO0;
  volatile const uint32_t ITATBCTR2;
        uint32_t RESERVED4[1U];
  volatile const uint32_t ITATBCTR0;
  volatile const uint32_t FIFO1;
  volatile uint32_t ITCTRL;
        uint32_t RESERVED5[39U];
  volatile uint32_t CLAIMSET;
  volatile uint32_t CLAIMCLR;
        uint32_t RESERVED7[8U];
  volatile const uint32_t DEVID;
  volatile const uint32_t DEVTYPE;
} TPIU_Type;
# 1241 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
typedef struct
{
  volatile uint32_t DHCSR;
  volatile uint32_t DCRSR;
  volatile uint32_t DCRDR;
  volatile uint32_t DEMCR;
} DCB_Type;
# 1412 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
typedef struct
{
  volatile uint32_t DHCSR;
  volatile uint32_t DCRSR;
  volatile uint32_t DCRDR;
  volatile uint32_t DEMCR;
} CoreDebug_Type;
# 1581 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 1581 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1581 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               void __NVIC_SetPriorityGrouping(uint32_t PriorityGroup)
{
  uint32_t reg_value;
  uint32_t PriorityGroupTmp = (PriorityGroup & (uint32_t)0x07UL);

  reg_value = ((SCB_Type *) ((0xE000E000UL) + 0x0D00UL) )->AIRCR;
  reg_value &= ~((uint32_t)((0xFFFFUL << 16U) | (7UL << 8U)));
  reg_value = (reg_value |
                ((uint32_t)0x5FAUL << 16U) |
                (PriorityGroupTmp << 8U) );
  ((SCB_Type *) ((0xE000E000UL) + 0x0D00UL) )->AIRCR = reg_value;
}








# 1600 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1600 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               uint32_t __NVIC_GetPriorityGrouping(void)
{
  return ((uint32_t)((((SCB_Type *) ((0xE000E000UL) + 0x0D00UL) )->AIRCR & (7UL << 8U)) >> 8U));
}
# 1612 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 1612 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1612 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               void __NVIC_EnableIRQ(IRQn_Type IRQn)
{
  if ((int32_t)(IRQn) >= 0)
  {
    
# 1616 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
   __asm volatile("":::"memory")
# 1616 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
                       ;
    ((NVIC_Type *) ((0xE000E000UL) + 0x0100UL) )->ISER[(((uint32_t)IRQn) >> 5UL)] = (uint32_t)(1UL << (((uint32_t)IRQn) & 0x1FUL));
    
# 1618 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
   __asm volatile("":::"memory")
# 1618 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
                       ;
  }
}
# 1631 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 1631 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1631 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               uint32_t __NVIC_GetEnableIRQ(IRQn_Type IRQn)
{
  if ((int32_t)(IRQn) >= 0)
  {
    return((uint32_t)(((((NVIC_Type *) ((0xE000E000UL) + 0x0100UL) )->ISER[(((uint32_t)IRQn) >> 5UL)] & (1UL << (((uint32_t)IRQn) & 0x1FUL))) != 0UL) ? 1UL : 0UL));
  }
  else
  {
    return(0U);
  }
}
# 1650 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 1650 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1650 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               void __NVIC_DisableIRQ(IRQn_Type IRQn)
{
  if ((int32_t)(IRQn) >= 0)
  {
    ((NVIC_Type *) ((0xE000E000UL) + 0x0100UL) )->ICER[(((uint32_t)IRQn) >> 5UL)] = (uint32_t)(1UL << (((uint32_t)IRQn) & 0x1FUL));
    __DSB();
    __ISB();
  }
}
# 1669 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 1669 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1669 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               uint32_t __NVIC_GetPendingIRQ(IRQn_Type IRQn)
{
  if ((int32_t)(IRQn) >= 0)
  {
    return((uint32_t)(((((NVIC_Type *) ((0xE000E000UL) + 0x0100UL) )->ISPR[(((uint32_t)IRQn) >> 5UL)] & (1UL << (((uint32_t)IRQn) & 0x1FUL))) != 0UL) ? 1UL : 0UL));
  }
  else
  {
    return(0U);
  }
}
# 1688 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 1688 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1688 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               void __NVIC_SetPendingIRQ(IRQn_Type IRQn)
{
  if ((int32_t)(IRQn) >= 0)
  {
    ((NVIC_Type *) ((0xE000E000UL) + 0x0100UL) )->ISPR[(((uint32_t)IRQn) >> 5UL)] = (uint32_t)(1UL << (((uint32_t)IRQn) & 0x1FUL));
  }
}
# 1703 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 1703 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1703 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               void __NVIC_ClearPendingIRQ(IRQn_Type IRQn)
{
  if ((int32_t)(IRQn) >= 0)
  {
    ((NVIC_Type *) ((0xE000E000UL) + 0x0100UL) )->ICPR[(((uint32_t)IRQn) >> 5UL)] = (uint32_t)(1UL << (((uint32_t)IRQn) & 0x1FUL));
  }
}
# 1720 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 1720 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1720 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               uint32_t __NVIC_GetActive(IRQn_Type IRQn)
{
  if ((int32_t)(IRQn) >= 0)
  {
    return((uint32_t)(((((NVIC_Type *) ((0xE000E000UL) + 0x0100UL) )->IABR[(((uint32_t)IRQn) >> 5UL)] & (1UL << (((uint32_t)IRQn) & 0x1FUL))) != 0UL) ? 1UL : 0UL));
  }
  else
  {
    return(0U);
  }
}
# 1742 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 1742 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1742 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               void __NVIC_SetPriority(IRQn_Type IRQn, uint32_t priority)
{
  if ((int32_t)(IRQn) >= 0)
  {
    ((NVIC_Type *) ((0xE000E000UL) + 0x0100UL) )->IPR[((uint32_t)IRQn)] = (uint8_t)((priority << (8U - 3)) & (uint32_t)0xFFUL);
  }
  else
  {
    ((SCB_Type *) ((0xE000E000UL) + 0x0D00UL) )->SHPR[(((uint32_t)IRQn) & 0xFUL)-4UL] = (uint8_t)((priority << (8U - 3)) & (uint32_t)0xFFUL);
  }
}
# 1764 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 1764 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1764 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               uint32_t __NVIC_GetPriority(IRQn_Type IRQn)
{

  if ((int32_t)(IRQn) >= 0)
  {
    return(((uint32_t)((NVIC_Type *) ((0xE000E000UL) + 0x0100UL) )->IPR[((uint32_t)IRQn)] >> (8U - 3)));
  }
  else
  {
    return(((uint32_t)((SCB_Type *) ((0xE000E000UL) + 0x0D00UL) )->SHPR[(((uint32_t)IRQn) & 0xFUL)-4UL] >> (8U - 3)));
  }
}
# 1789 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 1789 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1789 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               uint32_t NVIC_EncodePriority (uint32_t PriorityGroup, uint32_t PreemptPriority, uint32_t SubPriority)
{
  uint32_t PriorityGroupTmp = (PriorityGroup & (uint32_t)0x07UL);
  uint32_t PreemptPriorityBits;
  uint32_t SubPriorityBits;

  PreemptPriorityBits = ((7UL - PriorityGroupTmp) > (uint32_t)(3)) ? (uint32_t)(3) : (uint32_t)(7UL - PriorityGroupTmp);
  SubPriorityBits = ((PriorityGroupTmp + (uint32_t)(3)) < (uint32_t)7UL) ? (uint32_t)0UL : (uint32_t)((PriorityGroupTmp - 7UL) + (uint32_t)(3));

  return (
           ((PreemptPriority & (uint32_t)((1UL << (PreemptPriorityBits)) - 1UL)) << SubPriorityBits) |
           ((SubPriority & (uint32_t)((1UL << (SubPriorityBits )) - 1UL)))
         );
}
# 1816 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 1816 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1816 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               void NVIC_DecodePriority (uint32_t Priority, uint32_t PriorityGroup, uint32_t* const pPreemptPriority, uint32_t* const pSubPriority)
{
  uint32_t PriorityGroupTmp = (PriorityGroup & (uint32_t)0x07UL);
  uint32_t PreemptPriorityBits;
  uint32_t SubPriorityBits;

  PreemptPriorityBits = ((7UL - PriorityGroupTmp) > (uint32_t)(3)) ? (uint32_t)(3) : (uint32_t)(7UL - PriorityGroupTmp);
  SubPriorityBits = ((PriorityGroupTmp + (uint32_t)(3)) < (uint32_t)7UL) ? (uint32_t)0UL : (uint32_t)((PriorityGroupTmp - 7UL) + (uint32_t)(3));

  *pPreemptPriority = (Priority >> SubPriorityBits) & (uint32_t)((1UL << (PreemptPriorityBits)) - 1UL);
  *pSubPriority = (Priority ) & (uint32_t)((1UL << (SubPriorityBits )) - 1UL);
}
# 1839 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 1839 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1839 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               void __NVIC_SetVector(IRQn_Type IRQn, uint32_t vector)
{
  uint32_t *vectors = (uint32_t *) ((uintptr_t) ((SCB_Type *) ((0xE000E000UL) + 0x0D00UL) )->VTOR);
  vectors[(int32_t)IRQn + 16] = vector;

}
# 1855 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 1855 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1855 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               uint32_t __NVIC_GetVector(IRQn_Type IRQn)
{
  uint32_t *vectors = (uint32_t *) ((uintptr_t) ((SCB_Type *) ((0xE000E000UL) + 0x0D00UL) )->VTOR);
  return vectors[(int32_t)IRQn + 16];
}







# 1866 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
__attribute__((__noreturn__)) static inline 
# 1866 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
                           void __NVIC_SystemReset(void)
{
  __DSB();

  ((SCB_Type *) ((0xE000E000UL) + 0x0D00UL) )->AIRCR = (uint32_t)((0x5FAUL << 16U) |
                           (((SCB_Type *) ((0xE000E000UL) + 0x0D00UL) )->AIRCR & (7UL << 8U)) |
                            (1UL << 2U) );
  __DSB();

  for(;;)
  {
    
# 1877 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
   __asm volatile ("nop")
# 1877 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
          ;
  }
}
# 1909 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 1909 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1909 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               uint32_t SCB_GetFPUType(void)
{
    return 0U;
}
# 1938 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 1938 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1938 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               uint32_t SysTick_Config(uint32_t ticks)
{
  if ((ticks - 1UL) > (0xFFFFFFUL ))
  {
    return (1UL);
  }

  ((SysTick_Type *) ((0xE000E000UL) + 0x0010UL) )->LOAD = (uint32_t)(ticks - 1UL);
  __NVIC_SetPriority (SysTick_IRQn, (1UL << 3) - 1UL);
  ((SysTick_Type *) ((0xE000E000UL) + 0x0010UL) )->VAL = 0UL;
  ((SysTick_Type *) ((0xE000E000UL) + 0x0010UL) )->CTRL = (1UL << 2U) |
                   (1UL << 1U) |
                   (1UL );
  return (0UL);
}
# 1968 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
extern volatile int32_t ITM_RxBuffer;
# 1980 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 1980 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 1980 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               uint32_t ITM_SendChar (uint32_t ch)
{
  if (((((ITM_Type *) (0xE0000000UL) )->TCR & (1UL )) != 0UL) &&
      ((((ITM_Type *) (0xE0000000UL) )->TER & 1UL ) != 0UL) )
  {
    while (((ITM_Type *) (0xE0000000UL) )->PORT[0U].u32 == 0UL)
    {
      
# 1987 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
     __asm volatile ("nop")
# 1987 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
            ;
    }
    ((ITM_Type *) (0xE0000000UL) )->PORT[0U].u8 = (uint8_t)ch;
  }
  return (ch);
}
# 2001 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 2001 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 2001 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               int32_t ITM_ReceiveChar (void)
{
  int32_t ch = -1;

  if (ITM_RxBuffer != ((int32_t)0x5AA55AA5U))
  {
    ch = ITM_RxBuffer;
    ITM_RxBuffer = ((int32_t)0x5AA55AA5U);
  }

  return (ch);
}
# 2021 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"

# 2021 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h" 3
static inline 
# 2021 "/home/arulraj/zephyrproject/zds-2022-drivers-app/modules/hal/cmsis_6/CMSIS/Core/Include/core_cm3.h"
               int32_t ITM_CheckChar (void)
{

  if (ITM_RxBuffer == ((int32_t)0x5AA55AA5U))
  {
    return (0);
  }
  else
  {
    return (1);
  }
}
# 132 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/modules/cmsis_6/./cmsis_core_m_defaults.h" 2
# 19 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/soc/ti/lm3s6965/soc.h" 2
# 25 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/modules/cmsis_6/./cmsis_core_m.h" 2
# 11 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/modules/cmsis_6/./cmsis_core.h" 2
# 22 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h" 2

# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread.h" 1
# 43 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread.h"
struct k_thread;


struct _thread_base {


 union {
  sys_dnode_t qnode_dlist;
  struct rbnode qnode_rb;
 };




 _wait_q_t *pended_on;


 uint16_t user_options;
# 76 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread.h"
 union {
  struct {




   int8_t prio;
   uint8_t sched_locked;

  };
  uint16_t preempt;
 };
# 98 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread.h"
 uint8_t thread_state;
# 118 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread.h"
 void *swap_data;



 struct _timeout timeout;
# 134 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread.h"
};

typedef struct _thread_base _thread_base_t;
# 207 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread.h"
typedef struct k_thread_runtime_stats {
# 247 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread.h"
} k_thread_runtime_stats_t;

struct z_poller {
 
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread.h" 3 4
_Bool 
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread.h"
     is_polling;
 uint8_t mode;
};





struct k_thread {

 struct _thread_base base;


 struct _callee_saved callee_saved;


 void *init_data;


 _wait_q_t join_queue;
# 363 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread.h"
 struct k_heap *resource_pool;



 uintptr_t tls;
# 397 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread.h"
 sys_slist_t held_mutexes;






 struct k_mutex *mutex_pended_on;

 int8_t orig_prio;



 struct _thread_arch arch;
};

typedef struct k_thread _thread_t;
typedef struct k_thread *k_tid_t;
# 24 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h" 2
# 70 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h"
void *arm_m_new_stack(char *base, uint32_t sz, void *entry, void *arg0, void *arg1, void *arg2,
        void *arg3);
# 84 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h"

# 84 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h" 3 4
_Bool 
# 84 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h"
    arm_m_must_switch(void);
# 93 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h"
void arm_m_exc_exit(void);
# 111 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h"

# 111 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h" 3 4
_Bool 
# 111 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h"
    arm_m_iciit_check(uint32_t msp, uint32_t psp, uint32_t lr);
# 121 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h"
void arm_m_iciit_stub(void);


extern uint32_t *arm_m_exc_lr_ptr;

void z_arm_configure_dynamic_mpu_regions(struct k_thread *thread);


extern uintptr_t z_arm_tls_ptr;


extern uint32_t arm_m_switch_stack_buffer;






struct arm_m_cs_ptrs {

 void *out, *in, *lr_save, *lr_fixup;







};



extern struct arm_m_cs_ptrs arm_m_cs_ptrs;
# 164 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h"
static inline void arm_m_exc_tail(void)
{
# 192 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h"
 void z_check_stack_sentinel(void);

 if (0) {
  z_check_stack_sentinel();
 }
# 205 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h"
 if (_kernel.ready_q.cache == ((&_kernel.cpus[0])->current)) {
  return;
 }


 void *isr_lr = (void *)*arm_m_exc_lr_ptr;

 if (isr_lr != arm_m_cs_ptrs.lr_fixup) {
# 221 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h"
  if ((((uint32_t)isr_lr & 0xFFFFFF00U) == 0xFFFFFF00U)
    && (((uint32_t)isr_lr & 0xC) == 0xC)) {
   arm_m_cs_ptrs.lr_save = isr_lr;
   *arm_m_exc_lr_ptr = (uint32_t)arm_m_cs_ptrs.lr_fixup;
  }
 }

}
# 241 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h"
static inline __attribute__((always_inline)) void arm_m_switch(void *switch_to, void **switched_from)
{





 z_arm_tls_ptr = ((&_kernel.cpus[0])->current)->tls;
# 271 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h"
 register uint32_t r4 __asm__("r4") = (uint32_t)switch_to;
 register uint32_t r5 __asm__("r5") = (uint32_t)switched_from;
 __asm__ volatile(




    "mov r6, r12;"
    "mov r7, lr;"
    "ldr r8, =3f;"
    "orr r8, r8, #1;"
    "push {r6-r8};"
    "sub sp, sp, #24;"
    "push {r0-r5};"
    "mov r2, #0x01000000;"
    "mov r0, #0;"





    "push {r2};"
# 340 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h"
    "str sp, [r5];"
    "mov sp, r4;"
    "msr basepri, r0;"
# 357 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arm-m-switch.h"
    "pop {r2};"




    "msr apsr_nzcvq, r2;"

    "pop {r0-r12, lr};"
    "pop {pc};"

    "3:"
    ::"r"(r4),
    "r"(r5)
    : "r6", "r8", "r9", "r10",

      "r7",

      "r11");
}
# 66 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/cortex_m/exception.h" 2
# 124 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/cortex_m/exception.h"
struct arch_esf {
 struct __basic_sf {
  union { uint32_t a1, r0; };
  union { uint32_t a2, r1; };
  union { uint32_t a3, r2; };
  union { uint32_t a4, r3; };
  union { uint32_t ip, r12; };
  union { uint32_t lr, r14; };
  union { uint32_t pc, r15; };
  uint32_t xpsr;
 } basic;






};

extern uint32_t z_arm_coredump_fault_sp;







extern void z_arm_exc_exit(void);
# 20 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/exception.h" 2
# 26 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/error.h" 1
# 20 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/error.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/exception.h" 1
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/exception.h"
static inline __attribute__((format (printf, 1, 2))) void arch_exception_dump_arg_check(const char *fmt, ...)
{
 (void)(fmt);
}
# 21 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/error.h" 2
# 27 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/misc.h" 1
# 22 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/misc.h"
extern uint32_t sys_clock_cycle_get_32(void);

static inline uint32_t arch_k_cycle_get_32(void)
{
 return sys_clock_cycle_get_32();
}

extern uint64_t sys_clock_cycle_get_64(void);

static inline uint64_t arch_k_cycle_get_64(void)
{
 return sys_clock_cycle_get_64();
}

static inline __attribute__((always_inline)) void arch_nop(void)
{
 __asm__ volatile("nop");
}
# 28 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/common/addr_types.h" 1
# 13 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/common/addr_types.h"
typedef uintptr_t paddr_t;
typedef void *vaddr_t;
# 29 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/common/ffs.h" 1
# 32 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/common/ffs.h"
static inline __attribute__((always_inline)) unsigned int find_msb_set(uint32_t op)
{
 if (op == 0) {
  return 0;
 }

 return 32 - __builtin_clz(op);
}
# 54 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/common/ffs.h"
static inline __attribute__((always_inline)) unsigned int find_lsb_set(uint32_t op)
{

 return __builtin_ffs(op);
# 69 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/common/ffs.h"
}
# 30 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/nmi.h" 1
# 31 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/asm_inline.h" 1
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/asm_inline.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/asm_inline_gcc.h" 1
# 44 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/asm_inline_gcc.h"
static inline __attribute__((always_inline)) unsigned int arch_irq_lock(void)
{
 unsigned int key;
# 56 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/asm_inline_gcc.h"
 key = __get_BASEPRI();
 __set_BASEPRI_MAX(((((1 + 0)) << (8 - 3)) & 0xff));
# 82 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/asm_inline_gcc.h"
 return key;
}






static inline __attribute__((always_inline)) void arch_irq_unlock(unsigned int key)
{
# 105 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/asm_inline_gcc.h"
 __set_BASEPRI(key);
# 115 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/asm_inline_gcc.h"
}

static inline __attribute__((always_inline)) 
# 117 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/asm_inline_gcc.h" 3 4
                    _Bool 
# 117 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/asm_inline_gcc.h"
                         arch_irq_unlocked(unsigned int key)
{

 return key == 0U;
}


static inline __attribute__((always_inline)) 
# 124 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/asm_inline_gcc.h" 3 4
                    _Bool 
# 124 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/asm_inline_gcc.h"
                         arch_cpu_irqs_are_enabled(void)
{




 return (__get_BASEPRI() == 0U) && (__get_PRIMASK() == 0U);
# 140 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/asm_inline_gcc.h"
}
# 19 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/asm_inline.h" 2
# 32 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/common/sys_bitops.h" 1
# 27 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/common/sys_bitops.h"
static inline __attribute__((always_inline)) void sys_set_bit(mem_addr_t addr, unsigned int bit)
{
 uint32_t temp = *(volatile uint32_t *)addr;

 *(volatile uint32_t *)addr = temp | (1U << bit);
}

static inline __attribute__((always_inline)) void sys_clear_bit(mem_addr_t addr, unsigned int bit)
{
 uint32_t temp = *(volatile uint32_t *)addr;

 *(volatile uint32_t *)addr = temp & ~(1U << bit);
}

static inline __attribute__((always_inline)) int sys_test_bit(mem_addr_t addr, unsigned int bit)
{
 uint32_t temp = *(volatile uint32_t *)addr;

 return temp & (1U << bit);
}

static inline __attribute__((always_inline)) void sys_set_bits(mem_addr_t addr, unsigned int mask)
{
 uint32_t temp = *(volatile uint32_t *)addr;

 *(volatile uint32_t *)addr = temp | mask;
}

static inline __attribute__((always_inline)) void sys_clear_bits(mem_addr_t addr, unsigned int mask)
{
 uint32_t temp = *(volatile uint32_t *)addr;

 *(volatile uint32_t *)addr = temp & ~mask;
}

static inline __attribute__((always_inline))
 void sys_bitfield_set_bit(mem_addr_t addr, unsigned int bit)
{



 sys_set_bit(addr + ((bit >> 5) << 2), bit & 0x1F);
}

static inline __attribute__((always_inline))
 void sys_bitfield_clear_bit(mem_addr_t addr, unsigned int bit)
{
 sys_clear_bit(addr + ((bit >> 5) << 2), bit & 0x1F);
}

static inline __attribute__((always_inline))
 int sys_bitfield_test_bit(mem_addr_t addr, unsigned int bit)
{
 return sys_test_bit(addr + ((bit >> 5) << 2), bit & 0x1F);
}

static inline __attribute__((always_inline))
 int sys_test_and_set_bit(mem_addr_t addr, unsigned int bit)
{
 int ret;

 ret = sys_test_bit(addr, bit);
 sys_set_bit(addr, bit);

 return ret;
}

static inline __attribute__((always_inline))
 int sys_test_and_clear_bit(mem_addr_t addr, unsigned int bit)
{
 int ret;

 ret = sys_test_bit(addr, bit);
 sys_clear_bit(addr, bit);

 return ret;
}

static inline __attribute__((always_inline))
 int sys_bitfield_test_and_set_bit(mem_addr_t addr, unsigned int bit)
{
 int ret;

 ret = sys_bitfield_test_bit(addr, bit);
 sys_bitfield_set_bit(addr, bit);

 return ret;
}

static inline __attribute__((always_inline))
 int sys_bitfield_test_and_clear_bit(mem_addr_t addr, unsigned int bit)
{
 int ret;

 ret = sys_bitfield_test_bit(addr, bit);
 sys_bitfield_clear_bit(addr, bit);

 return ret;
}
# 33 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h" 2





# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/cortex_m/cpu.h" 1
# 39 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/cortex_m/memory_map.h" 1
# 40 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/common/sys_io.h" 1
# 28 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/common/sys_io.h"
static inline __attribute__((always_inline)) uint8_t sys_read8(mem_addr_t addr)
{
 return *(volatile uint8_t *)addr;
}

static inline __attribute__((always_inline)) void sys_write8(uint8_t data, mem_addr_t addr)
{
 *(volatile uint8_t *)addr = data;
}

static inline __attribute__((always_inline)) uint16_t sys_read16(mem_addr_t addr)
{
 return *(volatile uint16_t *)addr;
}

static inline __attribute__((always_inline)) void sys_write16(uint16_t data, mem_addr_t addr)
{
 *(volatile uint16_t *)addr = data;
}

static inline __attribute__((always_inline)) uint32_t sys_read32(mem_addr_t addr)
{
 return *(volatile uint32_t *)addr;
}

static inline __attribute__((always_inline)) void sys_write32(uint32_t data, mem_addr_t addr)
{
 *(volatile uint32_t *)addr = data;
}

static inline __attribute__((always_inline)) uint64_t sys_read64(mem_addr_t addr)
{
 return *(volatile uint64_t *)addr;
}

static inline __attribute__((always_inline)) void sys_write64(uint64_t data, mem_addr_t addr)
{
 *(volatile uint64_t *)addr = data;
}
# 41 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h" 2
# 59 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/fatal_types.h" 1
# 24 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/fatal_types.h"
enum k_fatal_error_reason {

 K_ERR_CPU_EXCEPTION,


 K_ERR_SPURIOUS_IRQ,


 K_ERR_STACK_CHK_FAIL,


 K_ERR_KERNEL_OOPS,


 K_ERR_KERNEL_PANIC,


 K_ERR_ARCH_START = 16
};
# 60 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/arm/arch.h" 2

enum k_fatal_error_reason_arch {

 K_ERR_ARM_MEM_GENERIC = K_ERR_ARCH_START,
 K_ERR_ARM_MEM_STACKING,
 K_ERR_ARM_MEM_UNSTACKING,
 K_ERR_ARM_MEM_DATA_ACCESS,
 K_ERR_ARM_MEM_INSTRUCTION_ACCESS,
 K_ERR_ARM_MEM_FP_LAZY_STATE_PRESERVATION,


 K_ERR_ARM_BUS_GENERIC,
 K_ERR_ARM_BUS_STACKING,
 K_ERR_ARM_BUS_UNSTACKING,
 K_ERR_ARM_BUS_PRECISE_DATA_BUS,
 K_ERR_ARM_BUS_IMPRECISE_DATA_BUS,
 K_ERR_ARM_BUS_INSTRUCTION_BUS,
 K_ERR_ARM_BUS_FP_LAZY_STATE_PRESERVATION,


 K_ERR_ARM_USAGE_GENERIC,
 K_ERR_ARM_USAGE_DIV_0,
 K_ERR_ARM_USAGE_UNALIGNED_ACCESS,
 K_ERR_ARM_USAGE_STACK_OVERFLOW,
 K_ERR_ARM_USAGE_NO_COPROCESSOR,
 K_ERR_ARM_USAGE_ILLEGAL_EXC_RETURN,
 K_ERR_ARM_USAGE_ILLEGAL_EPSR,
 K_ERR_ARM_USAGE_UNDEFINED_INSTRUCTION,


 K_ERR_ARM_SECURE_GENERIC,
 K_ERR_ARM_SECURE_ENTRY_POINT,
 K_ERR_ARM_SECURE_INTEGRITY_SIGNATURE,
 K_ERR_ARM_SECURE_EXCEPTION_RETURN,
 K_ERR_ARM_SECURE_ATTRIBUTION_UNIT,
 K_ERR_ARM_SECURE_TRANSITION,
 K_ERR_ARM_SECURE_LAZY_STATE_PRESERVATION,
 K_ERR_ARM_SECURE_LAZY_STATE_ERROR,


 K_ERR_ARM_UNDEFINED_INSTRUCTION,
 K_ERR_ARM_ALIGNMENT_FAULT,
 K_ERR_ARM_BACKGROUND_FAULT,
 K_ERR_ARM_PERMISSION_FAULT,
 K_ERR_ARM_PERMISSION_FAULT_2ND_LEVEL,
 K_ERR_ARM_SYNC_EXTERNAL_ABORT,
 K_ERR_ARM_ASYNC_EXTERNAL_ABORT,
 K_ERR_ARM_SYNC_PARITY_ERROR,
 K_ERR_ARM_ASYNC_PARITY_ERROR,
 K_ERR_ARM_DEBUG_EVENT,
 K_ERR_ARM_TRANSLATION_FAULT,
 K_ERR_ARM_TRANSLATION_FAULT_2ND_LEVEL,
 K_ERR_ARM_UNSUPPORTED_EXCLUSIVE_ACCESS_FAULT,
 K_ERR_ARM_ACCESS_FLAG_FAULT_1ST_LEVEL,
 K_ERR_ARM_ACCESS_FLAG_FAULT_2ND_LEVEL,
 K_ERR_ARM_CACHE_MAINTENANCE_INSTRUCTION_FAULT,
 K_ERR_ARM_DOMAIN_FAULT_1ST_LEVEL,
 K_ERR_ARM_DOMAIN_FAULT_2ND_LEVEL,
 K_ERR_ARM_SYNC_EXTERNAL_ABORT_TRANSLATION_TABLE_1ST_LEVEL,
 K_ERR_ARM_SYNC_EXTERNAL_ABORT_TRANSLATION_TABLE_2ND_LEVEL,
 K_ERR_ARM_TLB_CONFLICT_ABORT,
 K_ERR_ARM_SYNC_PARITY_ERROR_TRANSLATION_TABLE_1ST_LEVEL,
 K_ERR_ARM_SYNC_PARITY_ERROR_TRANSLATION_TABLE_2ND_LEVEL,
};
# 20 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/arch/cpu.h" 2
# 37 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2

# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h" 1
# 46 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
typedef int64_t k_ticks_t;
# 65 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
typedef struct {
 k_ticks_t ticks;
} k_timeout_t;
# 187 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
static inline k_ticks_t z_timeout_sum(k_timeout_t t1, k_timeout_t t2)
{
 k_ticks_t ticks1 = t1.ticks;
 k_ticks_t ticks2 = t2.ticks;


 if ((ticks1 == ((k_ticks_t)(-1))) || (ticks2 == ((k_ticks_t)(-1)))) {
  return ((k_ticks_t)(-1));
 }

 if (ticks1 < 0) {
  if (ticks2 < 0) {
   return ((k_ticks_t)(-1));
  }

  return ((ticks1 - 
# 202 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h" 3 4
                   (-0x7fffffffffffffffLL - 1)
# 202 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
                            ) < ticks2) ?
   ((k_ticks_t)(-1)) : (ticks1 - ticks2);
 } else if (ticks2 < 0) {
  return ((ticks2 - 
# 205 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h" 3 4
                   (-0x7fffffffffffffffLL - 1)
# 205 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
                            ) < ticks1) ?
   ((k_ticks_t)(-1)) : (ticks2 - ticks1);
 } else {
  return ((
# 208 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h" 3 4
          (0x7fffffffffffffffLL) 
# 208 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
                    - ticks1) < ticks2) ?
   ((k_ticks_t)(-1)) : ticks1 + ticks2;
 }



}
# 261 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
uint32_t sys_clock_tick_get_32(void);
# 270 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
int64_t sys_clock_tick_get(void);
# 289 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
typedef struct {
 uint64_t tick;
} k_timepoint_t;
# 309 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
k_timepoint_t sys_timepoint_calc(k_timeout_t timeout);
# 324 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
k_timeout_t sys_timepoint_timeout(k_timepoint_t timepoint);
# 336 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
static inline int sys_timepoint_cmp(k_timepoint_t a, k_timepoint_t b)
{
 if (a.tick == b.tick) {
  return 0;
 }
 return a.tick < b.tick ? -1 : 1;
}
# 386 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
static inline 
# 386 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h" 3 4
             _Bool 
# 386 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
                  sys_timepoint_expired(k_timepoint_t timepoint)
{
 return ((sys_timepoint_timeout(timepoint)).ticks == (((k_timeout_t) {0})).ticks);
}
# 427 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
struct timespec;


int sys_clock_from_clockid(int clock_id);
# 449 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
static inline void sys_clock_getrtoffset(struct timespec *tp);
# 459 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
int sys_clock_gettime(int clock_id, struct timespec *tp);
# 470 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
static inline int sys_clock_settime(int clock_id, const struct timespec *tp);
# 497 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h"
static inline int sys_clock_nanosleep(int clock_id, int flags, const struct timespec *rqtp,
      struct timespec *rmtp);






# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/clock.h" 1
# 23 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/clock.h"
extern void z_impl_sys_clock_getrtoffset(struct timespec * tp);

static inline void sys_clock_getrtoffset(struct timespec * tp)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 34 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/clock.h" 3 4
0
# 34 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/clock.h"
);
 z_impl_sys_clock_getrtoffset(tp);
}
# 46 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/clock.h"
extern int z_impl_sys_clock_settime(int clock_id, const struct timespec * tp);

static inline int sys_clock_settime(int clock_id, const struct timespec * tp)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 57 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/clock.h" 3 4
0
# 57 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/clock.h"
);
 return z_impl_sys_clock_settime(clock_id, tp);
}
# 69 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/clock.h"
extern int z_impl_sys_clock_nanosleep(int clock_id, int flags, const struct timespec * rqtp, struct timespec * rmtp);

static inline int sys_clock_nanosleep(int clock_id, int flags, const struct timespec * rqtp, struct timespec * rmtp)
{
# 82 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/clock.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 82 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/clock.h" 3 4
0
# 82 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/clock.h"
);
 return z_impl_sys_clock_nanosleep(clock_id, flags, rqtp, rmtp);
}
# 506 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/clock.h" 2
# 39 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/spinlock.h" 1
# 34 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/spinlock.h"
struct z_spinlock_key {
 int key;
};
# 45 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/spinlock.h"
struct k_spinlock {
# 97 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/spinlock.h"
};
# 137 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/spinlock.h"
typedef struct z_spinlock_key k_spinlock_key_t;

static inline __attribute__((always_inline)) void z_spinlock_validate_pre(struct k_spinlock *l)
{
 (void)(l);






}

static inline __attribute__((always_inline)) void z_spinlock_validate_post(struct k_spinlock *l)
{
 (void)(l);






}
# 194 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/spinlock.h"
static inline __attribute__((always_inline)) k_spinlock_key_t k_spin_lock(struct k_spinlock *l)
{
 (void)(l);
 k_spinlock_key_t k;





 k.key = arch_irq_lock();

 z_spinlock_validate_pre(l);
# 225 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/spinlock.h"
 z_spinlock_validate_post(l);

 return k;
}
# 246 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/spinlock.h"
static inline __attribute__((always_inline)) int k_spin_trylock(struct k_spinlock *l, k_spinlock_key_t *k)
{
 int key = arch_irq_lock();

 z_spinlock_validate_pre(l);
# 282 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/spinlock.h"
 z_spinlock_validate_post(l);

 k->key = key;

 return 0;






}
# 318 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/spinlock.h"
static inline __attribute__((always_inline)) void k_spin_unlock(struct k_spinlock *l,
     k_spinlock_key_t key)
{
 (void)(l);
# 349 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/spinlock.h"
 arch_irq_unlock(key.key);
}
# 384 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/spinlock.h"
static inline __attribute__((always_inline)) void k_spin_release(struct k_spinlock *l)
{
 (void)(l);
# 397 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/spinlock.h"
}
# 40 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/fatal.h" 1
# 37 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/fatal.h"
__attribute__((__noreturn__)) void k_fatal_halt(unsigned int reason);
# 68 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/fatal.h"
void k_sys_fatal_error_handler(unsigned int reason, const struct arch_esf *esf);
# 84 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/fatal.h"
void z_fatal_error(unsigned int reason, const struct arch_esf *esf);
# 41 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq.h" 1
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/limits.h" 1 3 4
# 19 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq.h" 2
# 66 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq.h"
static inline int
irq_connect_dynamic(unsigned int irq, unsigned int priority,
      void (*routine)(const void *parameter),
      const void *parameter, uint32_t flags)
{
 return arch_irq_connect_dynamic(irq, priority, routine, parameter,
     flags);
}
# 91 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq.h"
static inline int
irq_disconnect_dynamic(unsigned int irq, unsigned int priority,
         void (*routine)(const void *parameter),
         const void *parameter, uint32_t flags)
{
 return arch_irq_disconnect_dynamic(irq, priority, routine,
        parameter, flags);
}
# 365 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq.h"
static inline __attribute__((always_inline)) unsigned int k_irq_lock(void)
{
 return arch_irq_lock();
}






static inline __attribute__((always_inline)) void k_irq_unlock(unsigned int key)
{
 arch_irq_unlock(key);
}






static inline __attribute__((always_inline)) void k_irq_enable(unsigned int irq)
{
 arm_irq_enable(irq);
}






static inline __attribute__((always_inline)) void k_irq_disable(unsigned int irq)
{
 arm_irq_disable(irq);
}
# 407 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq.h"
static inline __attribute__((always_inline)) int k_irq_is_enabled(unsigned int irq)
{
 return arm_irq_is_enabled(irq);
}
# 424 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq.h"
static inline __attribute__((always_inline)) int k_irq_connect_dynamic(unsigned int irq, unsigned int priority,
            void (*routine)(const void *parameter),
            const void *parameter, uint32_t flags)
{
 return irq_connect_dynamic(irq, priority, routine, parameter, flags);
}
# 443 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq.h"
static inline __attribute__((always_inline)) int k_irq_disconnect_dynamic(unsigned int irq, unsigned int priority,
        void (*routine)(const void *parameter),
        const void *parameter, uint32_t flags)
{
 return irq_disconnect_dynamic(irq, priority, routine, parameter, flags);
}
# 462 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq.h"
static inline __attribute__((always_inline)) void k_irq_clear_pending(unsigned int irq)
{
 arm_irq_clear_pending(irq);
}
# 478 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq.h"
static inline __attribute__((always_inline)) void k_irq_set_pending(unsigned int irq)
{
 arm_irq_set_pending(irq);
}
# 496 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq.h"
static inline __attribute__((always_inline)) 
# 496 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq.h" 3 4
                    _Bool 
# 496 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/irq.h"
                         k_irq_is_pending(unsigned int irq)
{
 return arm_irq_is_pending(irq);
}
# 42 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread_stack.h" 1
# 49 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread_stack.h"
struct 
# 49 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread_stack.h" 3 4
      __attribute__((__packed__)) 
# 49 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread_stack.h"
               z_thread_stack_element {
 char data;
};
# 71 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread_stack.h"
static inline char *z_stack_ptr_align(char *ptr)
{
 return (char *)(((unsigned long)(ptr) / (unsigned long)(8)) * (unsigned long)(8));
}
# 388 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel/thread_stack.h"
static inline char *K_KERNEL_STACK_BUFFER(k_thread_stack_t *sym)
{
 return (char *)sym + ((size_t)0);
}
# 43 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/app_memory/mem_domain.h" 1
# 12 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/app_memory/mem_domain.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 13 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/app_memory/mem_domain.h" 2
# 119 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/app_memory/mem_domain.h"
struct k_mem_domain;
struct k_mem_partition;
# 143 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/app_memory/mem_domain.h"
int k_mem_domain_init(struct k_mem_domain *domain, uint8_t num_parts,
        struct k_mem_partition *parts[]);
# 155 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/app_memory/mem_domain.h"
int k_mem_domain_deinit(struct k_mem_domain *domain);
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/app_memory/mem_domain.h"
int k_mem_domain_add_partition(struct k_mem_domain *domain,
          struct k_mem_partition *part);
# 199 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/app_memory/mem_domain.h"
int k_mem_domain_remove_partition(struct k_mem_domain *domain,
      struct k_mem_partition *part);
# 213 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/app_memory/mem_domain.h"
int k_mem_domain_add_thread(struct k_mem_domain *domain,
       k_tid_t thread);
# 233 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/app_memory/mem_domain.h"
int k_mem_domain_inherit_thread_partitions(struct k_mem_domain *domain, k_tid_t thread);
# 44 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/kobject.h" 1
# 10 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/kobject.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 11 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/kobject.h" 2


# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/internal/kobject_internal.h" 1
# 91 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/internal/kobject_internal.h"
static inline void k_object_init(const void *obj)
{
 (void)(obj);
}
# 154 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/internal/kobject_internal.h"
static inline struct k_object *k_object_create_dynamic_aligned(size_t align,
              size_t size)
{
 (void)(align);
 (void)(size);

 return 
# 160 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/internal/kobject_internal.h" 3 4
       ((void *)0)
# 160 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/internal/kobject_internal.h"
           ;
}

static inline struct k_object *k_object_create_dynamic(size_t size)
{
 (void)(size);

 return 
# 167 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/internal/kobject_internal.h" 3 4
       ((void *)0)
# 167 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/internal/kobject_internal.h"
           ;
}
# 14 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/kobject.h" 2





struct k_thread;
struct k_mutex;
# 29 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/kobject.h"
enum k_objects {
 K_OBJ_ANY,
 K_OBJ_DRIVER_ANY,







# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/kobj-types-enum.h" 1

K_OBJ_MEM_SLAB,
K_OBJ_MSGQ,
K_OBJ_MUTEX,
K_OBJ_PIPE,
K_OBJ_QUEUE,
K_OBJ_POLL_SIGNAL,
K_OBJ_SEM,
K_OBJ_STACK,
K_OBJ_THREAD,
K_OBJ_TIMER,
K_OBJ_THREAD_STACK_ELEMENT,
K_OBJ_NET_SOCKET,
K_OBJ_NET_IF,



K_OBJ_CONDVAR,
# 43 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/kobj-types-enum.h"
K_OBJ_ADC_DECODER_API,
K_OBJ_SENSOR_DECODER_API,

K_OBJ_DRIVER_SHARED_IRQ,
K_OBJ_DRIVER_AUDIO_CODEC,
K_OBJ_DRIVER_DMIC,
K_OBJ_DRIVER_CRYPTO,
K_OBJ_DRIVER_ADC,
K_OBJ_DRIVER_AUXDISPLAY,
K_OBJ_DRIVER_BBRAM,
K_OBJ_DRIVER_BIOMETRIC,
K_OBJ_DRIVER_BT_HCI,
K_OBJ_DRIVER_BUZZER,
K_OBJ_DRIVER_CAN,
K_OBJ_DRIVER_CELLULAR,
K_OBJ_DRIVER_CHARGER,
K_OBJ_DRIVER_CLOCK_CONTROL,
K_OBJ_DRIVER_CLOCK_MONITOR,
K_OBJ_DRIVER_COMPARATOR,
K_OBJ_DRIVER_COREDUMP,
K_OBJ_DRIVER_COUNTER,
K_OBJ_DRIVER_CRC,
K_OBJ_DRIVER_DAC,
K_OBJ_DRIVER_DAI,
K_OBJ_DRIVER_DALI,
K_OBJ_DRIVER_DISPLAY,
K_OBJ_DRIVER_DMA,
K_OBJ_DRIVER_EDAC,
K_OBJ_DRIVER_EEPROM,
K_OBJ_DRIVER_EMUL_BBRAM,
K_OBJ_DRIVER_FUEL_GAUGE_EMUL,
K_OBJ_DRIVER_EMUL_SENSOR,
K_OBJ_DRIVER_ENTROPY,
K_OBJ_DRIVER_ESPI,
K_OBJ_DRIVER_EMUL_ESPI,
K_OBJ_DRIVER_ESPI_SAF,
K_OBJ_DRIVER_FLASH,
K_OBJ_DRIVER_FPGA,
K_OBJ_DRIVER_FUEL_GAUGE,
K_OBJ_DRIVER_GNSS,
K_OBJ_DRIVER_GPIO,
K_OBJ_DRIVER_HAPTICS,
K_OBJ_DRIVER_HWSPINLOCK,
K_OBJ_DRIVER_I2C,
K_OBJ_DRIVER_I2C_TARGET,
K_OBJ_DRIVER_I2S,
K_OBJ_DRIVER_I3C,
K_OBJ_DRIVER_IPM,
K_OBJ_DRIVER_LED,
K_OBJ_DRIVER_LED_STRIP,
K_OBJ_DRIVER_LIN,
K_OBJ_DRIVER_LORA,
K_OBJ_DRIVER_MBOX,
K_OBJ_DRIVER_MDIO,
K_OBJ_DRIVER_MEMC,
K_OBJ_DRIVER_MIPI_DBI,
K_OBJ_DRIVER_MIPI_DSI,
K_OBJ_DRIVER_MSPI,
K_OBJ_DRIVER_EMUL_MSPI,
K_OBJ_DRIVER_MUX_CONTROL,
K_OBJ_DRIVER_OPAMP,
K_OBJ_DRIVER_OTP,
K_OBJ_DRIVER_PECI,
K_OBJ_DRIVER_PS2,
K_OBJ_DRIVER_PTP_CLOCK,
K_OBJ_DRIVER_PULSE_IO,
K_OBJ_DRIVER_PWM,
K_OBJ_DRIVER_REGULATOR_PARENT,
K_OBJ_DRIVER_REGULATOR,
K_OBJ_DRIVER_RESET,
K_OBJ_DRIVER_RETAINED_MEM,
K_OBJ_DRIVER_RTC,
K_OBJ_DRIVER_SDHC,
K_OBJ_DRIVER_SENSOR,
K_OBJ_DRIVER_SMBUS,
K_OBJ_DRIVER_SPI,
K_OBJ_DRIVER_SYSCON,
K_OBJ_DRIVER_TEE,
K_OBJ_DRIVER_TGPIO,
K_OBJ_DRIVER_UAOL,
K_OBJ_DRIVER_VIDEO,
K_OBJ_DRIVER_VIRTIO,
K_OBJ_DRIVER_W1,
K_OBJ_DRIVER_WDT,
K_OBJ_DRIVER_WUC,
K_OBJ_DRIVER_CAN_TRANSCEIVER,
K_OBJ_DRIVER_NRF_CLOCK_CONTROL,
K_OBJ_DRIVER_I3C_TARGET,
K_OBJ_DRIVER_ITS,
K_OBJ_DRIVER_VTD,
K_OBJ_DRIVER_LIN_TRANSCEIVER,
K_OBJ_DRIVER_DEVMUX,
K_OBJ_DRIVER_RENESAS_ELC,
K_OBJ_DRIVER_PCIE_CTRL,
K_OBJ_DRIVER_PCIE_EP,
K_OBJ_DRIVER_PSI5,
K_OBJ_DRIVER_RELAY,
K_OBJ_DRIVER_SENT,
K_OBJ_DRIVER_SVC,
K_OBJ_DRIVER_STEPPER,
K_OBJ_DRIVER_STEPPER_CTRL,
K_OBJ_DRIVER_UART,
K_OBJ_DRIVER_BC12_EMUL,
K_OBJ_DRIVER_UHC,
K_OBJ_DRIVER_BC12,
K_OBJ_DRIVER_USBC_PPC,
K_OBJ_DRIVER_TCPC,
K_OBJ_DRIVER_USBC_VBUS,
K_OBJ_DRIVER_IVSHMEM,
K_OBJ_DRIVER_CANBUS,
K_OBJ_DRIVER_DUMMY,
K_OBJ_DRIVER_ETHERNET,
K_OBJ_DRIVER_IEEE802154_RADIO,
K_OBJ_DRIVER_NET_IF,
K_OBJ_DRIVER_OFFLOADED_IF,
K_OBJ_DRIVER_ETHPHY,
K_OBJ_DRIVER_PPP,
K_OBJ_DRIVER_VIRTUAL_INTERFACE,
K_OBJ_DRIVER_WIFI_NATIVE,
K_OBJ_DRIVER_WIFI_OFFLOAD,
K_OBJ_DRIVER_HDLC,
K_OBJ_DRIVER_FIRST = K_OBJ_DRIVER_SHARED_IRQ,
K_OBJ_DRIVER_LAST = K_OBJ_DRIVER_HDLC,
# 40 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/kobject.h" 2



 K_OBJ_LAST
};
# 192 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/kobject.h"
static inline void z_impl_k_object_access_grant(const void *object,
      struct k_thread *thread)
{
 (void)(object);
 (void)(thread);
}




static inline void k_object_access_revoke(const void *object,
       struct k_thread *thread)
{
 (void)(object);
 (void)(thread);
}




static inline void k_object_access_revoke_others(const void *object)
{
 (void)(object);
}




static inline void z_impl_k_object_release(const void *object)
{
 (void)(object);
}

static inline void k_object_access_all_grant(const void *object)
{
 (void)(object);
}

static inline 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/kobject.h" 3 4
             _Bool 
# 230 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/kobject.h"
                  k_object_is_valid(const void *obj, enum k_objects otype)
{
 (void)(obj);
 (void)(otype);

 return 
# 235 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/kobject.h" 3 4
       1
# 235 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/kobject.h"
           ;
}




static inline int z_impl_k_object_access_check(const void *object)
{
 (void)(object);

 return 0;
}
# 309 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/kobject.h"
static inline void *z_impl_k_object_alloc(enum k_objects otype)
{
 (void)(otype);

 return 
# 313 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/kobject.h" 3 4
       ((void *)0)
# 313 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/kobject.h"
           ;
}

static inline void *z_impl_k_object_alloc_size(enum k_objects otype,
     size_t size)
{
 (void)(otype);
 (void)(size);

 return 
# 322 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/kobject.h" 3 4
       ((void *)0)
# 322 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/kobject.h"
           ;
}






static inline void k_object_free(void *obj)
{
 (void)(obj);
}





# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kobject.h" 1
# 23 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kobject.h"
extern void z_impl_k_object_access_grant(const void * object, struct k_thread * thread);

static inline void k_object_access_grant(const void * object, struct k_thread * thread)
{
# 35 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kobject.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 35 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kobject.h" 3 4
0
# 35 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kobject.h"
);
 z_impl_k_object_access_grant(object, thread);
}
# 47 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kobject.h"
extern void z_impl_k_object_release(const void * object);

static inline void k_object_release(const void * object)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 58 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kobject.h" 3 4
0
# 58 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kobject.h"
);
 z_impl_k_object_release(object);
}
# 70 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kobject.h"
extern int z_impl_k_object_access_check(const void * object);

static inline int k_object_access_check(const void * object)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 80 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kobject.h" 3 4
0
# 80 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kobject.h"
);
 return z_impl_k_object_access_check(object);
}
# 92 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kobject.h"
extern void * z_impl_k_object_alloc(enum k_objects otype);

static inline void * k_object_alloc(enum k_objects otype)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 102 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kobject.h" 3 4
0
# 102 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kobject.h"
);
 return z_impl_k_object_alloc(otype);
}
# 114 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kobject.h"
extern void * z_impl_k_object_alloc_size(enum k_objects otype, size_t size);

static inline void * k_object_alloc_size(enum k_objects otype, size_t size)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 125 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kobject.h" 3 4
0
# 125 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kobject.h"
);
 return z_impl_k_object_alloc_size(otype, size);
}
# 340 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/kobject.h" 2
# 45 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel_includes.h" 2
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 2

# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/limits.h" 1 3 4
# 20 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 2


# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/tracing/tracing_macros.h" 1
# 23 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 1
# 48 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
static inline k_ticks_t k_sleep_ticks(k_timeout_t timeout);
# 102 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
static inline __attribute__((always_inline)) int32_t z_sleep_ticks_to_int32_ms(k_ticks_t ticks)
{
 uint32_t t = (uint32_t)ticks;


 if (0 && !(((uint32_t)100) % (1000U) == 0 || (1000U) % ((uint32_t)100) == 0)) {
  return (int32_t)((((0 + (__builtin_constant_p(t) ? ((((int)(
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) == (1)) ? ( ((1000) == (100)) ? (uint64_t) (t) : ((100) > (1000) && (100) % (1000) == 0U) ? ((uint64_t)((uint64_t) (t) + ((
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((100) / (1000)) / 2 : (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((100) / (1000)) - 1 : 0)) / (((100)/(1000) ? (100)/(1000) : 1U))) : ((1000) > (100) && (1000) % (100) == 0U) ? (uint64_t) (t)*((1000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) - 1) / (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 )) * 1000) <= 
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((uint64_t)((uint64_t) (t)*(1000) + ((
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)) / (100)) : ((((uint64_t)(t) / (100))*(1000)) + ((uint64_t)((((uint64_t)(t) % (100))*(1000)) + ((
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)) / (100)))) ) : ((((uint64_t)(t) / (100))*(1000)) + ((uint64_t)((((uint64_t)(t) % (100))*(1000)) + ((
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)) / (100))) )) : ((((int)(
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) == (1)) ? ( ((1000) == (100)) ? (uint64_t) (t) : ((100) > (1000) && (100) % (1000) == 0U) ? z_div64_u32_const(((uint64_t) (t) + ((
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((100) / (1000)) / 2 : (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((100) / (1000)) - 1 : 0)), (((100)/(1000) ? (100)/(1000) : 1U)), 0) : ((1000) > (100) && (1000) % (100) == 0U) ? (uint64_t) (t)*((1000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) - 1) / (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 )) * 1000) <= 
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? z_div64_u32_const(((uint64_t) (t)*(1000) + ((
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)), (100), 0) : ((z_div64_u32_const((t), (100), 0)*(1000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((t), (100)))*(1000)) + ((
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)), (100), 0))) ) : ((z_div64_u32_const((t), (100), 0)*(1000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((t), (100)))*(1000)) + ((
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)), (100), 0)) ))))) < ((uint64_t)
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0x7fffffffL)
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 )) ? ((0 + (__builtin_constant_p(t) ? ((((int)(
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) == (1)) ? ( ((1000) == (100)) ? (uint64_t) (t) : ((100) > (1000) && (100) % (1000) == 0U) ? ((uint64_t)((uint64_t) (t) + ((
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((100) / (1000)) / 2 : (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((100) / (1000)) - 1 : 0)) / (((100)/(1000) ? (100)/(1000) : 1U))) : ((1000) > (100) && (1000) % (100) == 0U) ? (uint64_t) (t)*((1000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) - 1) / (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 )) * 1000) <= 
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((uint64_t)((uint64_t) (t)*(1000) + ((
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)) / (100)) : ((((uint64_t)(t) / (100))*(1000)) + ((uint64_t)((((uint64_t)(t) % (100))*(1000)) + ((
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)) / (100)))) ) : ((((uint64_t)(t) / (100))*(1000)) + ((uint64_t)((((uint64_t)(t) % (100))*(1000)) + ((
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)) / (100))) )) : ((((int)(
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) == (1)) ? ( ((1000) == (100)) ? (uint64_t) (t) : ((100) > (1000) && (100) % (1000) == 0U) ? z_div64_u32_const(((uint64_t) (t) + ((
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((100) / (1000)) / 2 : (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((100) / (1000)) - 1 : 0)), (((100)/(1000) ? (100)/(1000) : 1U)), 0) : ((1000) > (100) && (1000) % (100) == 0U) ? (uint64_t) (t)*((1000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) - 1) / (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 )) * 1000) <= 
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? z_div64_u32_const(((uint64_t) (t)*(1000) + ((
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)), (100), 0) : ((z_div64_u32_const((t), (100), 0)*(1000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((t), (100)))*(1000)) + ((
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)), (100), 0))) ) : ((z_div64_u32_const((t), (100), 0)*(1000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((t), (100)))*(1000)) + ((
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)), (100), 0)) ))))) : ((uint64_t)
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0x7fffffffL)
# 108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ));
 }

 if (((uint64_t)
# 111 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
    (0x7fffffffL) 
# 111 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
    * ((uint32_t)100) / (1000U)) < (uint64_t)
# 111 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                                (0x7fffffffL) 
# 111 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                                          &&
     t > (uint32_t)((uint64_t)
# 112 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                  (0x7fffffffL) 
# 112 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                  * ((uint32_t)100) / (1000U))) {
  return 
# 113 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
        (0x7fffffffL)
# 113 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ;
 }


 if (((uint32_t)100) % 1000U == 0) {
  return (int32_t)(((t) + (((((uint32_t)100))/(1000U) ? (((uint32_t)100))/(1000U) : 1U)) - 1) / (((((uint32_t)100))/(1000U) ? (((uint32_t)100))/(1000U) : 1U)));
 }


 if (1000U % ((uint32_t)100) == 0) {
  return (int32_t)(t * ((1000U)/(((uint32_t)100)) ? (1000U)/(((uint32_t)100)) : 1U));
 }

 if (((uint64_t)((uint32_t)100) * ((1000U) + 1U) <= 
# 126 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
    (0xffffffffUL)
# 126 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
    )) {
  return (int32_t)(((t) / ((uint32_t)100)) * (1000U) + (((((t) % ((uint32_t)100)) * (1000U)) + (((uint32_t)100)) - 1) / (((uint32_t)100))));
 }


 return (int32_t)((((0 + (__builtin_constant_p(t) ? ((((int)(
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) == (1)) ? ( ((1000) == (100)) ? (uint64_t) (t) : ((100) > (1000) && (100) % (1000) == 0U) ? ((uint64_t)((uint64_t) (t) + ((
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((100) / (1000)) / 2 : (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((100) / (1000)) - 1 : 0)) / (((100)/(1000) ? (100)/(1000) : 1U))) : ((1000) > (100) && (1000) % (100) == 0U) ? (uint64_t) (t)*((1000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) - 1) / (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                )) * 1000) <= 
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((uint64_t)((uint64_t) (t)*(1000) + ((
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)) / (100)) : ((((uint64_t)(t) / (100))*(1000)) + ((uint64_t)((((uint64_t)(t) % (100))*(1000)) + ((
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)) / (100)))) ) : ((((uint64_t)(t) / (100))*(1000)) + ((uint64_t)((((uint64_t)(t) % (100))*(1000)) + ((
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)) / (100))) )) : ((((int)(
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) == (1)) ? ( ((1000) == (100)) ? (uint64_t) (t) : ((100) > (1000) && (100) % (1000) == 0U) ? z_div64_u32_const(((uint64_t) (t) + ((
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((100) / (1000)) / 2 : (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((100) / (1000)) - 1 : 0)), (((100)/(1000) ? (100)/(1000) : 1U)), 0) : ((1000) > (100) && (1000) % (100) == 0U) ? (uint64_t) (t)*((1000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) - 1) / (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                )) * 1000) <= 
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? z_div64_u32_const(((uint64_t) (t)*(1000) + ((
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)), (100), 0) : ((z_div64_u32_const((t), (100), 0)*(1000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((t), (100)))*(1000)) + ((
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)), (100), 0))) ) : ((z_div64_u32_const((t), (100), 0)*(1000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((t), (100)))*(1000)) + ((
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)), (100), 0)) ))))) < ((uint64_t)
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0x7fffffffL)
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                )) ? ((0 + (__builtin_constant_p(t) ? ((((int)(
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) == (1)) ? ( ((1000) == (100)) ? (uint64_t) (t) : ((100) > (1000) && (100) % (1000) == 0U) ? ((uint64_t)((uint64_t) (t) + ((
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((100) / (1000)) / 2 : (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((100) / (1000)) - 1 : 0)) / (((100)/(1000) ? (100)/(1000) : 1U))) : ((1000) > (100) && (1000) % (100) == 0U) ? (uint64_t) (t)*((1000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) - 1) / (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                )) * 1000) <= 
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((uint64_t)((uint64_t) (t)*(1000) + ((
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)) / (100)) : ((((uint64_t)(t) / (100))*(1000)) + ((uint64_t)((((uint64_t)(t) % (100))*(1000)) + ((
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)) / (100)))) ) : ((((uint64_t)(t) / (100))*(1000)) + ((uint64_t)((((uint64_t)(t) % (100))*(1000)) + ((
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)) / (100))) )) : ((((int)(
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) == (1)) ? ( ((1000) == (100)) ? (uint64_t) (t) : ((100) > (1000) && (100) % (1000) == 0U) ? z_div64_u32_const(((uint64_t) (t) + ((
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((100) / (1000)) / 2 : (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((100) / (1000)) - 1 : 0)), (((100)/(1000) ? (100)/(1000) : 1U)), 0) : ((1000) > (100) && (1000) % (100) == 0U) ? (uint64_t) (t)*((1000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) - 1) / (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                )) * 1000) <= 
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? z_div64_u32_const(((uint64_t) (t)*(1000) + ((
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)), (100), 0) : ((z_div64_u32_const((t), (100), 0)*(1000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((t), (100)))*(1000)) + ((
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)), (100), 0))) ) : ((z_div64_u32_const((t), (100), 0)*(1000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((t), (100)))*(1000)) + ((
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)), (100), 0)) ))))) : ((uint64_t)
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0x7fffffffL)
# 131 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ));
}







static inline __attribute__((always_inline)) int32_t z_sleep_ticks_to_int32_us_split(uint32_t t)
{
 uint32_t sec = t / ((uint32_t)100);
 uint32_t rem = (t % ((uint32_t)100)) * 1000U;
 uint32_t q = rem / ((uint32_t)100);
 uint32_t r = rem % ((uint32_t)100);

 return (int32_t)(sec * ((1000U) * (1000U)) + q * 1000U +
    (((r * 1000U) + (((uint32_t)100)) - 1) / (((uint32_t)100))));
}

static inline __attribute__((always_inline)) int32_t z_sleep_ticks_to_int32_us(k_ticks_t ticks)
{
 uint32_t t = (uint32_t)ticks;


 if (0 && !(((uint32_t)100) % (((1000U) * (1000U))) == 0 || (((1000U) * (1000U))) % ((uint32_t)100) == 0)) {
  return (int32_t)((((0 + (__builtin_constant_p(t) ? ((((int)(
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) == (1)) ? ( ((1000000) == (100)) ? (uint64_t) (t) : ((100) > (1000000) && (100) % (1000000) == 0U) ? ((uint64_t)((uint64_t) (t) + ((
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((100) / (1000000)) / 2 : (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((100) / (1000000)) - 1 : 0)) / (((100)/(1000000) ? (100)/(1000000) : 1U))) : ((1000000) > (100) && (1000000) % (100) == 0U) ? (uint64_t) (t)*((1000000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) - 1) / (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 )) * 1000000) <= 
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((uint64_t)((uint64_t) (t)*(1000000) + ((
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)) / (100)) : ((((uint64_t)(t) / (100))*(1000000)) + ((uint64_t)((((uint64_t)(t) % (100))*(1000000)) + ((
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)) / (100)))) ) : ((((uint64_t)(t) / (100))*(1000000)) + ((uint64_t)((((uint64_t)(t) % (100))*(1000000)) + ((
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)) / (100))) )) : ((((int)(
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) == (1)) ? ( ((1000000) == (100)) ? (uint64_t) (t) : ((100) > (1000000) && (100) % (1000000) == 0U) ? z_div64_u32_const(((uint64_t) (t) + ((
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((100) / (1000000)) / 2 : (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((100) / (1000000)) - 1 : 0)), (((100)/(1000000) ? (100)/(1000000) : 1U)), 0) : ((1000000) > (100) && (1000000) % (100) == 0U) ? (uint64_t) (t)*((1000000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) - 1) / (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 )) * 1000000) <= 
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? z_div64_u32_const(((uint64_t) (t)*(1000000) + ((
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)), (100), 0) : ((z_div64_u32_const((t), (100), 0)*(1000000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((t), (100)))*(1000000)) + ((
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)), (100), 0))) ) : ((z_div64_u32_const((t), (100), 0)*(1000000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((t), (100)))*(1000000)) + ((
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)), (100), 0)) ))))) < ((uint64_t)
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0x7fffffffL)
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 )) ? ((0 + (__builtin_constant_p(t) ? ((((int)(
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) == (1)) ? ( ((1000000) == (100)) ? (uint64_t) (t) : ((100) > (1000000) && (100) % (1000000) == 0U) ? ((uint64_t)((uint64_t) (t) + ((
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((100) / (1000000)) / 2 : (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((100) / (1000000)) - 1 : 0)) / (((100)/(1000000) ? (100)/(1000000) : 1U))) : ((1000000) > (100) && (1000000) % (100) == 0U) ? (uint64_t) (t)*((1000000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) - 1) / (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 )) * 1000000) <= 
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((uint64_t)((uint64_t) (t)*(1000000) + ((
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)) / (100)) : ((((uint64_t)(t) / (100))*(1000000)) + ((uint64_t)((((uint64_t)(t) % (100))*(1000000)) + ((
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)) / (100)))) ) : ((((uint64_t)(t) / (100))*(1000000)) + ((uint64_t)((((uint64_t)(t) % (100))*(1000000)) + ((
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)) / (100))) )) : ((((int)(
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) == (1)) ? ( ((1000000) == (100)) ? (uint64_t) (t) : ((100) > (1000000) && (100) % (1000000) == 0U) ? z_div64_u32_const(((uint64_t) (t) + ((
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((100) / (1000000)) / 2 : (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? ((100) / (1000000)) - 1 : 0)), (((100)/(1000000) ? (100)/(1000000) : 1U)), 0) : ((1000000) > (100) && (1000000) % (100) == 0U) ? (uint64_t) (t)*((1000000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) - 1) / (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 )) * 1000000) <= 
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0xffffffffUL)
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? z_div64_u32_const(((uint64_t) (t)*(1000000) + ((
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)), (100), 0) : ((z_div64_u32_const((t), (100), 0)*(1000000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((t), (100)))*(1000000)) + ((
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)), (100), 0))) ) : ((z_div64_u32_const((t), (100), 0)*(1000000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((t), (100)))*(1000000)) + ((
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 0
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) / 2 : (
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 1
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ) ? (100) - 1 : 0)), (100), 0)) ))))) : ((uint64_t)
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                 (0x7fffffffL)
# 157 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ));
 }

 if (((uint64_t)
# 160 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
    (0x7fffffffL) 
# 160 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
    * ((uint32_t)100) / (((1000U) * (1000U)))) < (uint64_t)
# 160 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                                (0x7fffffffL) 
# 160 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                                          &&
     t > (uint32_t)((uint64_t)
# 161 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                  (0x7fffffffL) 
# 161 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                  * ((uint32_t)100) / (((1000U) * (1000U))))) {
  return 
# 162 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
        (0x7fffffffL)
# 162 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                 ;
 }


 if (((uint32_t)100) % ((1000U) * (1000U)) == 0) {
  return (int32_t)(((t) + (((((uint32_t)100))/(((1000U) * (1000U))) ? (((uint32_t)100))/(((1000U) * (1000U))) : 1U)) - 1) / (((((uint32_t)100))/(((1000U) * (1000U))) ? (((uint32_t)100))/(((1000U) * (1000U))) : 1U)));
 }


 if (((1000U) * (1000U)) % ((uint32_t)100) == 0) {
  return (int32_t)(t * ((((1000U) * (1000U)))/(((uint32_t)100)) ? (((1000U) * (1000U)))/(((uint32_t)100)) : 1U));
 }

 if (((uint64_t)((uint32_t)100) * ((((1000U) * (1000U))) + 1U) <= 
# 175 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
    (0xffffffffUL)
# 175 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
    )) {
  return (int32_t)(((t) / ((uint32_t)100)) * (((1000U) * (1000U))) + (((((t) % ((uint32_t)100)) * (((1000U) * (1000U)))) + (((uint32_t)100)) - 1) / (((uint32_t)100))));
 }

 if (((uint64_t)((uint32_t)100) * ((1000U) + 1U) <= 
# 179 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
    (0xffffffffUL)
# 179 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
    )) {
  return z_sleep_ticks_to_int32_us_split(t);
 }


 return (int32_t)((((0 + (__builtin_constant_p(t) ? ((((int)(
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) == (1)) ? ( ((1000000) == (100)) ? (uint64_t) (t) : ((100) > (1000000) && (100) % (1000000) == 0U) ? ((uint64_t)((uint64_t) (t) + ((
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((100) / (1000000)) / 2 : (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((100) / (1000000)) - 1 : 0)) / (((100)/(1000000) ? (100)/(1000000) : 1U))) : ((1000000) > (100) && (1000000) % (100) == 0U) ? (uint64_t) (t)*((1000000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) - 1) / (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                )) * 1000000) <= 
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((uint64_t)((uint64_t) (t)*(1000000) + ((
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)) / (100)) : ((((uint64_t)(t) / (100))*(1000000)) + ((uint64_t)((((uint64_t)(t) % (100))*(1000000)) + ((
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)) / (100)))) ) : ((((uint64_t)(t) / (100))*(1000000)) + ((uint64_t)((((uint64_t)(t) % (100))*(1000000)) + ((
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)) / (100))) )) : ((((int)(
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) == (1)) ? ( ((1000000) == (100)) ? (uint64_t) (t) : ((100) > (1000000) && (100) % (1000000) == 0U) ? z_div64_u32_const(((uint64_t) (t) + ((
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((100) / (1000000)) / 2 : (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((100) / (1000000)) - 1 : 0)), (((100)/(1000000) ? (100)/(1000000) : 1U)), 0) : ((1000000) > (100) && (1000000) % (100) == 0U) ? (uint64_t) (t)*((1000000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) - 1) / (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                )) * 1000000) <= 
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? z_div64_u32_const(((uint64_t) (t)*(1000000) + ((
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)), (100), 0) : ((z_div64_u32_const((t), (100), 0)*(1000000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((t), (100)))*(1000000)) + ((
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)), (100), 0))) ) : ((z_div64_u32_const((t), (100), 0)*(1000000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((t), (100)))*(1000000)) + ((
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)), (100), 0)) ))))) < ((uint64_t)
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0x7fffffffL)
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                )) ? ((0 + (__builtin_constant_p(t) ? ((((int)(
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) == (1)) ? ( ((1000000) == (100)) ? (uint64_t) (t) : ((100) > (1000000) && (100) % (1000000) == 0U) ? ((uint64_t)((uint64_t) (t) + ((
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((100) / (1000000)) / 2 : (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((100) / (1000000)) - 1 : 0)) / (((100)/(1000000) ? (100)/(1000000) : 1U))) : ((1000000) > (100) && (1000000) % (100) == 0U) ? (uint64_t) (t)*((1000000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) - 1) / (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                )) * 1000000) <= 
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((uint64_t)((uint64_t) (t)*(1000000) + ((
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)) / (100)) : ((((uint64_t)(t) / (100))*(1000000)) + ((uint64_t)((((uint64_t)(t) % (100))*(1000000)) + ((
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)) / (100)))) ) : ((((uint64_t)(t) / (100))*(1000000)) + ((uint64_t)((((uint64_t)(t) % (100))*(1000000)) + ((
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)) / (100))) )) : ((((int)(
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) == (1)) ? ( ((1000000) == (100)) ? (uint64_t) (t) : ((100) > (1000000) && (100) % (1000000) == 0U) ? z_div64_u32_const(((uint64_t) (t) + ((
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((100) / (1000000)) / 2 : (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? ((100) / (1000000)) - 1 : 0)), (((100)/(1000000) ? (100)/(1000000) : 1U)), 0) : ((1000000) > (100) && (1000000) % (100) == 0U) ? (uint64_t) (t)*((1000000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) - 1) / (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                )) * 1000000) <= 
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0xffffffffUL)
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? z_div64_u32_const(((uint64_t) (t)*(1000000) + ((
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)), (100), 0) : ((z_div64_u32_const((t), (100), 0)*(1000000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((t), (100)))*(1000000)) + ((
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)), (100), 0))) ) : ((z_div64_u32_const((t), (100), 0)*(1000000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((t), (100)))*(1000000)) + ((
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                0
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) / 2 : (
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                1
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ) ? (100) - 1 : 0)), (100), 0)) ))))) : ((uint64_t)
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                (0x7fffffffL)
# 184 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                ));
}
# 204 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
static inline __attribute__((always_inline)) int32_t k_sleep(k_timeout_t timeout)
{
 k_ticks_t ticks = k_sleep_ticks(timeout);


 if (((timeout).ticks == (((k_timeout_t) { .ticks = (((k_ticks_t)(-1))) })).ticks)) {
  return (int32_t)((k_ticks_t)(-1));
 }

 return z_sleep_ticks_to_int32_ms(ticks);
}
# 227 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
static inline __attribute__((always_inline)) int32_t k_msleep(int32_t ms)
{
 return k_sleep(((k_timeout_t) { .ticks = ((k_ticks_t)(0 + (__builtin_constant_p((((ms) > (0)) ? (ms) : (0))) ? ((((int)(
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               1
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) == (1)) ? ( ((100) == (1000)) ? (uint64_t) ((((ms) > (0)) ? (ms) : (0))) : ((1000) > (100) && (1000) % (100) == 0U) ? ((uint64_t)((uint64_t) ((((ms) > (0)) ? (ms) : (0))) + ((
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               0
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? ((1000) / (100)) / 2 : (
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               1
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? ((1000) / (100)) - 1 : 0)) / (((1000)/(100) ? (1000)/(100) : 1U))) : ((100) > (1000) && (100) % (1000) == 0U) ? (uint64_t) ((((ms) > (0)) ? (ms) : (0)))*((100) / (1000)) : ((((((365 * 24ULL * 3600ULL * 1000) + (
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               (0xffffffffUL)
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) - 1) / (
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               (0xffffffffUL)
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               )) * 100) <= 
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               (0xffffffffUL)
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? ((uint64_t)((uint64_t) ((((ms) > (0)) ? (ms) : (0)))*(100) + ((
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               0
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? (1000) / 2 : (
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               1
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? (1000) - 1 : 0)) / (1000)) : ((((uint64_t)((((ms) > (0)) ? (ms) : (0))) / (1000))*(100)) + ((uint64_t)((((uint64_t)((((ms) > (0)) ? (ms) : (0))) % (1000))*(100)) + ((
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               0
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? (1000) / 2 : (
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               1
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? (1000) - 1 : 0)) / (1000)))) ) : ((((uint64_t)((((ms) > (0)) ? (ms) : (0))) / (1000))*(100)) + ((uint64_t)((((uint64_t)((((ms) > (0)) ? (ms) : (0))) % (1000))*(100)) + ((
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               0
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? (1000) / 2 : (
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               1
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? (1000) - 1 : 0)) / (1000))) )) : ((((int)(
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               1
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) == (1)) ? ( ((100) == (1000)) ? (uint64_t) ((((ms) > (0)) ? (ms) : (0))) : ((1000) > (100) && (1000) % (100) == 0U) ? z_div64_u32_const(((uint64_t) ((((ms) > (0)) ? (ms) : (0))) + ((
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               0
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? ((1000) / (100)) / 2 : (
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               1
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? ((1000) / (100)) - 1 : 0)), (((1000)/(100) ? (1000)/(100) : 1U)), 0) : ((100) > (1000) && (100) % (1000) == 0U) ? (uint64_t) ((((ms) > (0)) ? (ms) : (0)))*((100) / (1000)) : ((((((365 * 24ULL * 3600ULL * 1000) + (
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               (0xffffffffUL)
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) - 1) / (
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               (0xffffffffUL)
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               )) * 100) <= 
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               (0xffffffffUL)
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? z_div64_u32_const(((uint64_t) ((((ms) > (0)) ? (ms) : (0)))*(100) + ((
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               0
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? (1000) / 2 : (
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               1
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? (1000) - 1 : 0)), (1000), 0) : ((z_div64_u32_const(((((ms) > (0)) ? (ms) : (0))), (1000), 0)*(100)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const(((((ms) > (0)) ? (ms) : (0))), (1000)))*(100)) + ((
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               0
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? (1000) / 2 : (
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               1
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? (1000) - 1 : 0)), (1000), 0))) ) : ((z_div64_u32_const(((((ms) > (0)) ? (ms) : (0))), (1000), 0)*(100)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const(((((ms) > (0)) ? (ms) : (0))), (1000)))*(100)) + ((
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               0
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? (1000) / 2 : (
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
               1
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
               ) ? (1000) - 1 : 0)), (1000), 0)) ))))) }));
}
# 248 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
static inline __attribute__((always_inline)) int32_t k_usleep(int32_t us)
{
 k_ticks_t ticks = k_sleep_ticks(((k_timeout_t) { .ticks = ((k_ticks_t)(0 + (__builtin_constant_p((((us) > (0)) ? (us) : (0))) ? ((((int)(
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                1
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) == (1)) ? ( ((100) == (1000000)) ? (uint64_t) ((((us) > (0)) ? (us) : (0))) : ((1000000) > (100) && (1000000) % (100) == 0U) ? ((uint64_t)((uint64_t) ((((us) > (0)) ? (us) : (0))) + ((
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                0
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? ((1000000) / (100)) / 2 : (
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                1
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? ((1000000) / (100)) - 1 : 0)) / (((1000000)/(100) ? (1000000)/(100) : 1U))) : ((100) > (1000000) && (100) % (1000000) == 0U) ? (uint64_t) ((((us) > (0)) ? (us) : (0)))*((100) / (1000000)) : ((((((365 * 24ULL * 3600ULL * 1000000) + (
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                (0xffffffffUL)
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) - 1) / (
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                (0xffffffffUL)
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                )) * 100) <= 
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                (0xffffffffUL)
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? ((uint64_t)((uint64_t) ((((us) > (0)) ? (us) : (0)))*(100) + ((
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                0
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? (1000000) / 2 : (
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                1
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? (1000000) - 1 : 0)) / (1000000)) : ((((uint64_t)((((us) > (0)) ? (us) : (0))) / (1000000))*(100)) + ((uint64_t)((((uint64_t)((((us) > (0)) ? (us) : (0))) % (1000000))*(100)) + ((
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                0
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? (1000000) / 2 : (
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                1
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? (1000000) - 1 : 0)) / (1000000)))) ) : ((((uint64_t)((((us) > (0)) ? (us) : (0))) / (1000000))*(100)) + ((uint64_t)((((uint64_t)((((us) > (0)) ? (us) : (0))) % (1000000))*(100)) + ((
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                0
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? (1000000) / 2 : (
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                1
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? (1000000) - 1 : 0)) / (1000000))) )) : ((((int)(
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                1
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) == (1)) ? ( ((100) == (1000000)) ? (uint64_t) ((((us) > (0)) ? (us) : (0))) : ((1000000) > (100) && (1000000) % (100) == 0U) ? z_div64_u32_const(((uint64_t) ((((us) > (0)) ? (us) : (0))) + ((
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                0
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? ((1000000) / (100)) / 2 : (
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                1
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? ((1000000) / (100)) - 1 : 0)), (((1000000)/(100) ? (1000000)/(100) : 1U)), 0) : ((100) > (1000000) && (100) % (1000000) == 0U) ? (uint64_t) ((((us) > (0)) ? (us) : (0)))*((100) / (1000000)) : ((((((365 * 24ULL * 3600ULL * 1000000) + (
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                (0xffffffffUL)
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) - 1) / (
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                (0xffffffffUL)
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                )) * 100) <= 
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                (0xffffffffUL)
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? z_div64_u32_const(((uint64_t) ((((us) > (0)) ? (us) : (0)))*(100) + ((
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                0
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? (1000000) / 2 : (
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                1
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? (1000000) - 1 : 0)), (1000000), 0) : ((z_div64_u32_const(((((us) > (0)) ? (us) : (0))), (1000000), 0)*(100)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const(((((us) > (0)) ? (us) : (0))), (1000000)))*(100)) + ((
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                0
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? (1000000) / 2 : (
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                1
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? (1000000) - 1 : 0)), (1000000), 0))) ) : ((z_div64_u32_const(((((us) > (0)) ? (us) : (0))), (1000000), 0)*(100)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const(((((us) > (0)) ? (us) : (0))), (1000000)))*(100)) + ((
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                0
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? (1000000) / 2 : (
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 3 4
                                1
# 250 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h"
                                ) ? (1000000) - 1 : 0)), (1000000), 0)) ))))) }));

 return z_sleep_ticks_to_int32_us(ticks);
}







# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/sleep.h" 1
# 23 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/sleep.h"
extern k_ticks_t z_impl_k_sleep_ticks(k_timeout_t timeout);

static inline k_ticks_t k_sleep_ticks(k_timeout_t timeout)
{
# 35 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/sleep.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 35 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/sleep.h" 3 4
0
# 35 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/sleep.h"
);
 return z_impl_k_sleep_ticks(timeout);
}
# 262 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sleep.h" 2
# 24 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 2


# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h" 1
# 51 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
typedef uint16_t ring_buf_idx_t;
typedef uint16_t ring_buf_size_t;
# 68 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
struct ring_buf {

 uint8_t *buffer;
 ring_buf_size_t size;
 ring_buf_idx_t read_idx;
 ring_buf_idx_t write_idx;





};
# 89 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
static inline __attribute__((always_inline)) ring_buf_idx_t rb_idx_advance(size_t value, ring_buf_size_t size)
{
 size_t lim = 2U * size;

 return (ring_buf_idx_t)(value >= lim ? value - lim : value);
}
# 113 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
static inline __attribute__((always_inline)) ring_buf_idx_t rb_load_acquire(const ring_buf_idx_t *p)
{
 ring_buf_idx_t v;




 v = *(const volatile ring_buf_idx_t *)p;
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 121 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h" 3 4
0
# 121 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
);

 return v;
}

static inline __attribute__((always_inline)) ring_buf_idx_t rb_load_relaxed(const ring_buf_idx_t *p)
{



 return *p;

}

static inline __attribute__((always_inline)) void rb_store_release(ring_buf_idx_t *p, ring_buf_idx_t v)
{



 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 140 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h" 3 4
0
# 140 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
);
 *(volatile ring_buf_idx_t *)p = v;

}

static inline __attribute__((always_inline)) void rb_store_relaxed(ring_buf_idx_t *p, ring_buf_idx_t v)
{



 *p = v;

}
# 198 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
static inline uint32_t ring_buf_capacity_get(const struct ring_buf *rb)
{
 return rb->size;
}
# 210 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
static inline uint32_t ring_buf_size_get(const struct ring_buf *rb)
{
 ring_buf_idx_t write_idx = rb_load_acquire(&rb->write_idx);
 ring_buf_idx_t read_idx = rb_load_acquire(&rb->read_idx);
 ring_buf_size_t occ = write_idx - read_idx;

 if (write_idx < read_idx) {
  occ += 2U * rb->size;
 }
 return occ;
}
# 229 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
static inline uint32_t ring_buf_space_get(const struct ring_buf *rb)
{
 return ring_buf_capacity_get(rb) - ring_buf_size_get(rb);
}
# 241 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
static inline 
# 241 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h" 3 4
             _Bool 
# 241 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
                  ring_buf_is_empty(const struct ring_buf *rb)
{
 ring_buf_idx_t write_idx = rb_load_acquire(&rb->write_idx);
 ring_buf_idx_t read_idx = rb_load_acquire(&rb->read_idx);

 return write_idx == read_idx;
}
# 256 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
static inline 
# 256 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h" 3 4
             _Bool 
# 256 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
                  ring_buf_is_full(const struct ring_buf *rb)
{
 return ring_buf_size_get(rb) == ring_buf_capacity_get(rb);
}






static inline void ring_buf_reset(struct ring_buf *rb)
{
 rb_store_relaxed(&rb->read_idx, 0);
 rb_store_relaxed(&rb->write_idx, 0);




}
# 288 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
static inline void ring_buf_init(struct ring_buf *rb, uint32_t size, uint8_t *data)
{
 ((void)0);

 rb->size = (ring_buf_size_t)size;
 rb->buffer = data;
 ring_buf_reset(rb);
}
# 314 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
static inline uint32_t ring_buf_put_ptr(struct ring_buf *rb, uint8_t **data, size_t offset)
{
 ring_buf_idx_t write_idx = rb_load_relaxed(&rb->write_idx);
 ring_buf_idx_t read_idx = rb_load_acquire(&rb->read_idx);
 ring_buf_idx_t off, avail;

 ((void)0);
 if (offset > 0) {
  write_idx = rb_idx_advance((size_t)write_idx + offset, rb->size);
 }

 if (write_idx >= rb->size) {
  off = write_idx - rb->size;
  avail = (read_idx >= rb->size ? rb->size : read_idx) - off;
 } else {
  off = write_idx;
  avail = (read_idx >= rb->size ? read_idx - rb->size : rb->size) - off;
 }
 *data = &rb->buffer[off];
 return avail;
}
# 345 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
static inline void ring_buf_commit(struct ring_buf *rb, size_t size)
{
 size_t write_idx = rb_load_relaxed(&rb->write_idx);

 ((void)0);
 rb_store_release(&rb->write_idx, rb_idx_advance(write_idx + size, rb->size));
}
# 370 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
static inline uint32_t ring_buf_get_ptr(struct ring_buf *rb, uint8_t **data, size_t offset)
{
 ring_buf_idx_t read_idx = rb_load_relaxed(&rb->read_idx);
 ring_buf_idx_t write_idx = rb_load_acquire(&rb->write_idx);
 ring_buf_idx_t off, avail;

 ((void)0);
 if (offset > 0) {
  read_idx = rb_idx_advance((size_t)read_idx + offset, rb->size);
 }

 if (read_idx >= rb->size) {
  off = read_idx - rb->size;
  avail = (write_idx >= rb->size ? write_idx : 2U * rb->size) - read_idx;
 } else {
  off = read_idx;
  avail = (write_idx >= rb->size ? rb->size : write_idx) - read_idx;
 }
 *data = &rb->buffer[off];
 return avail;
}
# 401 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
static inline void ring_buf_consume(struct ring_buf *rb, size_t size)
{
 size_t read_idx = rb_load_relaxed(&rb->read_idx);

 ((void)0);
 rb_store_release(&rb->read_idx, rb_idx_advance(read_idx + size, rb->size));
}
# 418 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
static inline uint32_t ring_buf_put(struct ring_buf *rb, const uint8_t *data, uint32_t size)
{
 uint8_t *dst;
 uint32_t total = 0;
 uint32_t chunk;
 uint32_t avail;

 do {
  avail = ring_buf_put_ptr(rb, &dst, total);
  chunk = (((avail) < (size - total)) ? (avail) : (size - total));
  if (chunk == 0U) {
   break;
  }
  memcpy(dst, &data[total], chunk);
  total += chunk;
 } while (total < size);
 ring_buf_commit(rb, total);

 return total;
}
# 448 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
static inline uint32_t ring_buf_get(struct ring_buf *rb, uint8_t *data, uint32_t size)
{
 uint8_t *src;
 uint32_t chunk;
 uint32_t avail;
 uint32_t total = 0;

 do {
  avail = ring_buf_get_ptr(rb, &src, total);
  chunk = (((avail) < (size - total)) ? (avail) : (size - total));
  if (chunk == 0U) {
   break;
  }
  if (!0 || data != 
# 461 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h" 3 4
                                                ((void *)0)
# 461 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
                                                    ) {
   memcpy(&data[total], src, chunk);
  }
  total += chunk;
 } while (total < size);
 ring_buf_consume(rb, total);

 return total;
}
# 483 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/sys/ring_buffer.h"
static inline uint32_t ring_buf_peek(const struct ring_buf *rb, uint8_t *data, uint32_t size)
{
 uint8_t *src;
 uint32_t chunk;
 uint32_t avail;
 uint32_t total = 0;

 do {
  avail = ring_buf_get_ptr((struct ring_buf *)rb, &src, total);
  chunk = (((avail) < (size - total)) ? (avail) : (size - total));
  if (chunk == 0U) {
   break;
  }
  memcpy(&data[total], src, chunk);
  total += chunk;
 } while (total < size);

 return total;
}
# 27 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 2
# 36 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
_Static_assert((sizeof(int32_t) == sizeof(int)), "" );
_Static_assert((sizeof(int64_t) == sizeof(long long)), "" );
_Static_assert((sizeof(intptr_t) == sizeof(long)), "" );
# 114 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_thread;
struct k_mutex;
struct k_sem;
struct k_msgq;
struct k_mbox;
struct k_pipe;
struct k_queue;
struct k_fifo;
struct k_lifo;
struct k_stack;
struct k_mem_slab;
struct k_timer;
struct k_poll_event;
struct k_poll_signal;
struct k_mem_domain;
struct k_mem_partition;
struct k_futex;
struct k_event;






enum execution_context_types {
 K_ISR = 0,
 K_COOP_THREAD,
 K_PREEMPT_THREAD,
};


struct k_work_poll;
typedef int (*_poller_cb_t)(struct k_poll_event *event, uint32_t state);
# 166 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void
 k_thread_runtime_stats_longest_frame_reset(__attribute__((__unused__)) struct k_thread *thread)
{



}







typedef void (*k_thread_user_cb_t)(const struct k_thread *thread,
       void *user_data);
# 198 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_thread_foreach(k_thread_user_cb_t user_cb, void *user_data);
# 222 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline
void k_thread_foreach_filter_by_cpu(unsigned int cpu,
        k_thread_user_cb_t user_cb, void *user_data)
{
 ((void)0);
 (void)(cpu);
 k_thread_foreach(user_cb, user_data);
}
# 259 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_thread_foreach_unlocked(
 k_thread_user_cb_t user_cb, void *user_data);
# 297 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline
void k_thread_foreach_unlocked_filter_by_cpu(unsigned int cpu,
          k_thread_user_cb_t user_cb, void *user_data)
{
 ((void)0);
 (void)(cpu);
 k_thread_foreach_unlocked(user_cb, user_data);
}
# 448 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline k_thread_stack_t *k_thread_stack_alloc(size_t size, int flags);
# 462 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_thread_stack_free(k_thread_stack_t *stack);
# 515 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline k_tid_t k_thread_create(struct k_thread *new_thread,
      k_thread_stack_t *stack,
      size_t stack_size,
      k_thread_entry_t entry,
      void *p1, void *p2, void *p3,
      int prio, uint32_t options, k_timeout_t delay);
# 543 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
__attribute__((__noreturn__)) void k_thread_user_mode_enter(k_thread_entry_t entry,
         void *p1, void *p2,
         void *p3);
# 577 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_thread_heap_assign(struct k_thread *thread,
     struct k_heap *heap)
{
 thread->resource_pool = heap;
}
# 746 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_thread_join(struct k_thread *thread, k_timeout_t timeout);
# 764 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_busy_wait(uint32_t usec_to_wait);
# 777 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"

# 777 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
_Bool 
# 777 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
    k_can_yield(void);
# 786 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_yield(void);
# 797 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_wakeup(k_tid_t thread);
# 812 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
__attribute__((__const__))
static inline k_tid_t k_sched_current_thread_query(void);
# 826 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline 
# 826 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
             _Bool 
# 826 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
                  k_is_pre_kernel(void)
{
 extern 
# 828 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       _Bool 
# 828 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
            z_sys_post_kernel;






 if (k_is_user_context()) {
  return 
# 836 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
        0
# 836 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
             ;
 }
# 847 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 847 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
0
# 847 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
);

 return !z_sys_post_kernel;
}







__attribute__((__const__))
static inline k_tid_t k_current_get(void)
{
 ((void)0);




 extern _Thread_local k_tid_t z_tls_current;

 return z_tls_current;



}
# 884 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline 
# 884 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
             _Bool 
# 884 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
                  k_thread_is_user_thread(const struct k_thread *thread)
{
 return (thread->base.user_options & ((1UL << (2)))) != 0U;
}
# 909 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_thread_abort(k_tid_t thread);

k_ticks_t z_timeout_expires(const struct _timeout *timeout);
k_ticks_t z_timeout_remaining(const struct _timeout *timeout);
# 923 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline k_ticks_t k_thread_timeout_expires_ticks(const struct k_thread *thread);

static inline k_ticks_t z_impl_k_thread_timeout_expires_ticks(
      const struct k_thread *thread)
{
 return z_timeout_expires(&thread->base.timeout);
}
# 938 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline k_ticks_t k_thread_timeout_remaining_ticks(const struct k_thread *thread);

static inline k_ticks_t z_impl_k_thread_timeout_remaining_ticks(
      const struct k_thread *thread)
{
 return z_timeout_remaining(&thread->base.timeout);
}






struct _static_thread_data {
 struct k_thread *init_thread;
 k_thread_stack_t *init_stack;
 unsigned int init_stack_size;
 k_thread_entry_t init_entry;
 void *init_p1;
 void *init_p2;
 void *init_p3;
 int init_prio;
 uint32_t init_options;
 const char *init_name;



 k_timeout_t init_delay;

};
# 1097 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_thread_priority_get(k_tid_t thread);
# 1124 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_thread_priority_set(k_tid_t thread, int prio);
# 1226 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_reschedule(void);
# 1338 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_thread_suspend(k_tid_t thread);
# 1351 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_thread_resume(k_tid_t thread);
# 1366 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_thread_start(k_tid_t thread)
{
 k_wakeup(thread);
}
# 1397 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_sched_time_slice_set(int32_t slice, int prio);
# 1437 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_thread_time_slice_set(struct k_thread *th, int32_t slice_ticks,
        k_thread_timeslice_fn_t expired, void *data);
# 1458 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"

# 1458 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
_Bool 
# 1458 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
    k_is_in_isr(void);
# 1476 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_is_preempt_thread(void);
# 1512 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_sched_lock(void);
# 1521 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_sched_unlock(void);
# 1535 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_thread_custom_data_set(void *value);
# 1544 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void *k_thread_custom_data_get(void);
# 1562 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_thread_name_set(k_tid_t thread, const char *str);
# 1572 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
const char *k_thread_name_get(k_tid_t thread);
# 1586 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_thread_name_copy(k_tid_t thread, char *buf,
     size_t size);
# 1601 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
const char *k_thread_state_str(k_tid_t thread_id, char *buf, size_t buf_size);
# 1843 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_timer {
# 1852 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
 struct _timeout timeout;


 _wait_q_t wait_q;


 void (*expiry_fn)(struct k_timer *timer);


 void (*stop_fn)(struct k_timer *timer);


 k_timeout_t period;


 uint32_t status;


 void *user_data;







};
# 1932 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
typedef void (*k_timer_expiry_t)(struct k_timer *timer);
# 1948 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
typedef void (*k_timer_stop_t)(struct k_timer *timer);
# 2010 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_timer_init(struct k_timer *timer,
    k_timer_expiry_t expiry_fn,
    k_timer_stop_t stop_fn);
# 2031 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_timer_start(struct k_timer *timer,
        k_timeout_t duration, k_timeout_t period);
# 2050 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_timer_stop(struct k_timer *timer);
# 2064 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_timer_status_get(struct k_timer *timer);
# 2083 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_timer_status_sync(struct k_timer *timer);
# 2098 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline k_ticks_t k_timer_expires_ticks(const struct k_timer *timer);

static inline k_ticks_t z_impl_k_timer_expires_ticks(
           const struct k_timer *timer)
{
 return z_timeout_expires(&timer->timeout);
}
# 2116 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline k_ticks_t k_timer_remaining_ticks(const struct k_timer *timer);

static inline k_ticks_t z_impl_k_timer_remaining_ticks(
           const struct k_timer *timer)
{
 return z_timeout_remaining(&timer->timeout);
}
# 2134 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_timer_remaining_get(struct k_timer *timer)
{
 return (0 + (__builtin_constant_p(k_timer_remaining_ticks(timer)) ? ((((int)(
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       1
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) == (1)) ? ( ((1000) == (100)) ? (uint32_t) (k_timer_remaining_ticks(timer)) : ((100) > (1000) && (100) % (1000) == 0U) ? ((uint64_t) (k_timer_remaining_ticks(timer)) <= 0xffffffffU - ((
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1000)) / 2 : (
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       1
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1000)) - 1 : 0) ? ((uint32_t)((k_timer_remaining_ticks(timer)) + ((
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1000)) / 2 : (
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       1
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1000)) - 1 : 0)) / (uint32_t)((100)/(1000) ? (100)/(1000) : 1U)) : (uint32_t) ((uint64_t)((uint64_t) (k_timer_remaining_ticks(timer)) + ((
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1000)) / 2 : (
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       1
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1000)) - 1 : 0)) / (((100)/(1000) ? (100)/(1000) : 1U))) ) : ((1000) > (100) && (1000) % (100) == 0U) ? ((uint32_t) (((uint32_t) (k_timer_remaining_ticks(timer)))*((uint32_t) ((1000) / (100))))) : ((uint32_t) ((uint64_t)((uint64_t) (k_timer_remaining_ticks(timer))*(1000) + ((
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) / 2 : (
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       1
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) - 1 : 0)) / (100))) ) : ((uint32_t) ((uint64_t)((uint64_t) (k_timer_remaining_ticks(timer))*(1000) + ((
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) / 2 : (
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       1
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) - 1 : 0)) / (100))) )) : ((((int)(
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       1
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) == (1)) ? ( ((1000) == (100)) ? (uint32_t) (k_timer_remaining_ticks(timer)) : ((100) > (1000) && (100) % (1000) == 0U) ? ((uint64_t) (k_timer_remaining_ticks(timer)) <= 0xffffffffU - ((
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1000)) / 2 : (
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       1
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1000)) - 1 : 0) ? ((uint32_t)((k_timer_remaining_ticks(timer)) + ((
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1000)) / 2 : (
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       1
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1000)) - 1 : 0)) / (uint32_t)((100)/(1000) ? (100)/(1000) : 1U)) : (uint32_t) z_div64_u32_const(((uint64_t) (k_timer_remaining_ticks(timer)) + ((
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1000)) / 2 : (
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       1
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1000)) - 1 : 0)), (((100)/(1000) ? (100)/(1000) : 1U)), 0) ) : ((1000) > (100) && (1000) % (100) == 0U) ? ((uint32_t) (((uint32_t) (k_timer_remaining_ticks(timer)))*((uint32_t) ((1000) / (100))))) : ((uint32_t) z_div64_u32_const(((uint64_t) (k_timer_remaining_ticks(timer))*(1000) + ((
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) / 2 : (
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       1
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) - 1 : 0)), (100), 0)) ) : ((uint32_t) z_div64_u32_const(((uint64_t) (k_timer_remaining_ticks(timer))*(1000) + ((
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) / 2 : (
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       1
# 2136 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) - 1 : 0)), (100), 0)) ))));
}
# 2153 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_timer_user_data_set(struct k_timer *timer, void *user_data);




static inline void z_impl_k_timer_user_data_set(struct k_timer *timer,
            void *user_data)
{
 timer->user_data = user_data;
}
# 2171 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void *k_timer_user_data_get(const struct k_timer *timer);

static inline void *z_impl_k_timer_user_data_get(const struct k_timer *timer)
{
 return timer->user_data;
}
# 2198 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_timer_cleanup(struct k_timer *timer);
# 2217 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int64_t k_uptime_ticks(void);
# 2242 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int64_t k_uptime_get(void)
{
 return (0 + (__builtin_constant_p(k_uptime_ticks()) ? ((((int)(
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       1
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) == (1)) ? ( ((1000) == (100)) ? (uint64_t) (k_uptime_ticks()) : ((100) > (1000) && (100) % (1000) == 0U) ? ((uint64_t)((uint64_t) (k_uptime_ticks()) + ((
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1000)) / 2 : (
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1000)) - 1 : 0)) / (((100)/(1000) ? (100)/(1000) : 1U))) : ((1000) > (100) && (1000) % (100) == 0U) ? (uint64_t) (k_uptime_ticks())*((1000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       (0xffffffffUL)
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) - 1) / (
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       (0xffffffffUL)
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       )) * 1000) <= 
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       (0xffffffffUL)
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((uint64_t)((uint64_t) (k_uptime_ticks())*(1000) + ((
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) / 2 : (
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) - 1 : 0)) / (100)) : ((((uint64_t)(k_uptime_ticks()) / (100))*(1000)) + ((uint64_t)((((uint64_t)(k_uptime_ticks()) % (100))*(1000)) + ((
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) / 2 : (
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) - 1 : 0)) / (100)))) ) : ((((uint64_t)(k_uptime_ticks()) / (100))*(1000)) + ((uint64_t)((((uint64_t)(k_uptime_ticks()) % (100))*(1000)) + ((
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) / 2 : (
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) - 1 : 0)) / (100))) )) : ((((int)(
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       1
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) == (1)) ? ( ((1000) == (100)) ? (uint64_t) (k_uptime_ticks()) : ((100) > (1000) && (100) % (1000) == 0U) ? z_div64_u32_const(((uint64_t) (k_uptime_ticks()) + ((
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1000)) / 2 : (
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1000)) - 1 : 0)), (((100)/(1000) ? (100)/(1000) : 1U)), 0) : ((1000) > (100) && (1000) % (100) == 0U) ? (uint64_t) (k_uptime_ticks())*((1000) / (100)) : ((((((365 * 24ULL * 3600ULL * 100) + (
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       (0xffffffffUL)
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) - 1) / (
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       (0xffffffffUL)
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       )) * 1000) <= 
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       (0xffffffffUL)
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? z_div64_u32_const(((uint64_t) (k_uptime_ticks())*(1000) + ((
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) / 2 : (
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) - 1 : 0)), (100), 0) : ((z_div64_u32_const((k_uptime_ticks()), (100), 0)*(1000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((k_uptime_ticks()), (100)))*(1000)) + ((
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) / 2 : (
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) - 1 : 0)), (100), 0))) ) : ((z_div64_u32_const((k_uptime_ticks()), (100), 0)*(1000)) + z_div64_u32_const(((((uint64_t)z_mod64_u32_const((k_uptime_ticks()), (100)))*(1000)) + ((
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) / 2 : (
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2244 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) - 1 : 0)), (100), 0)) ))));
}
# 2266 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_uptime_get_32(void)
{
 return (uint32_t)k_uptime_get();
}
# 2279 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_uptime_seconds(void)
{
 return (0 + (__builtin_constant_p(k_uptime_ticks()) ? ((((int)(
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       1
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) == (1)) ? ( ((1) == (100)) ? (uint32_t) (k_uptime_ticks()) : ((100) > (1) && (100) % (1) == 0U) ? ((uint64_t) (k_uptime_ticks()) <= 0xffffffffU - ((
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1)) / 2 : (
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1)) - 1 : 0) ? ((uint32_t)((k_uptime_ticks()) + ((
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1)) / 2 : (
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1)) - 1 : 0)) / (uint32_t)((100)/(1) ? (100)/(1) : 1U)) : (uint32_t) ((uint64_t)((uint64_t) (k_uptime_ticks()) + ((
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1)) / 2 : (
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1)) - 1 : 0)) / (((100)/(1) ? (100)/(1) : 1U))) ) : ((1) > (100) && (1) % (100) == 0U) ? ((uint32_t) (((uint32_t) (k_uptime_ticks()))*((uint32_t) ((1) / (100))))) : ((uint32_t) ((uint64_t)((uint64_t) (k_uptime_ticks())*(1) + ((
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) / 2 : (
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) - 1 : 0)) / (100))) ) : ((uint32_t) ((uint64_t)((uint64_t) (k_uptime_ticks())*(1) + ((
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) / 2 : (
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) - 1 : 0)) / (100))) )) : ((((int)(
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       1
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) == (1)) ? ( ((1) == (100)) ? (uint32_t) (k_uptime_ticks()) : ((100) > (1) && (100) % (1) == 0U) ? ((uint64_t) (k_uptime_ticks()) <= 0xffffffffU - ((
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1)) / 2 : (
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1)) - 1 : 0) ? ((uint32_t)((k_uptime_ticks()) + ((
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1)) / 2 : (
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1)) - 1 : 0)) / (uint32_t)((100)/(1) ? (100)/(1) : 1U)) : (uint32_t) z_div64_u32_const(((uint64_t) (k_uptime_ticks()) + ((
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1)) / 2 : (
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? ((100) / (1)) - 1 : 0)), (((100)/(1) ? (100)/(1) : 1U)), 0) ) : ((1) > (100) && (1) % (100) == 0U) ? ((uint32_t) (((uint32_t) (k_uptime_ticks()))*((uint32_t) ((1) / (100))))) : ((uint32_t) z_div64_u32_const(((uint64_t) (k_uptime_ticks())*(1) + ((
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) / 2 : (
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) - 1 : 0)), (100), 0)) ) : ((uint32_t) z_div64_u32_const(((uint64_t) (k_uptime_ticks())*(1) + ((
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) / 2 : (
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       0
# 2281 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       ) ? (100) - 1 : 0)), (100), 0)) ))));
}
# 2295 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int64_t k_uptime_delta(int64_t *reftime)
{
 int64_t uptime, delta;

 uptime = k_uptime_get();
 delta = uptime - *reftime;
 *reftime = uptime;

 return delta;
}
# 2314 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_cycle_get_32(void)
{
 return arch_k_cycle_get_32();
}
# 2332 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint64_t k_cycle_get_64(void)
{
 if (!0) {
  ((void)0)
                                                  ;
  return 0;
 }

 return arch_k_cycle_get_64();
}
# 2353 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_queue {



 sys_sflist_t data_q;
 struct k_spinlock lock;
 _wait_q_t wait_q;









};
# 2420 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_queue_init(struct k_queue *queue);
# 2439 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_queue_cancel_wait(struct k_queue *queue);
# 2463 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_queue_append(struct k_queue *queue, void *data);
# 2498 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int32_t k_queue_alloc_append(struct k_queue *queue, void *data);
# 2522 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_queue_prepend(struct k_queue *queue, void *data);
# 2557 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int32_t k_queue_alloc_prepend(struct k_queue *queue, void *data);
# 2592 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_queue_insert(struct k_queue *queue, void *prev, void *data);
# 2617 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_queue_append_list(struct k_queue *queue, void *head, void *tail);
# 2639 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_queue_merge_slist(struct k_queue *queue, sys_slist_t *list);
# 2667 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void *k_queue_get(struct k_queue *queue, k_timeout_t timeout);
# 2690 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"

# 2690 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
_Bool 
# 2690 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
    k_queue_remove(struct k_queue *queue, void *data);
# 2718 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"

# 2718 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
_Bool 
# 2718 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
    k_queue_unique_append(struct k_queue *queue, void *data);
# 2733 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_queue_is_empty(struct k_queue *queue);

static inline int z_impl_k_queue_is_empty(struct k_queue *queue)
{
 return sys_sflist_is_empty(&queue->data_q) ? 1 : 0;
}
# 2752 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void *k_queue_peek_head(struct k_queue *queue);
# 2766 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void *k_queue_peek_tail(struct k_queue *queue);
# 2864 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_event {



 _wait_q_t wait_q;
 uint32_t events;
 struct k_spinlock lock;







};
# 2900 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_event_init(struct k_event *event);
# 2920 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_event_post(struct k_event *event, uint32_t events);
# 2939 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_event_set(struct k_event *event, uint32_t events);
# 2957 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_event_set_masked(struct k_event *event, uint32_t events,
      uint32_t events_mask);
# 2973 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_event_clear(struct k_event *event, uint32_t events);
# 3002 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_event_wait(struct k_event *event, uint32_t events,
    
# 3003 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
   _Bool 
# 3003 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
        reset, k_timeout_t timeout);
# 3032 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_event_wait_all(struct k_event *event, uint32_t events,
        
# 3033 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       _Bool 
# 3033 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
            reset, k_timeout_t timeout);
# 3057 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_event_wait_safe(struct k_event *event, uint32_t events,
         
# 3058 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
        _Bool 
# 3058 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
             reset, k_timeout_t timeout);
# 3082 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_event_wait_all_safe(struct k_event *event, uint32_t events,
      
# 3083 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
     _Bool 
# 3083 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
          reset, k_timeout_t timeout);
# 3095 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_event_test(struct k_event *event, uint32_t events_mask)
{
 return k_event_wait(event, events_mask, 
# 3097 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
                                        0
# 3097 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
                                             , ((k_timeout_t) {0}));
}
# 3120 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_fifo {



 struct k_queue _queue;






};
# 3443 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_lifo {



 struct k_queue _queue;






};
# 3623 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
typedef uintptr_t stack_data_t;

struct k_stack {
 _wait_q_t wait_q;
 struct k_spinlock lock;
 stack_data_t *base, *next, *top;

 uint8_t flags;




};
# 3663 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_stack_init(struct k_stack *stack,
    stack_data_t *buffer, uint32_t num_entries);
# 3682 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int32_t k_stack_alloc_init(struct k_stack *stack,
       uint32_t num_entries);
# 3696 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_stack_cleanup(struct k_stack *stack);
# 3711 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_stack_push(struct k_stack *stack, stack_data_t data);
# 3733 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_stack_pop(struct k_stack *stack, stack_data_t *data,
     k_timeout_t timeout);
# 3758 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_work;
struct k_work_q;
struct k_work_queue_config;
extern struct k_work_q k_sys_work_q;
# 3777 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_mutex {




 _wait_q_t wait_q;

 struct k_thread *owner;


 uint32_t lock_count;



 sys_snode_t held_node;
# 3800 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
};
# 3847 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_mutex_init(struct k_mutex *mutex);
# 3877 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_mutex_lock(struct k_mutex *mutex, k_timeout_t timeout);
# 3899 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_mutex_unlock(struct k_mutex *mutex);
# 3910 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_condvar {



 _wait_q_t wait_q;







};
# 3947 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_condvar_init(struct k_condvar *condvar);







static inline int k_condvar_signal(struct k_condvar *condvar);
# 3964 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_condvar_broadcast(struct k_condvar *condvar);
# 3983 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_condvar_wait(struct k_condvar *condvar, struct k_mutex *mutex,
        k_timeout_t timeout);
# 4015 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_sem {



 _wait_q_t wait_q;
 unsigned int count;
 unsigned int limit;









};
# 4072 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_sem_init(struct k_sem *sem, unsigned int initial_count,
     unsigned int limit);
# 4093 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_sem_take(struct k_sem *sem, k_timeout_t timeout);
# 4105 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_sem_give(struct k_sem *sem);
# 4119 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_sem_reset(struct k_sem *sem);
# 4130 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline unsigned int k_sem_count_get(struct k_sem *sem);




static inline unsigned int z_impl_k_sem_count_get(struct k_sem *sem)
{
 return sem->count;
}
# 4269 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_work_delayable;
struct k_work_sync;
# 4287 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
typedef void (*k_work_handler_t)(struct k_work *work);
# 4302 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_work_init(struct k_work *work,
    k_work_handler_t handler);
# 4319 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_work_busy_get(const struct k_work *work);
# 4334 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline 
# 4334 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
             _Bool 
# 4334 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
                  k_work_is_pending(const struct k_work *work);
# 4356 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_work_submit_to_queue(struct k_work_q *queue,
      struct k_work *work);
# 4367 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_work_submit(struct k_work *work);
# 4393 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"

# 4393 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
_Bool 
# 4393 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
    k_work_flush(struct k_work *work,
    struct k_work_sync *sync);
# 4415 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_work_cancel(struct k_work *work);
# 4447 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"

# 4447 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
_Bool 
# 4447 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
    k_work_cancel_sync(struct k_work *work, struct k_work_sync *sync);
# 4458 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_work_queue_init(struct k_work_q *queue);
# 4479 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_work_queue_start(struct k_work_q *queue,
   k_thread_stack_t *stack, size_t stack_size,
   int prio, const struct k_work_queue_config *cfg);
# 4493 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_work_queue_run(struct k_work_q *queue, const struct k_work_queue_config *cfg);
# 4504 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline k_tid_t k_work_queue_thread_get(struct k_work_q *queue);
# 4529 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_work_queue_drain(struct k_work_q *queue, 
# 4529 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
                                              _Bool 
# 4529 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
                                                   plug);
# 4544 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_work_queue_unplug(struct k_work_q *queue);
# 4565 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_work_queue_stop(struct k_work_q *queue, k_timeout_t timeout);
# 4580 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_work_init_delayable(struct k_work_delayable *dwork,
      k_work_handler_t handler);
# 4594 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline struct k_work_delayable *
k_work_delayable_from_work(struct k_work *work);
# 4610 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_work_delayable_busy_get(const struct k_work_delayable *dwork);
# 4626 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline 
# 4626 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
             _Bool 
# 4626 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
                  k_work_delayable_is_pending(
 const struct k_work_delayable *dwork);
# 4642 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline k_ticks_t k_work_delayable_expires_get(
 const struct k_work_delayable *dwork);
# 4658 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline k_ticks_t k_work_delayable_remaining_get(
 const struct k_work_delayable *dwork);
# 4688 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_work_schedule_for_queue(struct k_work_q *queue,
          struct k_work_delayable *dwork,
          k_timeout_t delay);
# 4705 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_work_schedule(struct k_work_delayable *dwork,
       k_timeout_t delay);
# 4743 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_work_reschedule_for_queue(struct k_work_q *queue,
     struct k_work_delayable *dwork,
     k_timeout_t delay);
# 4759 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_work_reschedule(struct k_work_delayable *dwork,
         k_timeout_t delay);
# 4786 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"

# 4786 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
_Bool 
# 4786 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
    k_work_flush_delayable(struct k_work_delayable *dwork,
       struct k_work_sync *sync);
# 4809 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_work_cancel_delayable(struct k_work_delayable *dwork);
# 4839 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"

# 4839 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
_Bool 
# 4839 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
    k_work_cancel_delayable_sync(struct k_work_delayable *dwork,
      struct k_work_sync *sync);


enum {
# 4854 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
 K_WORK_RUNNING_BIT = 0,
 K_WORK_CANCELING_BIT = 1,
 K_WORK_QUEUED_BIT = 2,
 K_WORK_DELAYED_BIT = 3,
 K_WORK_FLUSHING_BIT = 4,

 K_WORK_MASK = (1UL << (K_WORK_DELAYED_BIT)) | (1UL << (K_WORK_QUEUED_BIT))
  | (1UL << (K_WORK_RUNNING_BIT)) | (1UL << (K_WORK_CANCELING_BIT)) | (1UL << (K_WORK_FLUSHING_BIT)),


 K_WORK_DELAYABLE_BIT = 8,
 K_WORK_DELAYABLE = (1UL << (K_WORK_DELAYABLE_BIT)),


 K_WORK_QUEUE_STARTED_BIT = 0,
 K_WORK_QUEUE_STARTED = (1UL << (K_WORK_QUEUE_STARTED_BIT)),
 K_WORK_QUEUE_BUSY_BIT = 1,
 K_WORK_QUEUE_BUSY = (1UL << (K_WORK_QUEUE_BUSY_BIT)),
 K_WORK_QUEUE_DRAIN_BIT = 2,
 K_WORK_QUEUE_DRAIN = (1UL << (K_WORK_QUEUE_DRAIN_BIT)),
 K_WORK_QUEUE_PLUGGED_BIT = 3,
 K_WORK_QUEUE_PLUGGED = (1UL << (K_WORK_QUEUE_PLUGGED_BIT)),
 K_WORK_QUEUE_STOP_BIT = 4,
 K_WORK_QUEUE_STOP = (1UL << (K_WORK_QUEUE_STOP_BIT)),


 K_WORK_QUEUE_NO_YIELD_BIT = 8,
 K_WORK_QUEUE_NO_YIELD = (1UL << (K_WORK_QUEUE_NO_YIELD_BIT)),
# 4892 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
 K_WORK_RUNNING = (1UL << (K_WORK_RUNNING_BIT)),





 K_WORK_CANCELING = (1UL << (K_WORK_CANCELING_BIT)),






 K_WORK_QUEUED = (1UL << (K_WORK_QUEUED_BIT)),






 K_WORK_DELAYED = (1UL << (K_WORK_DELAYED_BIT)),





 K_WORK_FLUSHING = (1UL << (K_WORK_FLUSHING_BIT)),
};






struct k_work {






 sys_snode_t node;


 k_work_handler_t handler;


 struct k_work_q *queue;







 uint32_t flags;



};
# 4968 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_work_delayable {




 struct k_work work;


 struct _timeout timeout;


 struct k_work_q *queue;



};
# 5028 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct z_work_flusher {
 struct k_work work;
 struct k_sem sem;
};







struct z_work_canceller {
 sys_snode_t node;
 struct k_work *work;
 struct k_sem sem;
};
# 5063 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_work_sync {



 union {
  struct z_work_flusher flusher;
  struct z_work_canceller canceller;
 };



};







struct k_work_queue_config {




 const char *name;
# 5101 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
 
# 5101 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
_Bool 
# 5101 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
     no_yield;




 
# 5106 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
_Bool 
# 5106 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
     essential;
# 5116 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
 uint32_t work_timeout_ms;
};






struct k_work_q {




 
# 5129 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
__attribute__((__deprecated__)) 
# 5129 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
             struct k_thread thread;




 k_tid_t thread_id;






 sys_slist_t pending;


 _wait_q_t notifyq;


 _wait_q_t drainq;


 uint32_t flags;
# 5161 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
};



static inline 
# 5165 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
             _Bool 
# 5165 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
                  k_work_is_pending(const struct k_work *work)
{
 return k_work_busy_get(work) != 0;
}

static inline struct k_work_delayable *
k_work_delayable_from_work(struct k_work *work)
{
 return ({ _Static_assert((__builtin_types_compatible_p(__typeof__(*(work)), __typeof__(((struct k_work_delayable *)0)->work)) || __builtin_types_compatible_p(__typeof__(*(work)), __typeof__(void))), "" "pointer type mismatch in CONTAINER_OF"); ((struct k_work_delayable *)(((char *)(work)) - 
# 5173 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       __builtin_offsetof (
# 5173 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       struct k_work_delayable
# 5173 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       , 
# 5173 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       work
# 5173 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
       )
# 5173 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
       )); });
}

static inline 
# 5176 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
             _Bool 
# 5176 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
                  k_work_delayable_is_pending(
 const struct k_work_delayable *dwork)
{
 return k_work_delayable_busy_get(dwork) != 0;
}

static inline k_ticks_t k_work_delayable_expires_get(
 const struct k_work_delayable *dwork)
{
 return z_timeout_expires(&dwork->timeout);
}

static inline k_ticks_t k_work_delayable_remaining_get(
 const struct k_work_delayable *dwork)
{
 return z_timeout_remaining(&dwork->timeout);
}

static inline k_tid_t k_work_queue_thread_get(struct k_work_q *queue)
{
 return queue->thread_id;
}



struct k_work_user;
# 5217 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
typedef void (*k_work_user_handler_t)(struct k_work_user *work);




struct k_work_user_q {
 struct k_queue queue;
 struct k_thread thread;
};

enum {
 K_WORK_USER_STATE_PENDING,
};

struct k_work_user {
 void *_reserved;
 k_work_user_handler_t handler;
 atomic_t flags;
};
# 5274 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_work_user_init(struct k_work_user *work,
        k_work_user_handler_t handler)
{
 *work = (struct k_work_user){ ._reserved = 
# 5277 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
                            ((void *)0)
# 5277 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
                            , .handler = (handler), .flags = 0 };
}
# 5296 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline 
# 5296 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
             _Bool 
# 5296 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
                  k_work_user_is_pending(struct k_work_user *work)
{
 return atomic_test_bit(&work->flags, K_WORK_USER_STATE_PENDING);
}
# 5319 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_work_user_submit_to_queue(struct k_work_user_q *work_q,
           struct k_work_user *work)
{
 int ret = -
# 5322 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
           16
# 5322 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
                ;

 if (!atomic_test_and_set_bit(&work->flags,
         K_WORK_USER_STATE_PENDING)) {
  ret = k_queue_alloc_append(&work_q->queue, work);




  if (ret != 0) {
   atomic_clear_bit(&work->flags,
      K_WORK_USER_STATE_PENDING);
  }
 }

 return ret;
}
# 5359 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_work_user_queue_start(struct k_work_user_q *work_q,
        k_thread_stack_t *stack,
        size_t stack_size, int prio,
        const char *name);
# 5374 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline k_tid_t k_work_user_queue_thread_get(struct k_work_user_q *work_q)
{
 return &work_q->thread;
}






struct k_work_poll {
 struct k_work work;
 struct k_work_q *workq;
 struct z_poller poller;
 struct k_poll_event *events;
 int num_events;
 k_work_handler_t real_handler;
 struct _timeout timeout;
 int poll_result;
};
# 5426 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_work_poll_init(struct k_work_poll *work,
        k_work_handler_t handler);
# 5463 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_work_poll_submit_to_queue(struct k_work_q *work_q,
           struct k_work_poll *work,
           struct k_poll_event *events,
           int num_events,
           k_timeout_t timeout);
# 5500 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_work_poll_submit(struct k_work_poll *work,
         struct k_poll_event *events,
         int num_events,
         k_timeout_t timeout);
# 5519 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_work_poll_cancel(struct k_work_poll *work);
# 5534 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_msgq {




 _wait_q_t wait_q;

 struct k_spinlock lock;

 size_t msg_size;

 uint32_t max_msgs;

 char *buffer_start;

 char *buffer_end;

 char *read_ptr;

 char *write_ptr;

 uint32_t used_msgs;




 uint8_t flags;







};
# 5596 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_msgq_attrs {

 size_t msg_size;

 uint32_t max_msgs;

 uint32_t used_msgs;
};
# 5714 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_msgq_init(struct k_msgq *msgq, char *buffer, size_t msg_size,
   uint32_t max_msgs);
# 5736 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_msgq_alloc_init(struct k_msgq *msgq, size_t msg_size,
    uint32_t max_msgs);
# 5752 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_msgq_cleanup(struct k_msgq *msgq);
# 5774 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_msgq_put(struct k_msgq *msgq, const void *data, k_timeout_t timeout);
# 5800 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_msgq_put_front(struct k_msgq *msgq, const void *data);
# 5822 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_msgq_get(struct k_msgq *msgq, void *data, k_timeout_t timeout);
# 5838 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_msgq_peek(struct k_msgq *msgq, void *data);
# 5856 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_msgq_peek_at(struct k_msgq *msgq, void *data, uint32_t idx);
# 5867 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_msgq_purge(struct k_msgq *msgq);
# 5879 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_msgq_num_free_get(struct k_msgq *msgq);
# 5889 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_msgq_get_attrs(struct k_msgq *msgq,
     struct k_msgq_attrs *attrs);


static inline uint32_t z_impl_k_msgq_num_free_get(struct k_msgq *msgq)
{
 return msgq->max_msgs - msgq->used_msgs;
}
# 5907 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_msgq_num_used_get(struct k_msgq *msgq);

static inline uint32_t z_impl_k_msgq_num_used_get(struct k_msgq *msgq)
{
 return msgq->used_msgs;
}
# 5926 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_mbox_msg {

 size_t size;

 uint32_t info;

 void *tx_data;

 k_tid_t rx_source_thread;

 k_tid_t tx_target_thread;




 k_tid_t _syncing_thread;


 struct k_sem *_async_sem;




};





struct k_mbox {




 _wait_q_t tx_msg_queue;

 _wait_q_t rx_msg_queue;
 struct k_spinlock lock;







};
# 6005 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_mbox_init(struct k_mbox *mbox);
# 6026 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_mbox_put(struct k_mbox *mbox, struct k_mbox_msg *tx_msg,
        k_timeout_t timeout);
# 6042 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_mbox_async_put(struct k_mbox *mbox, struct k_mbox_msg *tx_msg,
        struct k_sem *sem);
# 6062 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_mbox_get(struct k_mbox *mbox, struct k_mbox_msg *rx_msg,
        void *buffer, k_timeout_t timeout);
# 6078 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_mbox_data_get(struct k_mbox_msg *rx_msg, void *buffer);
# 6097 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_pipe_init(struct k_pipe *pipe, uint8_t *buffer, size_t buffer_size);




enum pipe_flags {
 PIPE_FLAG_OPEN = (1UL << (0)),
 PIPE_FLAG_RESET = (1UL << (1)),
};
# 6115 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_pipe {



 size_t waiting;
 struct ring_buf buf;
 struct k_spinlock lock;
 _wait_q_t data;
 _wait_q_t space;
 uint8_t flags;








};
# 6188 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_pipe_write(struct k_pipe *pipe, const uint8_t *data, size_t len,
      k_timeout_t timeout);
# 6207 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_pipe_read(struct k_pipe *pipe, uint8_t *data, size_t len,
     k_timeout_t timeout);
# 6219 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_pipe_reset(struct k_pipe *pipe);
# 6231 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_pipe_close(struct k_pipe *pipe);





struct k_mem_slab_info {
 uint32_t num_blocks;
 size_t block_size;
 uint32_t num_used;



};

struct k_mem_slab {
 _wait_q_t wait_q;
 struct k_spinlock lock;
 char *buffer;
 char *free_list;
 struct k_mem_slab_info info;




};
# 6444 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_mem_slab_init(struct k_mem_slab *slab, void *buffer,
      size_t block_size, uint32_t num_blocks);
# 6468 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_mem_slab_alloc(struct k_mem_slab *slab, void **mem,
       k_timeout_t timeout);
# 6482 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_mem_slab_free(struct k_mem_slab *slab, void *mem);
# 6496 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_mem_slab_num_used_get(struct k_mem_slab *slab)
{
 return slab->info.num_used;
}
# 6513 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_mem_slab_max_used_get(struct k_mem_slab *slab)
{



 (void)(slab);
 return 0;

}
# 6535 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline uint32_t k_mem_slab_num_free_get(struct k_mem_slab *slab)
{
 return slab->info.num_blocks - slab->info.num_used;
}
# 6554 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_mem_slab_runtime_stats_get(struct k_mem_slab *slab, struct sys_memory_stats *stats);
# 6569 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_mem_slab_runtime_stats_reset_max(struct k_mem_slab *slab);
# 6583 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_heap {



 struct sys_heap heap;
 _wait_q_t wait_q;
 struct k_spinlock lock;



};
# 6608 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_heap_init(struct k_heap *h, void *mem,
  size_t bytes) __attribute__((nonnull(1)));
# 6632 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void *k_heap_aligned_alloc(struct k_heap *h, size_t align, size_t bytes,
   k_timeout_t timeout) __attribute__((nonnull(1)));
# 6656 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void *k_heap_alloc(struct k_heap *h, size_t bytes,
  k_timeout_t timeout) __attribute__((nonnull(1)));
# 6681 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void *k_heap_calloc(struct k_heap *h, size_t num, size_t size, k_timeout_t timeout)
 __attribute__((nonnull(1)));
# 6707 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void *k_heap_realloc(struct k_heap *h, void *ptr, size_t bytes, k_timeout_t timeout)
 __attribute__((nonnull(1)));
# 6720 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_heap_free(struct k_heap *h, void *mem) __attribute__((nonnull(1)));





# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/heap_constants.h" 1
# 6727 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 2
# 6884 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_heap_array_get(struct k_heap **heap);
# 6915 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void *k_aligned_alloc(size_t align, size_t size);
# 6928 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void *k_malloc(size_t size);
# 6940 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_free(void *ptr);
# 6953 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void *k_calloc(size_t nmemb, size_t size);
# 6972 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void *k_realloc(void *ptr, size_t size);
# 6985 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
enum _poll_types_bits {

 _POLL_TYPE_IGNORE,


 _POLL_TYPE_SIGNAL,


 _POLL_TYPE_SEM_AVAILABLE,


 _POLL_TYPE_DATA_AVAILABLE,


 _POLL_TYPE_MSGQ_DATA_AVAILABLE,


 _POLL_TYPE_PIPE_DATA_AVAILABLE,

 _POLL_NUM_TYPES
};




enum _poll_states_bits {

 _POLL_STATE_NOT_READY,


 _POLL_STATE_SIGNALED,


 _POLL_STATE_SEM_AVAILABLE,


 _POLL_STATE_DATA_AVAILABLE,


 _POLL_STATE_CANCELLED,


 _POLL_STATE_MSGQ_DATA_AVAILABLE,


 _POLL_STATE_PIPE_DATA_AVAILABLE,

 _POLL_NUM_STATES
};
# 7084 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
enum k_poll_modes {



 K_POLL_MODE_NOTIFY_ONLY = 0,

 K_POLL_NUM_MODES
};
# 7127 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_poll_signal {




 sys_dlist_t poll_events;
# 7141 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
 unsigned int signaled;


 int result;
};
# 7162 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
struct k_poll_event {




 sys_dnode_t _node;


 struct z_poller *poller;





 uint32_t tag:8;


 uint32_t type:_POLL_NUM_TYPES;


 uint32_t state:_POLL_NUM_STATES;


 uint32_t mode:1;


 uint32_t unused:(32 - (0 + 8 + _POLL_NUM_TYPES + _POLL_NUM_STATES + 1 ));


 union {




  void *obj, *_typed_K_POLL_TYPE_IGNORE;

  struct k_poll_signal *signal, *_typed_K_POLL_TYPE_SIGNAL;

  struct k_sem *sem, *_typed_K_POLL_TYPE_SEM_AVAILABLE;

  struct k_fifo *fifo, *_typed_K_POLL_TYPE_FIFO_DATA_AVAILABLE;

  struct k_lifo *lifo, *_typed_K_POLL_TYPE_LIFO_DATA_AVAILABLE;

  struct k_queue *queue, *_typed_K_POLL_TYPE_DATA_AVAILABLE;

  struct k_msgq *msgq, *_typed_K_POLL_TYPE_MSGQ_DATA_AVAILABLE;

  struct k_pipe *pipe, *_typed_K_POLL_TYPE_PIPE_DATA_AVAILABLE;
 };
};
# 7271 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_poll_event_init(struct k_poll_event *event, uint32_t type,
         int mode, void *obj);
# 7317 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_poll(struct k_poll_event *events, int num_events,
       k_timeout_t timeout);
# 7328 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_poll_signal_init(struct k_poll_signal *sig);






static inline void k_poll_signal_reset(struct k_poll_signal *sig);
# 7347 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_poll_signal_check(struct k_poll_signal *sig,
       unsigned int *signaled, int *result);
# 7373 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_poll_signal_raise(struct k_poll_signal *sig, int result);
# 7395 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_cpu_idle(void)
{
 arch_cpu_idle();
}
# 7414 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_cpu_atomic_idle(unsigned int key)
{
 arch_cpu_atomic_idle(key);
}
# 7488 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void z_timer_expiration_handler(struct _timeout *timeout);
# 7501 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline void k_str_out(char *c, size_t n);
# 7530 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_float_disable(struct k_thread *thread);
# 7570 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
static inline int k_float_enable(struct k_thread *thread, unsigned int options);
# 7583 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_thread_runtime_stats_get(k_tid_t thread,
          k_thread_runtime_stats_t *stats);







int k_thread_runtime_stats_all_get(k_thread_runtime_stats_t *stats);
# 7601 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_thread_runtime_stats_cpu_get(int cpu, k_thread_runtime_stats_t *stats);
# 7612 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_thread_runtime_stats_enable(k_tid_t thread);
# 7623 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
int k_thread_runtime_stats_disable(k_tid_t thread);
# 7633 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"

# 7633 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 3 4
_Bool 
# 7633 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
    k_thread_runtime_stats_is_enabled(k_tid_t thread);
# 7642 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_sys_runtime_stats_enable(void);
# 7651 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h"
void k_sys_runtime_stats_disable(void);





# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/tracing/tracing.h" 1
# 17 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/tracing/tracing.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 1
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/tracing/tracing.h" 2
# 80 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/tracing/tracing.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/tracing/tracing_hooks.h" 1
# 81 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/tracing/tracing.h" 2
# 95 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/tracing/tracing.h"
void sys_trace_isr_enter(void);




void sys_trace_isr_exit(void);




void sys_trace_isr_exit_to_scheduler(void);




void sys_trace_idle(void);




void sys_trace_idle_exit(void);
# 7658 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 1
# 23 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
extern k_thread_stack_t * z_impl_k_thread_stack_alloc(size_t size, int flags);

static inline k_thread_stack_t * k_thread_stack_alloc(size_t size, int flags)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 34 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 34 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_thread_stack_alloc(size, flags);
}


extern int z_impl_k_thread_stack_free(k_thread_stack_t * stack);

static inline int k_thread_stack_free(k_thread_stack_t * stack)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 49 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 49 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_thread_stack_free(stack);
}


extern k_tid_t z_impl_k_thread_create(struct k_thread * new_thread, k_thread_stack_t * stack, size_t stack_size, k_thread_entry_t entry, void * p1, void * p2, void * p3, int prio, uint32_t options, k_timeout_t delay);

static inline k_tid_t k_thread_create(struct k_thread * new_thread, k_thread_stack_t * stack, size_t stack_size, k_thread_entry_t entry, void * p1, void * p2, void * p3, int prio, uint32_t options, k_timeout_t delay)
{
# 81 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 81 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 81 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_thread_create(new_thread, stack, stack_size, entry, p1, p2, p3, prio, options, delay);
}


extern int z_impl_k_thread_stack_space_get(const struct k_thread * thread, size_t * unused_ptr);

static inline int k_thread_stack_space_get(const struct k_thread * thread, size_t * unused_ptr)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 97 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 97 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_thread_stack_space_get(thread, unused_ptr);
}


extern int z_impl_k_thread_runtime_stack_unused_threshold_pct_set(struct k_thread * thread, uint32_t pct);

static inline int k_thread_runtime_stack_unused_threshold_pct_set(struct k_thread * thread, uint32_t pct)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 113 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 113 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_thread_runtime_stack_unused_threshold_pct_set(thread, pct);
}


extern int z_impl_k_thread_runtime_stack_unused_threshold_set(struct k_thread * thread, size_t threshold);

static inline int k_thread_runtime_stack_unused_threshold_set(struct k_thread * thread, size_t threshold)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 129 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 129 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_thread_runtime_stack_unused_threshold_set(thread, threshold);
}


extern size_t z_impl_k_thread_runtime_stack_unused_threshold_get(struct k_thread * thread);

static inline size_t k_thread_runtime_stack_unused_threshold_get(struct k_thread * thread)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 144 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 144 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_thread_runtime_stack_unused_threshold_get(thread);
}


extern int z_impl_k_thread_join(struct k_thread * thread, k_timeout_t timeout);

static inline int k_thread_join(struct k_thread * thread, k_timeout_t timeout)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 160 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 160 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_thread_join(thread, timeout);
}


extern void z_impl_k_busy_wait(uint32_t usec_to_wait);

static inline void k_busy_wait(uint32_t usec_to_wait)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 176 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 176 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_busy_wait(usec_to_wait);
}


extern void z_impl_k_yield(void);

static inline void k_yield(void)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 191 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 191 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_yield();
}


extern void z_impl_k_wakeup(k_tid_t thread);

static inline void k_wakeup(k_tid_t thread)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 207 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 207 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_wakeup(thread);
}


extern k_tid_t z_impl_k_sched_current_thread_query(void);

static inline k_tid_t k_sched_current_thread_query(void)
{





 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 221 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 221 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_sched_current_thread_query();
}


extern void z_impl_k_thread_abort(k_tid_t thread);

static inline void k_thread_abort(k_tid_t thread)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 237 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 237 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_thread_abort(thread);
}


extern k_ticks_t z_impl_k_thread_timeout_expires_ticks(const struct k_thread * thread);

static inline k_ticks_t k_thread_timeout_expires_ticks(const struct k_thread * thread)
{
# 254 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 254 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 254 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_thread_timeout_expires_ticks(thread);
}


extern k_ticks_t z_impl_k_thread_timeout_remaining_ticks(const struct k_thread * thread);

static inline k_ticks_t k_thread_timeout_remaining_ticks(const struct k_thread * thread)
{
# 271 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 271 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 271 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_thread_timeout_remaining_ticks(thread);
}


extern int z_impl_k_thread_priority_get(k_tid_t thread);

static inline int k_thread_priority_get(k_tid_t thread)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 286 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 286 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_thread_priority_get(thread);
}


extern void z_impl_k_thread_priority_set(k_tid_t thread, int prio);

static inline void k_thread_priority_set(k_tid_t thread, int prio)
{
# 303 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 303 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 303 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_thread_priority_set(thread, prio);
}


extern void z_impl_k_thread_deadline_set(k_tid_t thread, int deadline);

static inline void k_thread_deadline_set(k_tid_t thread, int deadline)
{
# 320 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 320 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 320 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_thread_deadline_set(thread, deadline);
}


extern void z_impl_k_thread_absolute_deadline_set(k_tid_t thread, int deadline);

static inline void k_thread_absolute_deadline_set(k_tid_t thread, int deadline)
{
# 337 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 337 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 337 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_thread_absolute_deadline_set(thread, deadline);
}


extern void z_impl_k_reschedule(void);

static inline void k_reschedule(void)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 352 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 352 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_reschedule();
}


extern void z_impl_k_thread_suspend(k_tid_t thread);

static inline void k_thread_suspend(k_tid_t thread)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 368 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 368 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_thread_suspend(thread);
}


extern void z_impl_k_thread_resume(k_tid_t thread);

static inline void k_thread_resume(k_tid_t thread)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 384 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 384 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_thread_resume(thread);
}


extern int z_impl_k_is_preempt_thread(void);

static inline int k_is_preempt_thread(void)
{





 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 398 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 398 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_is_preempt_thread();
}


extern void z_impl_k_thread_custom_data_set(void * value);

static inline void k_thread_custom_data_set(void * value)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 414 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 414 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_thread_custom_data_set(value);
}


extern void * z_impl_k_thread_custom_data_get(void);

static inline void * k_thread_custom_data_get(void)
{





 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 428 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 428 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_thread_custom_data_get();
}


extern int z_impl_k_thread_name_set(k_tid_t thread, const char * str);

static inline int k_thread_name_set(k_tid_t thread, const char * str)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 444 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 444 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_thread_name_set(thread, str);
}


extern int z_impl_k_thread_name_copy(k_tid_t thread, char * buf, size_t size);

static inline int k_thread_name_copy(k_tid_t thread, char * buf, size_t size)
{
# 461 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 461 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 461 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_thread_name_copy(thread, buf, size);
}


extern void z_impl_k_timer_start(struct k_timer * timer, k_timeout_t duration, k_timeout_t period);

static inline void k_timer_start(struct k_timer * timer, k_timeout_t duration, k_timeout_t period)
{
# 479 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 479 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 479 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_timer_start(timer, duration, period);
}


extern void z_impl_k_timer_stop(struct k_timer * timer);

static inline void k_timer_stop(struct k_timer * timer)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 495 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 495 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_timer_stop(timer);
}


extern uint32_t z_impl_k_timer_status_get(struct k_timer * timer);

static inline uint32_t k_timer_status_get(struct k_timer * timer)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 510 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 510 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_timer_status_get(timer);
}


extern uint32_t z_impl_k_timer_status_sync(struct k_timer * timer);

static inline uint32_t k_timer_status_sync(struct k_timer * timer)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 525 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 525 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_timer_status_sync(timer);
}


extern k_ticks_t z_impl_k_timer_expires_ticks(const struct k_timer * timer);

static inline k_ticks_t k_timer_expires_ticks(const struct k_timer * timer)
{
# 542 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 542 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 542 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_timer_expires_ticks(timer);
}


extern k_ticks_t z_impl_k_timer_remaining_ticks(const struct k_timer * timer);

static inline k_ticks_t k_timer_remaining_ticks(const struct k_timer * timer)
{
# 559 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 559 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 559 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_timer_remaining_ticks(timer);
}


extern void z_impl_k_timer_user_data_set(struct k_timer * timer, void * user_data);

static inline void k_timer_user_data_set(struct k_timer * timer, void * user_data)
{
# 576 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 576 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 576 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_timer_user_data_set(timer, user_data);
}


extern void * z_impl_k_timer_user_data_get(const struct k_timer * timer);

static inline void * k_timer_user_data_get(const struct k_timer * timer)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 591 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 591 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_timer_user_data_get(timer);
}


extern int64_t z_impl_k_uptime_ticks(void);

static inline int64_t k_uptime_ticks(void)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 607 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 607 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_uptime_ticks();
}


extern void z_impl_k_queue_init(struct k_queue * queue);

static inline void k_queue_init(struct k_queue * queue)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 623 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 623 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_queue_init(queue);
}


extern void z_impl_k_queue_cancel_wait(struct k_queue * queue);

static inline void k_queue_cancel_wait(struct k_queue * queue)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 639 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 639 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_queue_cancel_wait(queue);
}


extern int32_t z_impl_k_queue_alloc_append(struct k_queue * queue, void * data);

static inline int32_t k_queue_alloc_append(struct k_queue * queue, void * data)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 655 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 655 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_queue_alloc_append(queue, data);
}


extern int32_t z_impl_k_queue_alloc_prepend(struct k_queue * queue, void * data);

static inline int32_t k_queue_alloc_prepend(struct k_queue * queue, void * data)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 671 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 671 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_queue_alloc_prepend(queue, data);
}


extern void * z_impl_k_queue_get(struct k_queue * queue, k_timeout_t timeout);

static inline void * k_queue_get(struct k_queue * queue, k_timeout_t timeout)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 687 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 687 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_queue_get(queue, timeout);
}


extern int z_impl_k_queue_is_empty(struct k_queue * queue);

static inline int k_queue_is_empty(struct k_queue * queue)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 702 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 702 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_queue_is_empty(queue);
}


extern void * z_impl_k_queue_peek_head(struct k_queue * queue);

static inline void * k_queue_peek_head(struct k_queue * queue)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 717 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 717 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_queue_peek_head(queue);
}


extern void * z_impl_k_queue_peek_tail(struct k_queue * queue);

static inline void * k_queue_peek_tail(struct k_queue * queue)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 732 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 732 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_queue_peek_tail(queue);
}


extern int z_impl_k_futex_wait(struct k_futex * futex, atomic_val_t expected, k_timeout_t timeout);

static inline int k_futex_wait(struct k_futex * futex, atomic_val_t expected, k_timeout_t timeout)
{
# 749 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 749 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 749 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_futex_wait(futex, expected, timeout);
}


extern int z_impl_k_futex_wake(struct k_futex * futex, 
# 754 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
                                                      _Bool 
# 754 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
                                                           wake_all);

static inline int k_futex_wake(struct k_futex * futex, 
# 756 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
                                                      _Bool 
# 756 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
                                                           wake_all)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 765 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 765 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_futex_wake(futex, wake_all);
}


extern void z_impl_k_event_init(struct k_event * event);

static inline void k_event_init(struct k_event * event)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 781 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 781 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_event_init(event);
}


extern uint32_t z_impl_k_event_post(struct k_event * event, uint32_t events);

static inline uint32_t k_event_post(struct k_event * event, uint32_t events)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 797 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 797 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_event_post(event, events);
}


extern uint32_t z_impl_k_event_set(struct k_event * event, uint32_t events);

static inline uint32_t k_event_set(struct k_event * event, uint32_t events)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 813 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 813 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_event_set(event, events);
}


extern uint32_t z_impl_k_event_set_masked(struct k_event * event, uint32_t events, uint32_t events_mask);

static inline uint32_t k_event_set_masked(struct k_event * event, uint32_t events, uint32_t events_mask)
{
# 830 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 830 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 830 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_event_set_masked(event, events, events_mask);
}


extern uint32_t z_impl_k_event_clear(struct k_event * event, uint32_t events);

static inline uint32_t k_event_clear(struct k_event * event, uint32_t events)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 846 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 846 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_event_clear(event, events);
}


extern uint32_t z_impl_k_event_wait(struct k_event * event, uint32_t events, 
# 851 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
                                                                            _Bool 
# 851 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
                                                                                 reset, k_timeout_t timeout);

static inline uint32_t k_event_wait(struct k_event * event, uint32_t events, 
# 853 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
                                                                            _Bool 
# 853 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
                                                                                 reset, k_timeout_t timeout)
{
# 864 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 864 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 864 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_event_wait(event, events, reset, timeout);
}


extern uint32_t z_impl_k_event_wait_all(struct k_event * event, uint32_t events, 
# 869 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
                                                                                _Bool 
# 869 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
                                                                                     reset, k_timeout_t timeout);

static inline uint32_t k_event_wait_all(struct k_event * event, uint32_t events, 
# 871 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
                                                                                _Bool 
# 871 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
                                                                                     reset, k_timeout_t timeout)
{
# 882 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 882 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 882 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_event_wait_all(event, events, reset, timeout);
}


extern uint32_t z_impl_k_event_wait_safe(struct k_event * event, uint32_t events, 
# 887 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
                                                                                 _Bool 
# 887 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
                                                                                      reset, k_timeout_t timeout);

static inline uint32_t k_event_wait_safe(struct k_event * event, uint32_t events, 
# 889 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
                                                                                 _Bool 
# 889 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
                                                                                      reset, k_timeout_t timeout)
{
# 900 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 900 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 900 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_event_wait_safe(event, events, reset, timeout);
}


extern uint32_t z_impl_k_event_wait_all_safe(struct k_event * event, uint32_t events, 
# 905 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
                                                                                     _Bool 
# 905 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
                                                                                          reset, k_timeout_t timeout);

static inline uint32_t k_event_wait_all_safe(struct k_event * event, uint32_t events, 
# 907 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
                                                                                     _Bool 
# 907 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
                                                                                          reset, k_timeout_t timeout)
{
# 918 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 918 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 918 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_event_wait_all_safe(event, events, reset, timeout);
}


extern int32_t z_impl_k_stack_alloc_init(struct k_stack * stack, uint32_t num_entries);

static inline int32_t k_stack_alloc_init(struct k_stack * stack, uint32_t num_entries)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 934 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 934 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_stack_alloc_init(stack, num_entries);
}


extern int z_impl_k_stack_push(struct k_stack * stack, stack_data_t data);

static inline int k_stack_push(struct k_stack * stack, stack_data_t data)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 950 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 950 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_stack_push(stack, data);
}


extern int z_impl_k_stack_pop(struct k_stack * stack, stack_data_t * data, k_timeout_t timeout);

static inline int k_stack_pop(struct k_stack * stack, stack_data_t * data, k_timeout_t timeout)
{
# 967 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 967 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 967 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_stack_pop(stack, data, timeout);
}


extern int z_impl_k_mutex_init(struct k_mutex * mutex);

static inline int k_mutex_init(struct k_mutex * mutex)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 982 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 982 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_mutex_init(mutex);
}


extern int z_impl_k_mutex_lock(struct k_mutex * mutex, k_timeout_t timeout);

static inline int k_mutex_lock(struct k_mutex * mutex, k_timeout_t timeout)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 998 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 998 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_mutex_lock(mutex, timeout);
}


extern int z_impl_k_mutex_unlock(struct k_mutex * mutex);

static inline int k_mutex_unlock(struct k_mutex * mutex)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1013 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1013 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_mutex_unlock(mutex);
}


extern int z_impl_k_condvar_init(struct k_condvar * condvar);

static inline int k_condvar_init(struct k_condvar * condvar)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1028 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1028 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_condvar_init(condvar);
}


extern int z_impl_k_condvar_signal(struct k_condvar * condvar);

static inline int k_condvar_signal(struct k_condvar * condvar)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1043 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1043 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_condvar_signal(condvar);
}


extern int z_impl_k_condvar_broadcast(struct k_condvar * condvar);

static inline int k_condvar_broadcast(struct k_condvar * condvar)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1058 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1058 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_condvar_broadcast(condvar);
}


extern int z_impl_k_condvar_wait(struct k_condvar * condvar, struct k_mutex * mutex, k_timeout_t timeout);

static inline int k_condvar_wait(struct k_condvar * condvar, struct k_mutex * mutex, k_timeout_t timeout)
{
# 1075 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1075 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1075 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_condvar_wait(condvar, mutex, timeout);
}


extern int z_impl_k_sem_init(struct k_sem * sem, unsigned int initial_count, unsigned int limit);

static inline int k_sem_init(struct k_sem * sem, unsigned int initial_count, unsigned int limit)
{
# 1092 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1092 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1092 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_sem_init(sem, initial_count, limit);
}


extern int z_impl_k_sem_take(struct k_sem * sem, k_timeout_t timeout);

static inline int k_sem_take(struct k_sem * sem, k_timeout_t timeout)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1108 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_sem_take(sem, timeout);
}


extern void z_impl_k_sem_give(struct k_sem * sem);

static inline void k_sem_give(struct k_sem * sem)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1124 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1124 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_sem_give(sem);
}


extern void z_impl_k_sem_reset(struct k_sem * sem);

static inline void k_sem_reset(struct k_sem * sem)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1140 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1140 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_sem_reset(sem);
}


extern unsigned int z_impl_k_sem_count_get(struct k_sem * sem);

static inline unsigned int k_sem_count_get(struct k_sem * sem)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1155 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1155 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_sem_count_get(sem);
}


extern int z_impl_k_msgq_alloc_init(struct k_msgq * msgq, size_t msg_size, uint32_t max_msgs);

static inline int k_msgq_alloc_init(struct k_msgq * msgq, size_t msg_size, uint32_t max_msgs)
{
# 1172 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1172 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1172 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_msgq_alloc_init(msgq, msg_size, max_msgs);
}


extern int z_impl_k_msgq_put(struct k_msgq * msgq, const void * data, k_timeout_t timeout);

static inline int k_msgq_put(struct k_msgq * msgq, const void * data, k_timeout_t timeout)
{
# 1189 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1189 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1189 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_msgq_put(msgq, data, timeout);
}


extern int z_impl_k_msgq_put_front(struct k_msgq * msgq, const void * data);

static inline int k_msgq_put_front(struct k_msgq * msgq, const void * data)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1205 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1205 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_msgq_put_front(msgq, data);
}


extern int z_impl_k_msgq_get(struct k_msgq * msgq, void * data, k_timeout_t timeout);

static inline int k_msgq_get(struct k_msgq * msgq, void * data, k_timeout_t timeout)
{
# 1222 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1222 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1222 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_msgq_get(msgq, data, timeout);
}


extern int z_impl_k_msgq_peek(struct k_msgq * msgq, void * data);

static inline int k_msgq_peek(struct k_msgq * msgq, void * data)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1238 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1238 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_msgq_peek(msgq, data);
}


extern int z_impl_k_msgq_peek_at(struct k_msgq * msgq, void * data, uint32_t idx);

static inline int k_msgq_peek_at(struct k_msgq * msgq, void * data, uint32_t idx)
{
# 1255 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1255 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1255 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_msgq_peek_at(msgq, data, idx);
}


extern void z_impl_k_msgq_purge(struct k_msgq * msgq);

static inline void k_msgq_purge(struct k_msgq * msgq)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1271 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1271 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_msgq_purge(msgq);
}


extern uint32_t z_impl_k_msgq_num_free_get(struct k_msgq * msgq);

static inline uint32_t k_msgq_num_free_get(struct k_msgq * msgq)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1286 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1286 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_msgq_num_free_get(msgq);
}


extern void z_impl_k_msgq_get_attrs(struct k_msgq * msgq, struct k_msgq_attrs * attrs);

static inline void k_msgq_get_attrs(struct k_msgq * msgq, struct k_msgq_attrs * attrs)
{
# 1303 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1303 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1303 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_msgq_get_attrs(msgq, attrs);
}


extern uint32_t z_impl_k_msgq_num_used_get(struct k_msgq * msgq);

static inline uint32_t k_msgq_num_used_get(struct k_msgq * msgq)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1318 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1318 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_msgq_num_used_get(msgq);
}


extern void z_impl_k_pipe_init(struct k_pipe * pipe, uint8_t * buffer, size_t buffer_size);

static inline void k_pipe_init(struct k_pipe * pipe, uint8_t * buffer, size_t buffer_size)
{
# 1336 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1336 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1336 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_pipe_init(pipe, buffer, buffer_size);
}


extern int z_impl_k_pipe_write(struct k_pipe * pipe, const uint8_t * data, size_t len, k_timeout_t timeout);

static inline int k_pipe_write(struct k_pipe * pipe, const uint8_t * data, size_t len, k_timeout_t timeout)
{
# 1354 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1354 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1354 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_pipe_write(pipe, data, len, timeout);
}


extern int z_impl_k_pipe_read(struct k_pipe * pipe, uint8_t * data, size_t len, k_timeout_t timeout);

static inline int k_pipe_read(struct k_pipe * pipe, uint8_t * data, size_t len, k_timeout_t timeout)
{
# 1372 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1372 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1372 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_pipe_read(pipe, data, len, timeout);
}


extern void z_impl_k_pipe_reset(struct k_pipe * pipe);

static inline void k_pipe_reset(struct k_pipe * pipe)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1388 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1388 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_pipe_reset(pipe);
}


extern void z_impl_k_pipe_close(struct k_pipe * pipe);

static inline void k_pipe_close(struct k_pipe * pipe)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1404 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1404 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_pipe_close(pipe);
}


extern int z_impl_k_poll(struct k_poll_event * events, int num_events, k_timeout_t timeout);

static inline int k_poll(struct k_poll_event * events, int num_events, k_timeout_t timeout)
{
# 1421 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1421 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1421 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_poll(events, num_events, timeout);
}


extern void z_impl_k_poll_signal_init(struct k_poll_signal * sig);

static inline void k_poll_signal_init(struct k_poll_signal * sig)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1437 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1437 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_poll_signal_init(sig);
}


extern void z_impl_k_poll_signal_reset(struct k_poll_signal * sig);

static inline void k_poll_signal_reset(struct k_poll_signal * sig)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1453 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1453 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_poll_signal_reset(sig);
}


extern void z_impl_k_poll_signal_check(struct k_poll_signal * sig, unsigned int * signaled, int * result);

static inline void k_poll_signal_check(struct k_poll_signal * sig, unsigned int * signaled, int * result)
{
# 1471 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1471 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1471 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_poll_signal_check(sig, signaled, result);
}


extern int z_impl_k_poll_signal_raise(struct k_poll_signal * sig, int result);

static inline int k_poll_signal_raise(struct k_poll_signal * sig, int result)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1487 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1487 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_poll_signal_raise(sig, result);
}


extern void z_impl_k_str_out(char * c, size_t n);

static inline void k_str_out(char * c, size_t n)
{
# 1504 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1504 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1504 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 z_impl_k_str_out(c, n);
}


extern int z_impl_k_float_disable(struct k_thread * thread);

static inline int k_float_disable(struct k_thread * thread)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1519 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1519 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_float_disable(thread);
}


extern int z_impl_k_float_enable(struct k_thread * thread, unsigned int options);

static inline int k_float_enable(struct k_thread * thread, unsigned int options)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 1535 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h" 3 4
0
# 1535 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/kernel.h"
);
 return z_impl_k_float_enable(thread, options);
}
# 7659 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/kernel.h" 2
# 4 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c" 2

# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h" 1
# 27 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 28 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h" 2
# 36 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
enum uart_line_ctrl {
 UART_LINE_CTRL_BAUD_RATE = (1UL << (0)),
 UART_LINE_CTRL_RTS = (1UL << (1)),
 UART_LINE_CTRL_DTR = (1UL << (2)),
 UART_LINE_CTRL_DCD = (1UL << (3)),
 UART_LINE_CTRL_DSR = (1UL << (4)),
};







enum uart_rx_stop_reason {

 UART_ERROR_OVERRUN = (1 << 0),

 UART_ERROR_PARITY = (1 << 1),

 UART_ERROR_FRAMING = (1 << 2),







 UART_BREAK = (1 << 3),
# 74 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
 UART_ERROR_COLLISION = (1 << 4),

 UART_ERROR_NOISE = (1 << 5),
};


enum uart_config_parity {
 UART_CFG_PARITY_NONE,
 UART_CFG_PARITY_ODD,
 UART_CFG_PARITY_EVEN,
 UART_CFG_PARITY_MARK,
 UART_CFG_PARITY_SPACE,
};


enum uart_config_stop_bits {
 UART_CFG_STOP_BITS_0_5,
 UART_CFG_STOP_BITS_1,
 UART_CFG_STOP_BITS_1_5,
 UART_CFG_STOP_BITS_2,
};


enum uart_config_data_bits {
 UART_CFG_DATA_BITS_5,
 UART_CFG_DATA_BITS_6,
 UART_CFG_DATA_BITS_7,
 UART_CFG_DATA_BITS_8,
 UART_CFG_DATA_BITS_9,
};
# 112 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
enum uart_config_flow_control {
 UART_CFG_FLOW_CTRL_NONE,
 UART_CFG_FLOW_CTRL_RTS_CTS,
 UART_CFG_FLOW_CTRL_DTR_DSR,
 UART_CFG_FLOW_CTRL_RS485,
};




struct uart_config {
 uint32_t baudrate;
 uint8_t parity;
 uint8_t stop_bits;
 uint8_t data_bits;
 uint8_t flow_ctrl;
};
# 142 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
typedef void (*uart_irq_callback_user_data_t)(const struct device *dev,
           void *user_data);
# 201 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
enum uart_event_type {

 UART_TX_DONE,







 UART_TX_ABORTED,
# 222 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
 UART_RX_RDY,
# 234 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
 UART_RX_BUF_REQUEST,



 UART_RX_BUF_RELEASED,







 UART_RX_DISABLED,





 UART_RX_STOPPED,
};


struct uart_event_tx {

 const uint8_t *buf;

 size_t len;
};







struct uart_event_rx {

 uint8_t *buf;

 size_t offset;

 size_t len;
};


struct uart_event_rx_buf {

 uint8_t *buf;
};


struct uart_event_rx_stop {

 enum uart_rx_stop_reason reason;

 struct uart_event_rx data;
};


struct uart_event {

 enum uart_event_type type;

 union uart_event_data {

  struct uart_event_tx tx;

  struct uart_event_rx rx;

  struct uart_event_rx_buf rx_buf;

  struct uart_event_rx_stop rx_stop;
 } data;
};
# 317 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
typedef void (*uart_callback_t)(const struct device *dev,
    struct uart_event *evt, void *user_data);
# 333 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_err_check(const struct device *dev);
# 358 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_poll_in(const struct device *dev, unsigned char *p_char);
# 379 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_poll_in_u16(const struct device *dev, uint16_t *p_u16);
# 396 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline void uart_poll_out(const struct device *dev,
        unsigned char out_char);
# 413 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline void uart_poll_out_u16(const struct device *dev, uint16_t out_u16);
# 432 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_configure(const struct device *dev,
        const struct uart_config *cfg);
# 448 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_config_get(const struct device *dev,
         struct uart_config *cfg);
# 476 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_fifo_fill(const struct device *dev, const uint8_t *tx_data, int size);
# 498 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_fifo_fill_u16(const struct device *dev, const uint16_t *tx_data, int size);
# 521 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_fifo_read(const struct device *dev, uint8_t *rx_data, const int size);
# 544 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_fifo_read_u16(const struct device *dev, uint16_t *rx_data, const int size);






static inline void uart_irq_tx_enable(const struct device *dev);






static inline void uart_irq_tx_disable(const struct device *dev);
# 578 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_irq_tx_ready(const struct device *dev);






static inline void uart_irq_rx_enable(const struct device *dev);






static inline void uart_irq_rx_disable(const struct device *dev);
# 613 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_irq_tx_complete(const struct device *dev);
# 635 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_irq_rx_ready(const struct device *dev);






static inline void uart_irq_err_enable(const struct device *dev);






static inline void uart_irq_err_disable(const struct device *dev);
# 666 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_irq_is_pending(const struct device *dev);
# 689 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline void uart_irq_update(const struct device *dev);
# 706 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_irq_callback_user_data_set(const struct device *dev,
        uart_irq_callback_user_data_t cb,
        void *user_data);
# 723 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_irq_callback_set(const struct device *dev,
      uart_irq_callback_user_data_t cb);
# 750 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_callback_set(const struct device *dev,
        uart_callback_t callback,
        void *user_data);
# 770 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_tx(const struct device *dev, const uint8_t *buf,
        size_t len,
        int32_t timeout);
# 790 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_tx_u16(const struct device *dev, const uint16_t *buf,
     size_t len, int32_t timeout);
# 804 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_tx_abort(const struct device *dev);
# 825 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_rx_enable(const struct device *dev, uint8_t *buf,
        size_t len,
        int32_t timeout);
# 848 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_rx_enable_u16(const struct device *dev, uint16_t *buf,
     size_t len, int32_t timeout);
# 870 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_rx_buf_rsp(const struct device *dev, uint8_t *buf,
      size_t len);
# 893 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_rx_buf_rsp_u16(const struct device *dev, uint16_t *buf,
          size_t len);
# 910 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_rx_disable(const struct device *dev);
# 927 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_line_ctrl_set(const struct device *dev,
     uint32_t ctrl, uint32_t val);
# 941 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_line_ctrl_get(const struct device *dev, uint32_t ctrl,
     uint32_t *val);
# 958 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
static inline int uart_drv_cmd(const struct device *dev, uint32_t cmd, uint32_t p);
# 968 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h"
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 1
# 17 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
# 1 "/home/arulraj/zephyr-sdk-1.0.1/gnu/arm-zephyr-eabi/lib/gcc/arm-zephyr-eabi/14.3.0/include/stddef.h" 1 3 4
# 18 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 2
# 36 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
typedef void (*uart_irq_config_func_t)(const struct device *dev);


 struct uart_driver_api {
# 61 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
 int (*poll_in)(const struct device *dev, unsigned char *p_char);
 void (*poll_out)(const struct device *dev, unsigned char out_char);







 int (*err_check)(const struct device *dev);



 int (*configure)(const struct device *dev, const struct uart_config *cfg);
 int (*config_get)(const struct device *dev, struct uart_config *cfg);





 int (*fifo_fill)(const struct device *dev, const uint8_t *tx_data, int len);






 int (*fifo_read)(const struct device *dev, uint8_t *rx_data, const int size);






 void (*irq_tx_enable)(const struct device *dev);


 void (*irq_tx_disable)(const struct device *dev);


 int (*irq_tx_ready)(const struct device *dev);


 void (*irq_rx_enable)(const struct device *dev);


 void (*irq_rx_disable)(const struct device *dev);


 int (*irq_tx_complete)(const struct device *dev);


 int (*irq_rx_ready)(const struct device *dev);


 void (*irq_err_enable)(const struct device *dev);


 void (*irq_err_disable)(const struct device *dev);


 int (*irq_is_pending)(const struct device *dev);


 void (*irq_update)(const struct device *dev);


 void (*irq_callback_set)(const struct device *dev, uart_irq_callback_user_data_t cb,
     void *user_data);
# 141 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
};

static inline int z_impl_uart_err_check(const struct device *dev)
{
 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if (api->err_check == 
# 147 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
                      ((void *)0)
# 147 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                          ) {
  return -
# 148 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
         88
# 148 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;
 }

 return api->err_check(dev);
}

static inline int z_impl_uart_poll_in(const struct device *dev, unsigned char *p_char)
{
 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if (api->poll_in == 
# 158 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
                    ((void *)0)
# 158 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                        ) {
  return -
# 159 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
         88
# 159 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;
 }

 return api->poll_in(dev, p_char);
}

static inline int z_impl_uart_poll_in_u16(const struct device *dev, uint16_t *p_u16)
{
# 176 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
 (void)(dev);
 (void)(p_u16);
 return -
# 178 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
        134
# 178 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;

}

static inline void z_impl_uart_poll_out(const struct device *dev, unsigned char out_char)
{
 ({ ; ((const struct uart_driver_api *)dev->api); })->poll_out(dev, out_char);
}

static inline void z_impl_uart_poll_out_u16(const struct device *dev, uint16_t out_u16)
{



 (void)(dev);
 (void)(out_u16);

}

static inline int z_impl_uart_configure(const struct device *dev, const struct uart_config *cfg)
{

 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if (api->configure == 
# 202 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
                      ((void *)0)
# 202 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                          ) {
  return -
# 203 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
         88
# 203 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;
 }
 return api->configure(dev, cfg);





}

static inline int z_impl_uart_config_get(const struct device *dev, struct uart_config *cfg)
{

 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if (api->config_get == 
# 218 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
                       ((void *)0)
# 218 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                           ) {
  return -
# 219 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
         88
# 219 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;
 }

 return api->config_get(dev, cfg);





}

static inline int uart_fifo_fill(const struct device *dev, const uint8_t *tx_data, int size)
{

 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if (api->fifo_fill == 
# 235 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
                      ((void *)0)
# 235 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                          ) {
  return -
# 236 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
         88
# 236 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;
 }

 return api->fifo_fill(dev, tx_data, size);






}

static inline int uart_fifo_fill_u16(const struct device *dev, const uint16_t *tx_data, int size)
{
# 259 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
 (void)(dev);
 (void)(tx_data);
 (void)(size);
 return -
# 262 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
        134
# 262 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;

}

static inline int uart_fifo_read(const struct device *dev, uint8_t *rx_data, const int size)
{

 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if (api->fifo_read == 
# 271 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
                      ((void *)0)
# 271 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                          ) {
  return -
# 272 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
         88
# 272 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;
 }

 return api->fifo_read(dev, rx_data, size);






}

static inline int uart_fifo_read_u16(const struct device *dev, uint16_t *rx_data, const int size)
{
# 295 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
 (void)(dev);
 (void)(rx_data);
 (void)(size);
 return -
# 298 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
        134
# 298 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;

}

static inline void z_impl_uart_irq_tx_enable(const struct device *dev)
{

 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if (api->irq_tx_enable != 
# 307 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
                          ((void *)0)
# 307 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                              ) {
  api->irq_tx_enable(dev);
 }



}

static inline void z_impl_uart_irq_tx_disable(const struct device *dev)
{

 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if (api->irq_tx_disable != 
# 320 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
                           ((void *)0)
# 320 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                               ) {
  api->irq_tx_disable(dev);
 }



}

static inline int uart_irq_tx_ready(const struct device *dev)
{

 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if (api->irq_tx_ready == 
# 333 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
                         ((void *)0)
# 333 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                             ) {
  return -
# 334 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
         88
# 334 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;
 }

 return api->irq_tx_ready(dev);




}

static inline void z_impl_uart_irq_rx_enable(const struct device *dev)
{

 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if (api->irq_rx_enable != 
# 349 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
                          ((void *)0)
# 349 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                              ) {
  api->irq_rx_enable(dev);
 }



}

static inline void z_impl_uart_irq_rx_disable(const struct device *dev)
{

 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if (api->irq_rx_disable != 
# 362 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
                           ((void *)0)
# 362 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                               ) {
  api->irq_rx_disable(dev);
 }



}

static inline int uart_irq_tx_complete(const struct device *dev)
{

 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if (api->irq_tx_complete == 
# 375 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
                            ((void *)0)
# 375 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                                ) {
  return -
# 376 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
         88
# 376 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;
 }
 return api->irq_tx_complete(dev);




}

static inline int uart_irq_rx_ready(const struct device *dev)
{

 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if (api->irq_rx_ready == 
# 390 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
                         ((void *)0)
# 390 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                             ) {
  return -
# 391 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
         88
# 391 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;
 }
 return api->irq_rx_ready(dev);




}

static inline void z_impl_uart_irq_err_enable(const struct device *dev)
{

 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if (api->irq_err_enable) {
  api->irq_err_enable(dev);
 }



}

static inline void z_impl_uart_irq_err_disable(const struct device *dev)
{

 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if (api->irq_err_disable) {
  api->irq_err_disable(dev);
 }



}

static inline int uart_irq_is_pending(const struct device *dev)
{

 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if (api->irq_is_pending == 
# 431 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
                           ((void *)0)
# 431 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                               ) {
  return -
# 432 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
         88
# 432 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;
 }
 return api->irq_is_pending(dev);




}

static inline void uart_irq_update(const struct device *dev)
{

 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if (api->irq_update != 
# 446 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
                       ((void *)0)
# 446 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                           ) {
  api->irq_update(dev);
 }

 (void)(dev);
}

static inline int uart_irq_callback_user_data_set(const struct device *dev,
        uart_irq_callback_user_data_t cb, void *user_data)
{

 const struct uart_driver_api *api = ({ ; ((const struct uart_driver_api *)dev->api); });

 if ((api != 
# 459 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
            ((void *)0)
# 459 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                ) && (api->irq_callback_set != 
# 459 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
                                               ((void *)0)
# 459 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                                                   )) {
  api->irq_callback_set(dev, cb, user_data);
  return 0;
 } else {
  return -
# 463 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
         88
# 463 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;
 }






}

static inline int uart_irq_callback_set(const struct device *dev, uart_irq_callback_user_data_t cb)
{
 return uart_irq_callback_user_data_set(dev, cb, 
# 475 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
                                                ((void *)0)
# 475 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
                                                    );
}

static inline int uart_callback_set(const struct device *dev, uart_callback_t callback,
        void *user_data)
{
# 490 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
 (void)(dev);
 (void)(callback);
 (void)(user_data);
 return -
# 493 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
        134
# 493 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;

}

static inline int z_impl_uart_tx(const struct device *dev, const uint8_t *buf, size_t len,
     int32_t timeout)

{



 (void)(dev);
 (void)(buf);
 (void)(len);
 (void)(timeout);
 return -
# 508 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
        134
# 508 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;

}

static inline int z_impl_uart_tx_u16(const struct device *dev, const uint16_t *buf, size_t len,
         int32_t timeout)

{



 (void)(dev);
 (void)(buf);
 (void)(len);
 (void)(timeout);
 return -
# 523 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
        134
# 523 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;

}

static inline int z_impl_uart_tx_abort(const struct device *dev)
{



 (void)(dev);
 return -
# 533 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
        134
# 533 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;

}

static inline int z_impl_uart_rx_enable(const struct device *dev, uint8_t *buf, size_t len,
     int32_t timeout)
{



 (void)(dev);
 (void)(buf);
 (void)(len);
 (void)(timeout);
 return -
# 547 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
        134
# 547 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;

}

static inline int z_impl_uart_rx_enable_u16(const struct device *dev, uint16_t *buf, size_t len,
         int32_t timeout)
{



 (void)(dev);
 (void)(buf);
 (void)(len);
 (void)(timeout);
 return -
# 561 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
        134
# 561 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;

}

static inline int uart_rx_buf_rsp(const struct device *dev, uint8_t *buf, size_t len)
{



 (void)(dev);
 (void)(buf);
 (void)(len);
 return -
# 573 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
        134
# 573 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;

}

static inline int uart_rx_buf_rsp_u16(const struct device *dev, uint16_t *buf, size_t len)
{



 (void)(dev);
 (void)(buf);
 (void)(len);
 return -
# 585 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
        134
# 585 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;

}

static inline int z_impl_uart_rx_disable(const struct device *dev)
{



 (void)(dev);
 return -
# 595 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
        134
# 595 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;

}

static inline int z_impl_uart_line_ctrl_set(const struct device *dev, uint32_t ctrl, uint32_t val)
{
# 609 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
 (void)(dev);
 (void)(ctrl);
 (void)(val);
 return -
# 612 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
        134
# 612 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;

}

static inline int z_impl_uart_line_ctrl_get(const struct device *dev, uint32_t ctrl, uint32_t *val)
{
# 626 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
 (void)(dev);
 (void)(ctrl);
 (void)(val);
 return -
# 629 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
        134
# 629 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;

}

static inline int z_impl_uart_drv_cmd(const struct device *dev, uint32_t cmd, uint32_t p)
{
# 643 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
 (void)(dev);
 (void)(cmd);
 (void)(p);
 return -
# 646 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h" 3 4
        134
# 646 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart/uart_internal.h"
               ;

}
# 969 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h" 2
# 1 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 1
# 23 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern int z_impl_uart_err_check(const struct device * dev);

static inline int uart_err_check(const struct device * dev)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 33 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 33 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 return z_impl_uart_err_check(dev);
}
# 45 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern int z_impl_uart_poll_in(const struct device * dev, unsigned char * p_char);

static inline int uart_poll_in(const struct device * dev, unsigned char * p_char)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 56 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 56 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 return z_impl_uart_poll_in(dev, p_char);
}
# 68 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern int z_impl_uart_poll_in_u16(const struct device * dev, uint16_t * p_u16);

static inline int uart_poll_in_u16(const struct device * dev, uint16_t * p_u16)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 79 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 79 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 return z_impl_uart_poll_in_u16(dev, p_u16);
}
# 91 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern void z_impl_uart_poll_out(const struct device * dev, unsigned char out_char);

static inline void uart_poll_out(const struct device * dev, unsigned char out_char)
{
# 103 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 103 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 103 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 z_impl_uart_poll_out(dev, out_char);
}
# 115 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern void z_impl_uart_poll_out_u16(const struct device * dev, uint16_t out_u16);

static inline void uart_poll_out_u16(const struct device * dev, uint16_t out_u16)
{
# 127 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 127 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 127 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 z_impl_uart_poll_out_u16(dev, out_u16);
}
# 139 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern int z_impl_uart_configure(const struct device * dev, const struct uart_config * cfg);

static inline int uart_configure(const struct device * dev, const struct uart_config * cfg)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 150 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 150 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 return z_impl_uart_configure(dev, cfg);
}
# 162 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern int z_impl_uart_config_get(const struct device * dev, struct uart_config * cfg);

static inline int uart_config_get(const struct device * dev, struct uart_config * cfg)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 173 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 173 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 return z_impl_uart_config_get(dev, cfg);
}
# 185 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern void z_impl_uart_irq_tx_enable(const struct device * dev);

static inline void uart_irq_tx_enable(const struct device * dev)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 196 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 196 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 z_impl_uart_irq_tx_enable(dev);
}
# 208 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern void z_impl_uart_irq_tx_disable(const struct device * dev);

static inline void uart_irq_tx_disable(const struct device * dev)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 219 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 219 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 z_impl_uart_irq_tx_disable(dev);
}
# 231 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern void z_impl_uart_irq_rx_enable(const struct device * dev);

static inline void uart_irq_rx_enable(const struct device * dev)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 242 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 242 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 z_impl_uart_irq_rx_enable(dev);
}
# 254 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern void z_impl_uart_irq_rx_disable(const struct device * dev);

static inline void uart_irq_rx_disable(const struct device * dev)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 265 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 265 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 z_impl_uart_irq_rx_disable(dev);
}
# 277 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern void z_impl_uart_irq_err_enable(const struct device * dev);

static inline void uart_irq_err_enable(const struct device * dev)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 288 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 288 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 z_impl_uart_irq_err_enable(dev);
}
# 300 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern void z_impl_uart_irq_err_disable(const struct device * dev);

static inline void uart_irq_err_disable(const struct device * dev)
{







 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 311 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 311 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 z_impl_uart_irq_err_disable(dev);
}
# 323 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern int z_impl_uart_tx(const struct device * dev, const uint8_t * buf, size_t len, int32_t timeout);

static inline int uart_tx(const struct device * dev, const uint8_t * buf, size_t len, int32_t timeout)
{
# 336 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 336 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 336 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 return z_impl_uart_tx(dev, buf, len, timeout);
}
# 348 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern int z_impl_uart_tx_u16(const struct device * dev, const uint16_t * buf, size_t len, int32_t timeout);

static inline int uart_tx_u16(const struct device * dev, const uint16_t * buf, size_t len, int32_t timeout)
{
# 361 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 361 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 361 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 return z_impl_uart_tx_u16(dev, buf, len, timeout);
}
# 373 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern int z_impl_uart_tx_abort(const struct device * dev);

static inline int uart_tx_abort(const struct device * dev)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 383 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 383 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 return z_impl_uart_tx_abort(dev);
}
# 395 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern int z_impl_uart_rx_enable(const struct device * dev, uint8_t * buf, size_t len, int32_t timeout);

static inline int uart_rx_enable(const struct device * dev, uint8_t * buf, size_t len, int32_t timeout)
{
# 408 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 408 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 408 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 return z_impl_uart_rx_enable(dev, buf, len, timeout);
}
# 420 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern int z_impl_uart_rx_enable_u16(const struct device * dev, uint16_t * buf, size_t len, int32_t timeout);

static inline int uart_rx_enable_u16(const struct device * dev, uint16_t * buf, size_t len, int32_t timeout)
{
# 433 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 433 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 433 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 return z_impl_uart_rx_enable_u16(dev, buf, len, timeout);
}
# 445 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern int z_impl_uart_rx_disable(const struct device * dev);

static inline int uart_rx_disable(const struct device * dev)
{






 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 455 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 455 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 return z_impl_uart_rx_disable(dev);
}
# 467 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern int z_impl_uart_line_ctrl_set(const struct device * dev, uint32_t ctrl, uint32_t val);

static inline int uart_line_ctrl_set(const struct device * dev, uint32_t ctrl, uint32_t val)
{
# 479 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 479 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 479 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 return z_impl_uart_line_ctrl_set(dev, ctrl, val);
}
# 491 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern int z_impl_uart_line_ctrl_get(const struct device * dev, uint32_t ctrl, uint32_t * val);

static inline int uart_line_ctrl_get(const struct device * dev, uint32_t ctrl, uint32_t * val)
{
# 503 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 503 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 503 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 return z_impl_uart_line_ctrl_get(dev, ctrl, val);
}
# 515 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
extern int z_impl_uart_drv_cmd(const struct device * dev, uint32_t cmd, uint32_t p);

static inline int uart_drv_cmd(const struct device * dev, uint32_t cmd, uint32_t p)
{
# 527 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
 do { __asm__ __volatile__ ("" ::: "memory"); } while (
# 527 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h" 3 4
0
# 527 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project_build/zephyr/include/generated/zephyr/syscalls/uart.h"
);
 return z_impl_uart_drv_cmd(dev, cmd, p);
}
# 970 "/home/arulraj/zephyrproject/zds-2022-drivers-app/dep/zephyr/include/zephyr/drivers/uart.h" 2
# 6 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c" 2


struct _uart {
 uint32_t dr;
 union {
  uint32_t _sr;
  uint32_t _cr;
 } u1;
 uint8_t _res1[0x010];
 uint32_t fr;
 uint8_t _res2[0x04];
 uint32_t ilpr;
 uint32_t ibrd;
 uint32_t fbrd;
 uint32_t lcrh;
 uint32_t ctl;
 uint32_t ifls;
 uint32_t im;
 uint32_t ris;
 uint32_t mis;
 uint32_t icr;
 uint8_t _res3[0xf8c];

 uint32_t peripd_id4;
 uint32_t peripd_id5;
 uint32_t peripd_id6;
 uint32_t peripd_id7;
 uint32_t peripd_id0;
 uint32_t peripd_id1;
 uint32_t peripd_id2;
 uint32_t peripd_id3;

 uint32_t p_cell_id0;
 uint32_t p_cell_id1;
 uint32_t p_cell_id2;
 uint32_t p_cell_id3;
};

struct uart_qemu_cm3_config_t {
 volatile struct _uart *uart;
 uint32_t sys_clk_freq;

 uart_irq_config_func_t irq_config_func;

};




struct uart_qemu_cm3_dev_data_t {
 uint32_t baud_rate;

 uart_irq_callback_user_data_t cb;
 void *cb_data;

};
# 90 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c"
static const 
# 90 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c" 3 4
      __attribute__((__aligned__(
# 90 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c"
      __alignof(struct uart_driver_api)
# 90 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c" 3 4
      ))) 
# 90 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c"
      struct uart_driver_api uart_qemu_cm3_driver_api __attribute__((section("." "_uart_driver_api" "." "static" "." "uart_qemu_cm3_driver_api_"))) __attribute__((__used__)) ;

static int poll_tx_ready(const struct device *dev)
{
 const struct uart_qemu_cm3_config_t *config = dev->config;

 return (config->uart->fr & 0x00000080);
}

static int uart_qemu_cm3_poll_in(const struct device *dev, unsigned char *c)
{
 const struct uart_qemu_cm3_config_t *config = dev->config;

 if (config->uart->fr & 0x00000010) {
  return (-1);
 }


 *c = (unsigned char)config->uart->dr;

 return 0;
}
# 122 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c"
static void uart_qemu_cm3_poll_out(const struct device *dev,
          unsigned char c)
{
 const struct uart_qemu_cm3_config_t *config = dev->config;

 while (!poll_tx_ready(dev)) {
 }


 config->uart->dr = (uint32_t)c;
}

static void disable(const struct device *dev)
{
 const struct uart_qemu_cm3_config_t *config = dev->config;

 config->uart->ctl &= ~0x00000001;

 while (config->uart->fr & 0x00000008) {}

 config->uart->lcrh &= ~0x00000010;
}

static void enable(const struct device *dev)
{
 const struct uart_qemu_cm3_config_t *config = dev->config;
 config->uart->ctl |= 0x00000001;
}

static void baudrate_set(const struct device *dev,
 uint32_t baudrate, uint32_t sys_clk_freq_hz)
{
 const struct uart_qemu_cm3_config_t *config = dev->config;
 uint32_t brdi, brdf, div, rem;

 div = (baudrate * 16);
 rem = sys_clk_freq_hz % div;
 brdf = ((((rem * 64U) << 1) / div) + 1) >> 1;


 brdi = sys_clk_freq_hz / div;





 config->uart->ibrd = (uint16_t)(brdi & 0xffff);
 config->uart->fbrd = (uint8_t)(brdf & 0x3f);
}
# 182 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c"
static inline void line_control_defaults_set(const struct device *dev)
{
 const struct uart_qemu_cm3_config_t *config = dev->config;

 config->uart->lcrh = 0x00000060;
}

static int uart_qemu_cm3_irq_rx_ready(const struct device *dev)
{
 const struct uart_qemu_cm3_config_t *config = dev->config;

 return ((config->uart->mis & 0x00000010) == 0x00000010);
}

static void uart_qemu_cm3_irq_callback_set(const struct device *dev,
   uart_irq_callback_user_data_t cb, void *cb_data)
{
 struct uart_qemu_cm3_dev_data_t *dev_data = dev->data;

 dev_data->cb = cb;
 dev_data->cb_data = cb_data;
}

static void uart_qemu_cm3_irq_rx_enable(const struct device *dev)
{
 const struct uart_qemu_cm3_config_t *config = dev->config;
 config->uart->im |= 0x00000010;
}

static void uart_qemu_cm3_irq_rx_disable(const struct device *dev)
{
 const struct uart_qemu_cm3_config_t *config = dev->config;
 config->uart->im &= ~0x00000010;
}

static int uart_qemu_cm3_fifo_read(const struct device *dev, uint8_t *rx_data, const int size)
{
 const struct uart_qemu_cm3_config_t *config = dev->config;
 int num_rx = 0U;

 while ((size - num_rx > 0) && ((config->uart->fr & 0x00000010) == 0))
 {
  rx_data[num_rx++] = (uint8_t)config->uart->dr;
 }

 return num_rx;
}

static int uart_qemu_cm3_irq_is_pending(const struct device *dev)
{
 const struct uart_qemu_cm3_config_t *config = dev->config;

 return (config->uart->mis & (0x00000010 | 0x00000020)) ? 1 : 0;
}

static const 
# 237 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c" 3 4
      __attribute__((__aligned__(
# 237 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c"
      __alignof(struct uart_driver_api)
# 237 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c" 3 4
      ))) 
# 237 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c"
      struct uart_driver_api uart_qemu_cm3_driver_api __attribute__((section("." "_uart_driver_api" "." "static" "." "uart_qemu_cm3_driver_api_"))) __attribute__((__used__)) = {
 .poll_in = uart_qemu_cm3_poll_in,
 .poll_out = uart_qemu_cm3_poll_out,

 .irq_rx_ready = uart_qemu_cm3_irq_rx_ready,
 .irq_rx_disable = uart_qemu_cm3_irq_rx_disable,
 .irq_callback_set = uart_qemu_cm3_irq_callback_set,
 .irq_rx_enable = uart_qemu_cm3_irq_rx_enable,
 .fifo_read = uart_qemu_cm3_fifo_read,
 .irq_is_pending = uart_qemu_cm3_irq_is_pending,
# 257 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c"
};

static int uart_qemu_cm3_init(const struct device *dev)
{
 struct uart_qemu_cm3_dev_data_t *data = dev->data;
 const struct uart_qemu_cm3_config_t *config = dev->config;
 disable(dev);
 baudrate_set(dev, data->baud_rate, config->sys_clk_freq);
 line_control_defaults_set(dev);
 enable(dev);


  config->irq_config_func(dev);

 return 0;
}

static void uart_qemu_cm3_isr(const struct device *dev)
{
 struct uart_qemu_cm3_dev_data_t * const dev_data = dev->data;

 if (dev_data->cb) {
  dev_data->cb(dev, dev_data->cb_data);
 }
}
static void irq_config_func_0 (const struct device *dev) {
        {
              _Static_assert((!(0 & (1UL << (0)))), "" "ZLI interrupts must be registered using IRQ_DIRECT_CONNECT()"); 
              _Static_assert((((0 & (1UL << (0))) && ((1 == 1) || (3 < 1))) || (3 <= ((1UL << (3)) - ((1 + 0)) - 1))), "" "Invalid interrupt priority. Values must not exceed IRQ_PRIO_LOWEST"); 
              static __attribute__((__aligned__(__alignof(struct _isr_list)))) 
              struct _isr_list __attribute__((section(".intList"))) 
              __attribute__((__used__)) __isr_uart_qemu_cm3_isr_irq_0 = {
                     6, 
                     0, 
                     (void *)&uart_qemu_cm3_isr, 
                     (const void *)(&__device_dts_ord_19)
              }; 
              arm_irq_priority_set(6, 3, 0); 
       }; 
       arm_irq_enable(6); 
} 
static const struct uart_qemu_cm3_config_t uart_dev_cfg_0 = { 
       .uart = (volatile struct _uart *)1073795072U, 
       .sys_clk_freq = 12000000, 
       .irq_config_func = irq_config_func_0, 
}; 
static struct uart_qemu_cm3_dev_data_t uart_qemu_cm3_dev_data_0 = { .baud_rate = 115200, }; static 
__attribute__((__aligned__(
__alignof(struct device_state)
))) 

# 311 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c"
struct device_state __devstate_dts_ord_19 __attribute__((__section__(".z_devstate"))); _Static_assert((sizeof("\"uart@4000d000\"") <= 48U), "" "\"uart@4000d000\"" " too long"); const 
# 311 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c" 3 4
__attribute__((__aligned__(
# 311 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c"
__alignof(struct device)
# 311 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c" 3 4
))) 
# 311 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c"
struct device __device_dts_ord_19 __attribute__((section("." "_device" "." "static" "." "1_50_"))) __attribute__((__used__)) = { .name = "uart@4000d000", .config = (&uart_dev_cfg_0), .api = ((void *)&uart_qemu_cm3_driver_api), .state = (&__devstate_dts_ord_19), .data = (&uart_qemu_cm3_dev_data_0), .ops = { .init = (uart_qemu_cm3_init), }, .flags = ((0 * (1UL << (0)))), }; static const 
# 311 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c" 3 4
__attribute__((__aligned__(
# 311 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c"
__alignof(struct init_entry)
# 311 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c" 3 4
))) 
# 311 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c"
struct init_entry __attribute__((__used__)) __attribute__((__section__( ".z_init_" "PRE_KERNEL_1" "_P_" "50" "_SUB_" "00019""_"))) __init___device_dts_ord_19 = { .init_fn = 
# 311 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c" 3 4
((void *)0)
# 311 "/home/arulraj/zephyrproject/zds-2022-drivers-app/project/drivers/uart-qemu-cm3-custom.c"
, .dev = (const struct device *)&__device_dts_ord_19, }; ;
