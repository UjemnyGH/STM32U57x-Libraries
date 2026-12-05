#ifndef _U5_BASE_
#define _U5_BASE_

typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

typedef volatile unsigned int uio32_t;

typedef enum bool_e {
  False = 0,
  True = 1,
  Low = False,
  High = True
} bool_t;

#define BIT(b) (1 << b)
#define MASK32(low, high) ((0xFFFFFFFF << low) & (0xFFFFFFFF >> high))

#define U5_SECURE_BASE(base) (base + 0x10000000)

// Those are nonsecure boundries

#define U5_AHB3_BASE          0x46020000
#define U5_LPDMA1_BASE        (U5_AHB3_BASE + 0x5000)
#define U5_ADF1_BASE          (U5_AHB3_BASE + 0x4000)
#define U5_GTZC2_MPCBB4_BASE  (U5_AHB3_BASE + 0x3800)
#define U5_GTZC2_TZIC_BASE    (U5_AHB3_BASE + 0x3400)
#define U5_GTZC2_TZSC_BASE    (U5_AHB3_BASE + 0x3000)
#define U5_EXTI_BASE          (U5_AHB3_BASE + 0x2000)
#define U5_DAC1_BASE          (U5_AHB3_BASE + 0x1800)
#define U5_ADC4_BASE          (U5_AHB3_BASE + 0x1000)
#define U5_RCC_BASE           (U5_AHB3_BASE + 0xC00)
#define U5_PWR_BASE           (U5_AHB3_BASE + 0x800)
#define U5_LPGPIO1_BASE       (U5_AHB3_BASE + 0x00)

#define U5_APB3_BASE    0x46000000
#define U5_TAMP_BASE    (U5_APB3_BASE + 0x7C00)
#define U5_RTC_BASE     (U5_APB3_BASE + 0x7800)
#define U5_VREFBUF_BASE (U5_APB3_BASE + 0x7400)
#define U5_COMP_BASE    (U5_APB3_BASE + 0x5400)
#define U5_OPAMP_BASE   (U5_APB3_BASE + 0x5000)
#define U5_LPTIM4_BASE  (U5_APB3_BASE + 0x4C00)
#define U5_LPTIM3_BASE  (U5_APB3_BASE + 0x4800)
#define U5_LPTIM1_BASE  (U5_APB3_BASE + 0x4400)
#define U5_I2C3_BASE    (U5_APB3_BASE + 0x2800)
#define U5_LPUART1_BASE (U5_APB3_BASE + 0x2400)
#define U5_SPI3_BASE    (U5_APB3_BASE + 0x2000)
#define U5_SYSCFG_BASE  (U5_APB3_BASE + 0x400)

#define U5_AHB2_BASE        0x42020000
// >= U59x
#define U5_HSPI1_BASE       (U5_AHB2_BASE + 0xB3400) 
// >= U57x
#define U5_OCTOSPI2_BASE    (U5_AHB2_BASE + 0xB2400)
#define U5_OCTOSPI1_BASE    (U5_AHB2_BASE + 0xB1400)
// >= U57x
#define U5_FSMC_BASE        (U5_AHB2_BASE + 0xB0400)
// >= U57x
#define U5_DLYBOS2_BASE     (U5_AHB2_BASE + 0xAF400)
#define U5_DLYBOS1_BASE     (U5_AHB2_BASE + 0xAF000)
#define U5_SDMMC2_BASE      (U5_AHB2_BASE + 0xA8C00)
// >= U57x
#define U5_DLYBSD2_BASE     (U5_AHB2_BASE + 0xA8800)
#define U5_DLYBSD1_BASE     (U5_AHB2_BASE + 0xA8400)
#define U5_SDMMC1_BASE      (U5_AHB2_BASE + 0xA8000)
// >= U57x
#define U5_OTFDEC2_BASE     (U5_AHB2_BASE + 0xA5400)
#define U5_OTFDEC1_BASE     (U5_AHB2_BASE + 0xA5000)
// >= U57x
#define U5_OCTOSPIM_BASE    (U5_AHB2_BASE + 0xA4000)
#define U5_PKA_BASE         (U5_AHB2_BASE + 0xA2000)
#define U5_SAES_BASE        (U5_AHB2_BASE + 0xA0C00)
#define U5_RNG_BASE         (U5_AHB2_BASE + 0xA0800)
#define U5_HASH_BASE        (U5_AHB2_BASE + 0xA0400)
#define U5_AES_BASE         (U5_AHB2_BASE + 0xA0000)
// >= U59x
#define U5_OTG_HS_BASE      (U5_AHB2_BASE + 0x20000)
// == U57x
#define U5_OTG_FS_BASE      (U5_AHB2_BASE + 0x20000)
#define U5_PSSI_BASE        (U5_AHB2_BASE + 0xC400)
#define U5_DCMI_BASE        (U5_AHB2_BASE + 0xC000)
#define U5_ADC12_BASE       (U5_AHB2_BASE + 0x8000)
// >= U59x
#define U5_GPIOJ_BASE       (U5_AHB2_BASE + 0x2400)
// >= U57x
#define U5_GPIOI_BASE       (U5_AHB2_BASE + 0x2000)
#define U5_GPIOH_BASE       (U5_AHB2_BASE + 0x1C00)
#define U5_GPIOG_BASE       (U5_AHB2_BASE + 0x1800)
// >= U57x
#define U5_GPIOF_BASE       (U5_AHB2_BASE + 0x1400)
#define U5_GPIOE_BASE       (U5_AHB2_BASE + 0x1000)
#define U5_GPIOD_BASE       (U5_AHB2_BASE + 0xC00)
#define U5_GPIOC_BASE       (U5_AHB2_BASE + 0x800)
#define U5_GPIOB_BASE       (U5_AHB2_BASE + 0x400)
#define U5_GPIOA_BASE       (U5_AHB2_BASE + 0x00)

#define U5_AHB1_BASE          0x40020000
#define U5_BKPSRAM_BASE       (U5_AHB1_BASE + 0x16400)
// >= U5Fx
#define U5_GTZC1_MPCBB6_BASE  (U5_AHB1_BASE + 0x13C00)
// >= U59x
#define U5_GTZC1_MPCBB5_BASE  (U5_AHB1_BASE + 0x13800)
// >= U57x
#define U5_GTZC1_MPCBB3_BASE  (U5_AHB1_BASE + 0x13400)
#define U5_GTZC1_MPCBB2_BASE  (U5_AHB1_BASE + 0x13000)
#define U5_GTZC1_MPCBB1_BASE  (U5_AHB1_BASE + 0x12C00)
#define U5_GTZC1_TZIC_BASE    (U5_AHB1_BASE + 0x12800)
#define U5_GTZC1_TZSC_BASE    (U5_AHB1_BASE + 0x12400)
// >= U59x
#define U5_DCACHE2_BASE       (U5_AHB1_BASE + 0x11800)
#define U5_DCACHE1_BASE       (U5_AHB1_BASE + 0x11400)
#define U5_ICACHE_BASE        (U5_AHB1_BASE + 0x10400)
// >= U59x
#define U5_GFXMMU_BASE        (U5_AHB1_BASE + 0xC000)
// >= U57x
#define U5_DMA2D_BASE         (U5_AHB1_BASE + 0xB000)
// >= U5Fx
#define U5_JPEG_BASE          (U5_AHB1_BASE + 0xA000)
#define U5_RAMCFG_BASE        (U5_AHB1_BASE + 0x6000)
#define U5_MDF1_BASE          (U5_AHB1_BASE + 0x5000)
#define U5_TSC_BASE           (U5_AHB1_BASE + 0x4000)
#define U5_CRC_BASE           (U5_AHB1_BASE + 0x3000)
#define U5_FLASH_BASE         (U5_AHB1_BASE + 0x2000)
#define U5_FMAC_BASE          (U5_AHB1_BASE + 0x1400)
#define U5_CORDIC_BASE        (U5_AHB1_BASE + 0x1000)
#define U5_GPDMA1_BASE        (U5_AHB1_BASE + 0x00)

#define U5_APB2_BASE    0x40010000
// >= U59x
#define U5_DSI_BASE     (U5_APB2_BASE + 0x6C00)
// >= U59x
#define U5_LTDC_BASE    (U5_APB2_BASE + 0x6800)
// >= U5Fx
#define U5_GFXTIM_BASE  (U5_APB2_BASE + 0x6400)
// == U53x / U54x
#define U5_USB_BASE     (U5_APB2_BASE + 0x6000)
// >= U57x
#define U5_SAI2_BASE    (U5_APB2_BASE + 0x5800)
#define U5_SAI1_BASE    (U5_APB2_BASE + 0x5400)
#define U5_TIM17_BASE   (U5_APB2_BASE + 0x4800)
#define U5_TIM16_BASE   (U5_APB2_BASE + 0x4400)
#define U5_TIM15_BASE   (U5_APB2_BASE + 0x4000)
#define U5_USART1_BASE  (U5_APB2_BASE + 0x3800)
#define U5_TIM8_BASE    (U5_APB2_BASE + 0x3400)
#define U5_SPI1_BASE    (U5_APB2_BASE + 0x3000)
#define U5_TIM1_BASE    (U5_APB2_BASE + 0x2C00)

#define U5_APB1_BASE    0x40000000
// >= U57x
#define U5_UCPD1_BASE   (U5_APB1_BASE + 0xDC00)
#define U5_FDCAN1_BASE  (U5_APB1_BASE + 0xA400)
// >= U59x
#define U5_I2C6_BASE    (U5_APB1_BASE + 0x9C00)
// >= U59x
#define U5_I2C5_BASE    (U5_APB1_BASE + 0x9800)
#define U5_LPTIM2_BASE  (U5_APB1_BASE + 0x9400)
#define U5_I2C4_BASE    (U5_APB1_BASE + 0x8400)
// >= U59x
#define U5_USART6_BASE  (U5_APB1_BASE + 0x6400)
#define U5_CRS_BASE     (U5_APB1_BASE + 0x6000)
#define U5_I2C2_BASE    (U5_APB1_BASE + 0x5800)
#define U5_I2C1_BASE    (U5_APB1_BASE + 0x5400)
#define U5_UART5_BASE   (U5_APB1_BASE + 0x5000)
#define U5_UART4_BASE   (U5_APB1_BASE + 0x4C00)
#define U5_USART3_BASE  (U5_APB1_BASE + 0x4800)
// >= U57x
#define U5_USART2_BASE  (U5_APB1_BASE + 0x4400)
#define U5_SPI2_BASE    (U5_APB1_BASE + 0x3800)
#define U5_IWDG_BASE    (U5_APB1_BASE + 0x3000)
#define U5_WWDG_BASE    (U5_APB1_BASE + 0x2C00)
#define U5_TIM7_BASE    (U5_APB1_BASE + 0x1400)
#define U5_TIM6_BASE    (U5_APB1_BASE + 0x1000)
#define U5_TIM5_BASE    (U5_APB1_BASE + 0xC00)
#define U5_TIM4_BASE    (U5_APB1_BASE + 0x800)
#define U5_TIM3_BASE    (U5_APB1_BASE + 0x400)
#define U5_TIM2_BASE    (U5_APB1_BASE + 0x00)

#endif
