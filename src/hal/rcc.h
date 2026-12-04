#ifndef _U5_RCC_
#define _U5_RCC_

#include "base.h"

typedef struct rcc_s {
  uio32_t control;
  uint32_t RESERVED1;
  uio32_t internalClkSrcCalib1;
  uio32_t internalClkSrcCalib2;
  uio32_t internalClkSrcCalib3;
  uio32_t clkRecoveryRC;
  uint32_t RESERVED2;
  uio32_t config1;
  uio32_t config2;
  uio32_t config3;
  uio32_t pll1Config;
  uio32_t pll2Config;
  uio32_t pll3Config;
  uio32_t pll1Div;
  uio32_t pll1Fract;
  uio32_t pll2Div;
  uio32_t pll2Fract;
  uio32_t pll3Div;
  uio32_t pll3Fract;
  uint32_t RESERVED3;
  uio32_t clkIntEnable;
  uio32_t clkIntFlag;
  uio32_t clkIntClear;
  uint32_t RESERVED4;
  uio32_t ahb1Reset;
  uio32_t ahb2Reset1;
  uio32_t ahb2Reset2;
  uio32_t ahb3Reset;
  uint32_t RESERVED5;
  uio32_t apb1Reset1;
  uio32_t apb1Reset2;
  uio32_t apb2Reset;
  uio32_t apb3Reset;
  uint32_t RESEREVD6;
  uio32_t ahb1En;
  uio32_t ahb2En1;
  uio32_t ahb2En2;
  uio32_t ahb3En;
  uint32_t RESERVED7;
  uio32_t apb1En1;
  uio32_t apb1En2;
  uio32_t apb2En;
  uio32_t apb3En;
  uint32_t RESERVED8;
  uio32_t ahb1SleepEn;
  uio32_t ahb2SleepEn1;
  uio32_t ahb2SleepEn2;
  uio32_t ahb3SleepEn;
  uint32_t RESERVED9;
  uio32_t apb1SleepEn1;
  uio32_t apb1SleepEn2;
  uio32_t apb2SleepEn;
  uio32_t apb3SleepEn;
  uint32_t RESREVED10;
  uio32_t smartrunDomainPeriphAutoMode;
  uio32_t periphIndepClkConfig1;
  uio32_t periphIndepClkConfig2;
  uio32_t periphIndepClkConfig3;
  uio32_t backupDomainCtrl;
  uio32_t ctrlStat;
  uint32_t RESERVED11[5];
  uio32_t secureConfig;
  uio32_t privilageConfig; 
} rcc_t;

typedef enum rcc_ahb1_e {
  rcc_ahb1_gpdma1 =   BIT(0),
  rcc_ahb1_cordic =   BIT(1),
  rcc_ahb1_fmac =     BIT(2),
  rcc_ahb1_mdf1 =     BIT(3),
  rcc_ahb1_flash =    BIT(8),
  rcc_ahb1_crc =      BIT(12),
  rcc_ahb1_jpeg =     BIT(15),
  rcc_ahb1_tsc =      BIT(16),
  rcc_ahb1_ramcfg =   BIT(17),
  rcc_ahb1_dma2d =    BIT(18),
  rcc_ahb1_gfxmmu =   BIT(19),
  rcc_ahb1_gpu2d =    BIT(20),
  rcc_ahb1_dcache2 =  BIT(21),
  rcc_ahb1_gtzc1 =    BIT(24),
  rcc_ahb1_bkpsram =  BIT(28),
  rcc_ahb1_dcache1 =  BIT(30),
  rcc_ahb1_sram1 =    BIT(31),

  rcc_ahb1_resetEn =  0xD0200100
} rcc_ahb1_t;

typedef enum rcc_ahb2_1_e {
  rcc_ahb2_1_gpioa =      BIT(0),
  rcc_ahb2_1_gpiob =      BIT(1),
  rcc_ahb2_1_gpioc =      BIT(2),
  rcc_ahb2_1_gpiod =      BIT(3),
  rcc_ahb2_1_gpioe =      BIT(4),
  rcc_ahb2_1_gpiof =      BIT(5),
  rcc_ahb2_1_gpiog =      BIT(6),
  rcc_ahb2_1_gpioh =      BIT(7),
  rcc_ahb2_1_gpioi =      BIT(8),
  rcc_ahb2_1_gpioj =      BIT(9),
  rcc_ahb2_1_adc12 =      BIT(10),
  rcc_ahb2_1_dcmi_pssi =  BIT(12),
  rcc_ahb2_1_otg =        BIT(14),
  rcc_ahb2_1_otg_hs_phy = BIT(15),
  rcc_ahb2_1_aes =        BIT(16),
  rcc_ahb2_1_hash =       BIT(17),
  rcc_ahb2_1_rng =        BIT(18),
  rcc_ahb2_1_pka =        BIT(19),
  rcc_ahb2_1_saes =       BIT(20),
  rcc_ahb2_1_octospim =   BIT(21),
  rcc_ahb2_1_otfdec1 =    BIT(23),
  rcc_ahb2_1_otfdec2 =    BIT(24),
  rcc_ahb2_1_sdmmc1 =     BIT(27),
  rcc_ahb2_1_sdmmc2 =     BIT(28),
  rcc_ahb2_1_sram2 =      BIT(30),
  rcc_ahb2_1_sram3 =      BIT(31),

  rcc_ahb2_1_resetEn =    0xC0000000
} rcc_ahb2_1_t;

typedef enum rcc_ahb2_2_e {
  rcc_ahb2_2_fsmc =     BIT(0),
  rcc_ahb2_2_octospi1 = BIT(4),
  rcc_ahb2_2_octospi2 = BIT(8),
  rcc_ahb2_2_hspi1 =    BIT(12),
  rcc_ahb2_2_sram6 =    BIT(30),
  rcc_ahb2_2_sram5 =    BIT(31),
  
  rcc_ahb2_2_resetEn =  0xC0000000
} rcc_ahb2_2_t;

typedef enum rcc_ahb3_e {
  rcc_ahb3_lpgpio1 =  BIT(0),
  rcc_ahb3_pwr =      BIT(2),
  rcc_ahb3_adc4 =     BIT(5),
  rcc_ahb3_dac1 =     BIT(6),
  rcc_ahb3_lpdma1 =   BIT(9),
  rcc_ahb3_adf1 =     BIT(10),
  rcc_ahb3_gtzc2 =    BIT(12),
  rcc_ahb3_sram4 =    BIT(31),

  rcc_ahb3_resetEn =  0x80000000
} rcc_ahb3_t;

typedef enum rcc_apb1_1_e {
  rcc_apb1_1_tim2 =     BIT(0),
  rcc_apb1_1_tim3 =     BIT(1),
  rcc_apb1_1_tim4 =     BIT(2),
  rcc_apb1_1_tim5 =     BIT(3),
  rcc_apb1_1_tim6 =     BIT(4),
  rcc_apb1_1_tim7 =     BIT(5),
  rcc_apb1_1_wwdg =     BIT(11),
  rcc_apb1_1_spi2 =     BIT(14),
  rcc_apb1_1_usart2 =   BIT(17),
  rcc_apb1_1_usart3 =   BIT(18),
  rcc_apb1_1_uart4 =    BIT(19),
  rcc_apb1_1_uart5 =    BIT(20),
  rcc_apb1_1_i2c1 =     BIT(21),
  rcc_apb1_1_i2c2 =     BIT(22),
  rcc_apb1_1_crs =      BIT(24),
  rcc_apb1_1_usart6 =   BIT(25),

  rcc_ahb1_1_resetEn =  0x0
} rcc_apb1_1_t;

typedef enum rcc_apb1_2_e {
  rcc_apb1_2_i2c4 =     BIT(1),
  rcc_apb1_2_lptim2 =   BIT(5),
  rcc_apb1_2_i2c5 =     BIT(6),
  rcc_apb1_2_i2c6 =     BIT(7),
  rcc_apb1_2_fdcan1 =   BIT(9),
  rcc_apb1_2_ucpd1 =    BIT(23),
  
  rcc_apb1_2_resetEn =  0x0
} rcc_apb1_2_t;

typedef enum rcc_apb2_e {
  rcc_apb2_tim1 =   BIT(11),
  rcc_apb2_spi1 =   BIT(12),
  rcc_apb2_tim8 =   BIT(13),
  rcc_apb2_usart1 = BIT(14),
  rcc_apb2_tim15 =  BIT(16),
  rcc_apb2_tim16 =  BIT(17),
  rcc_apb2_tim17 =  BIT(18),
  rcc_apb2_sai1 =   BIT(21),
  rcc_apb2_sai2 =   BIT(22),
  rcc_apb2_usb =    BIT(24),
  rcc_apb2_gfxtim = BIT(25),
  rcc_apb2_ltdc =   BIT(26),
  rcc_apb2_dsi =    BIT(27),

  rcc_apb2_reset =  0x0
} rcc_apb2_t;

typedef enum rcc_apb3_e {
  rcc_apb3_syscfg =   BIT(1),
  rcc_apb3_spi3 =     BIT(5),
  rcc_apb3_lpuart1 =  BIT(6),
  rcc_apb3_i2c3 =     BIT(7),
  rcc_apb3_lptim1 =   BIT(11),
  rcc_apb3_lptim3 =   BIT(12),
  rcc_apb3_lptim4 =   BIT(13),
  rcc_apb3_opamp =    BIT(14),
  rcc_apb3_comp =     BIT(15),
  rcc_apb3_vref =     BIT(20),
  rcc_apb3_rtcapb =   BIT(21),
  
  rcc_apb3_reset =    0x0
} rcc_apb3_t;

#endif
