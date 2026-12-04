#ifndef _U5_NVIC_
#define _U5_NVIC_

// Necessary part, same name in stm32u57x.ld
#define VECTOR_SECTION ".isr_vectors"
#define VECTOR_ATTR __attribute__((section(VECTOR_SECTION)))

// Necessary part, same name in stm32u57x.ld
extern void *__IMSP;

typedef void (*PFN_nvicFn)();

typedef struct nvic_table_s {
  void            *initialMainStackPointer;       /* 0x000 */
  PFN_nvicFn      reset;             /* 0x004 */
  PFN_nvicFn      NMI;               /* 0x008 */
  PFN_nvicFn      hardFault;         /* 0x00C */
  PFN_nvicFn      memManage;         /* 0x010 */
  PFN_nvicFn      busFault;          /* 0x014 */
  PFN_nvicFn      usageFault;        /* 0x018 */
  PFN_nvicFn      secureFault;       /* 0x01C */
  void           *RESERVED0;        /* 0x020 */
  void           *RESERVED1;        /* 0x024 */
  void           *RESERVED2;       /* 0x028 */
  PFN_nvicFn      SVC;               /* 0x02C */
  PFN_nvicFn      debugMon;          /* 0x030 */
  void           *RESERVED3;       /* 0x034 */
  PFN_nvicFn      pendSV;            /* 0x038 */
  PFN_nvicFn      sysTick;           /* 0x03C */

  PFN_nvicFn  wwdg;                   /* IRQ  0 */
  PFN_nvicFn  pvd_pvm;                /* IRQ  1 */
  PFN_nvicFn  rtc;                    /* IRQ  2 */
  PFN_nvicFn  rtc_s;                  /* IRQ  3 */
  PFN_nvicFn  tamp;                  /* IRQ  4 */
  PFN_nvicFn  ramcfg;                /* IRQ  5 */
  PFN_nvicFn  flash;                 /* IRQ  6 */
  PFN_nvicFn  flash_s;               /* IRQ  7 */
  void       *RESERVED4;             /* IRQ  8 */
  PFN_nvicFn  rcc;                   /* IRQ  9 */
  PFN_nvicFn  rcc_s;                 /* IRQ 10 */

  PFN_nvicFn  exti0;                 /* IRQ 11 */
  PFN_nvicFn  exti1;                 /* IRQ 12 */
  PFN_nvicFn  exti2;                 /* IRQ 13 */
  PFN_nvicFn  exti3;                 /* IRQ 14 */
  PFN_nvicFn  exti4;                 /* IRQ 15 */
  PFN_nvicFn  exti5;                 /* IRQ 16 */
  PFN_nvicFn  exti6;                 /* IRQ 17 */
  PFN_nvicFn  exti7;                 /* IRQ 18 */
  PFN_nvicFn  exti8;                 /* IRQ 19 */
  PFN_nvicFn  exti9;                 /* IRQ 20 */
  PFN_nvicFn  exti10;                /* IRQ 21 */
  PFN_nvicFn  exti11;                /* IRQ 22 */
  PFN_nvicFn  exti12;                /* IRQ 23 */
  PFN_nvicFn  exti13;                /* IRQ 24 */
  PFN_nvicFn  exti14;                /* IRQ 25 */
  PFN_nvicFn  exti15;                /* IRQ 26 */

  void       *RESERVED5;             /* IRQ 27 */
  PFN_nvicFn  saes;                  /* IRQ 28 */

  PFN_nvicFn  gpdma1_ch0;             /* IRQ 29 */
  PFN_nvicFn  gpdma1_ch1;             /* IRQ 30 */
  PFN_nvicFn  gpdma1_ch2;             /* IRQ 31 */
  PFN_nvicFn  gpdma1_ch3;             /* IRQ 32 */
  PFN_nvicFn  gpdma1_ch4;             /* IRQ 33 */
  PFN_nvicFn  gpdma1_ch5;             /* IRQ 34 */
  PFN_nvicFn  gpdma1_ch6;             /* IRQ 35 */
  PFN_nvicFn  gpdma1_ch7;             /* IRQ 36 */

  PFN_nvicFn  adc1;                  /* IRQ 37 */
  PFN_nvicFn  dac1;                  /* IRQ 38 */
  PFN_nvicFn  fdcan1_it0;             /* IRQ 39 */
  PFN_nvicFn  fdcan1_it1;             /* IRQ 40 */

  PFN_nvicFn  tim1_brk;               /* IRQ 41 */
  PFN_nvicFn  tim1_up;                /* IRQ 42 */
  PFN_nvicFn  tim1_trg_com;           /* IRQ 43 */
  PFN_nvicFn  tim1_cc;                /* IRQ 44 */
  PFN_nvicFn  tim2;                  /* IRQ 45 */
  PFN_nvicFn  tim3;                  /* IRQ 46 */
  PFN_nvicFn  tim4;                  /* IRQ 47 */
  PFN_nvicFn  tim5;                  /* IRQ 48 */
  PFN_nvicFn  tim6;                  /* IRQ 49 */
  PFN_nvicFn  tim7;                  /* IRQ 50 */
  PFN_nvicFn  tim8_brk;               /* IRQ 51 */
  PFN_nvicFn  tim8_up;                /* IRQ 52 */
  PFN_nvicFn  tim8_trg_com;           /* IRQ 53 */
  PFN_nvicFn  tim8_cc;                /* IRQ 54 */

  PFN_nvicFn  i2c1_ev;                /* IRQ 55 */
  PFN_nvicFn  i2c1_er;                /* IRQ 56 */
  PFN_nvicFn  i2c2_ev;                /* IRQ 57 */
  PFN_nvicFn  i2c2_er;                /* IRQ 58 */
  PFN_nvicFn  spi1;                  /* IRQ 59 */
  PFN_nvicFn  spi2;                  /* IRQ 60 */
  PFN_nvicFn  usart1;                /* IRQ 61 */
  PFN_nvicFn  usart2;                /* IRQ 62 */
  PFN_nvicFn  usart3;                /* IRQ 63 */
  PFN_nvicFn  uart4;                 /* IRQ 64 */
  PFN_nvicFn  uart5;                 /* IRQ 65 */
  PFN_nvicFn  lpuart1;               /* IRQ 66 */
  PFN_nvicFn  lptim1;                /* IRQ 67 */
  PFN_nvicFn  lptim2;                /* IRQ 68 */
  PFN_nvicFn  tim15;                 /* IRQ 69 */
  PFN_nvicFn  tim16;                 /* IRQ 70 */
  PFN_nvicFn  tim17;                 /* IRQ 71 */
  PFN_nvicFn  comp;                  /* IRQ 72 */
  PFN_nvicFn  otg_fs;                /* IRQ 73 */
  PFN_nvicFn  crs;                   /* IRQ 74 */
  PFN_nvicFn  fmc;                   /* IRQ 75 */
  PFN_nvicFn  octospi1;              /* IRQ 76 */
  PFN_nvicFn  pwr_s3wu;              /* IRQ 77 */
  PFN_nvicFn  sdmmc1;                /* IRQ 78 */
  PFN_nvicFn  sdmmc2;                /* IRQ 79 */

  PFN_nvicFn  gpdma1_ch8;             /* IRQ 80 */
  PFN_nvicFn  gpdma1_ch9;             /* IRQ 81 */
  PFN_nvicFn  gpdma1_ch10;            /* IRQ 82 */
  PFN_nvicFn  gpdma1_ch11;            /* IRQ 83 */
  PFN_nvicFn  gpdma1_ch12;            /* IRQ 84 */
  PFN_nvicFn  gpdma1_ch13;            /* IRQ 85 */
  PFN_nvicFn  gpdma1_ch14;            /* IRQ 86 */
  PFN_nvicFn  gpdma1_ch15;            /* IRQ 87 */

  PFN_nvicFn  i2c3_ev;                /* IRQ 88 */
  PFN_nvicFn  i2c3_er;                /* IRQ 89 */
  PFN_nvicFn  sai1;                  /* IRQ 90 */
  PFN_nvicFn  sai2;                  /* IRQ 91 */
  PFN_nvicFn  tsc;                   /* IRQ 92 */
  void       *RESERVED6;             /* IRQ 93 */
  PFN_nvicFn  rng;                   /* IRQ 94 */
  PFN_nvicFn  fpu;                   /* IRQ 95 */
  PFN_nvicFn  hash;                  /* IRQ 96 */
  PFN_nvicFn  pka;                   /* IRQ 97 */
  PFN_nvicFn  lptim3;                /* IRQ 98 */
  PFN_nvicFn  spi3;                  /* IRQ 99 */
  PFN_nvicFn  i2c4_er;                /* IRQ 100 */
  PFN_nvicFn  i2c4_ev;                /* IRQ 101 */

  PFN_nvicFn  mdf1_flt0;              /* IRQ 102 */
  PFN_nvicFn  mdf1_flt1;              /* IRQ 103 */
  PFN_nvicFn  mdf1_flt2;              /* IRQ 104 */
  PFN_nvicFn  mdf1_flt3;              /* IRQ 105 */

  PFN_nvicFn  ucpd1;                 /* IRQ 106 */
  PFN_nvicFn  icache;                /* IRQ 107 */
  PFN_nvicFn  otfdec1;               /* IRQ 108 */
  PFN_nvicFn  otfdec2;               /* IRQ 109 */
  PFN_nvicFn  lptim4;                /* IRQ 110 */
  PFN_nvicFn  dcache;                /* IRQ 111 */
  PFN_nvicFn  adf1_flt0;              /* IRQ 112 */
  PFN_nvicFn  adc4;                  /* IRQ 113 */

  PFN_nvicFn  lpdma1_ch0;             /* IRQ 114 */
  PFN_nvicFn  lpdma1_ch1;             /* IRQ 115 */
  PFN_nvicFn  lpdma1_ch2;             /* IRQ 116 */
  PFN_nvicFn  lpdma1_ch3;             /* IRQ 117 */

  PFN_nvicFn  dma2d;                 /* IRQ 118 */
  PFN_nvicFn  dcmi;                  /* IRQ 119 */
  PFN_nvicFn  octospi2;              /* IRQ 120 */
  PFN_nvicFn  mdf1_flt4;              /* IRQ 121 */
  PFN_nvicFn  mdf1_flt5;              /* IRQ 122 */
  PFN_nvicFn  cordic;                /* IRQ 123 */
  PFN_nvicFn  fmac;                  /* IRQ 124 */
  PFN_nvicFn  lsecssd;               /* IRQ 125 */

  void       *RESERVED7;             /* IRQ 126 */
  void       *RESERVED8;             /* IRQ 127 */
  void       *RESERVED9;             /* IRQ 128 */
  void       *RESERVED10;             /* IRQ 129 */
  void       *RESERVED11;             /* IRQ 130 */

  PFN_nvicFn  gpu2d_irq;              /* IRQ 131 */
  PFN_nvicFn  gpu2d_irqsys;           /* IRQ 132 */
} nvic_table_t;

// Those conditions must be met in order for NVIC to work
_Static_assert(sizeof(void*) == 4, "Unexpected pointer size");
_Static_assert(sizeof(PFN_nvicFn) == 4, "Unexpected function pointer size");
_Static_assert(sizeof(nvic_table_t) == 600, "Unexpected NVIC vector table size");

#define NVIC_TABLE_T VECTOR_ATTR const nvic_table_t
#define NVIC_TABLE_RESET .reset
#define NVIC_TABLE_STACK_POINTER .initialMainStackPointer = __IMSP

// Using this function in a reset function (main function, before any code is executed) is necessary
// in order for correct MCU operation after reset
inline void nvic_copyToDataSectionAfterReset();

// Using this function in a reset fuinction (main function, before any code is executed) is highly
// suggested, as it would clean up the garbage data after reset in MCU RAM
inline void nvic_clearBssSectionAfterReset();

#endif
