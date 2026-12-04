#include "nvic.h"

// Necessary part, same names in stm32u57x.ld
extern unsigned char __DATA_START;
extern unsigned char __DATA_END;
extern unsigned char __DATA_LOAD;

extern unsigned char __BSS_START;
extern unsigned char __BSS_END;

inline void nvic_copyToDataSectionAfterReset() {
  unsigned char *src;
  unsigned char *dst;
  
  src = &__DATA_LOAD;
  dst = &__DATA_START;

  while(dst < &__DATA_END)
    *dst++ = *src++;
}

inline void nvic_clearBssSectionAfterReset() {
  unsigned char *dst;
  
  dst = &__BSS_START;

  while(dst < &__BSS_END)
    *dst++ = 0;
}
