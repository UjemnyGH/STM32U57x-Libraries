#ifndef _U5_SPI_
#define _U5_SPI_

#include "base.h"

typedef struct spi_s {
  uio32_t control1;
  uio32_t control2;
  uio32_t config1;
  uio32_t config2;
  uio32_t intEnable;
  uio32_t status;
  uio32_t intClear;
  uio32_t autoCtrl;
  uio32_t txData;
  uint32_t RESREVED1[3];
  uio32_t rxData;
  uint32_t RESREVED2[3];
  uio32_t crcPoly;
  uio32_t txCrc;
  uio32_t rxCrc;
  uio32_t underrunData;
} spi_t;

#define spi1 ((spi_t*)U5_SPI1_BASE)
#define spi2 ((spi_t*)U5_SPI2_BASE)
#define spi3 ((spi_t*)U5_SPI3_BASE)

typedef enum spi_control1_e {
  spi_control1_enable                 = BIT(0),
  spi_control1_masterAutoSuspensionRx = BIT(8),
  spi_control1_masterTransferStart    = BIT(9),
  spi_control1_masterSuspendRequest   = BIT(10),
  spi_control1_halfDuplexDirectionTx  = BIT(11),
  spi_control1_useNss                 = BIT(12),
  spi_control1_fullSizeCrc            = BIT(13),
  spi_control1_rxCrcAllOnesPattern    = BIT(14),
  spi_control1_txCrcAllOnesPattern    = BIT(15),
  spi_control1_lockAfConfigForSPIPins = BIT(16),

  spi_control1_reset                  = 0x0
} spi_control1_t;

typedef enum spi_control2_e {
  spi_control2_mask  = MASK32(0, 15),
  spi_control2_shift = 0,

  spi_control2_reset = 0x0
} spi_control2_t;

typedef enum spi_config1_e {
  spi_config1_dataFrameSizeMask              = MASK32(0, 4),
  spi_config1_dataFrameSizeShift             = 0,

  spi_config1_fifoThresholdLevelMask         = MASK32(5, 8),
  spi_config1_fifoThresholdLevelShift        = 5,

  spi_config1_slaveRepeatslastRxDataToMaster = BIT(9),
  spi_config1_rxDmaStreamEnable              = BIT(14),
  spi_config1_txDmaStreamEnable              = BIT(15),

  spi_config1_crcFrameSizeMask               = MASK32(16, 20),
  spi_config1_crcFrameSizeShift              = 16,

  spi_config1_crcCalcEnable                  = BIT(22),

  spi_config1_baudrateDiv2                   = 0,
  spi_config1_baudrateDiv4                   = BIT(28),
  spi_config1_baudrateDiv8                   = BIT(29),
  spi_config1_baudrateDiv16                  = BIT(28) | BIT(29),
  spi_config1_baudrateDiv32                  = BIT(30),
  spi_config1_baudrateDiv64                  = BIT(28) | BIT(30),
  spi_config1_baudrateDiv128                 = BIT(29) | BIT(30),
  spi_config1_baudrateDiv256                 = BIT(28) | BIT(29) | BIT(30),
  spi_config1_baudrateDivMask                = MASK32(28, 30),

  spi_config1_bypassEnable                   = BIT(31),
  
  spi_config1_reset                          = 0x00070007
} spi_config1_t;

typedef enum spi_config2_e {
  spi_config2_masterNssIdlenessMask          = MASK32(0, 3),
  spi_config2_masterNssIdlenessShift         = 0,
  spi_config2_masterInterDataIdlenessMask    = MASK32(4, 7),
  spi_config2_masterInterDataIdlenessShift   = 4,
  spi_config2_readySignalManagment           = BIT(13),
  spi_config2_readySignalPolarityLow         = BIT(14),
  spi_config2_swapMisoWithMosi               = BIT(15),
  spi_config2_spiCommModeFullDuplex          = 0,
  spi_config2_spiCommModeSimplexTx           = BIT(17),
  spi_config2_spiCommModeSimplexRx           = BIT(18),
  spi_config2_spiCommModeHalfDuplex          = BIT(17) | BIT(18),
  spi_config2_spiCommModeMask                = MASK32(17, 18),
  spi_config2_spiTIMode                      = BIT(19),
  spi_config2_spiAsMaster                    = BIT(22),
  spi_config2_dataFormatLsbFirst             = BIT(23),
  spi_config2_clockPhase                     = BIT(24),
  spi_config2_clockPolarity                  = BIT(25),
  spi_config2_softSsi                        = BIT(26),
  spi_config2_nssPolarityHighActive          = BIT(28),
  spi_config2_nssOutputEnable                = BIT(29),
  spi_config2_nssOutputManagment             = BIT(30),
  spi_config2_spiTakesControlOverGpioAltFunc = BIT(31),
  spi_config2_reset                          = 0x0
} spi_config2_t;

typedef enum spi_status_e {
  spi_status_rxPacketAvailable          = BIT(0),
  spi_status_txPacketSpaceAvailable     = BIT(1),
  spi_status_duplexPacket               = BIT(2),
  spi_status_endOfTransfer              = BIT(3),
  spi_status_transmissionTransferFailed = BIT(4),
  spi_status_underrun                   = BIT(5),
  spi_status_overrun                    = BIT(6),
  spi_status_crcError                   = BIT(7),
  spi_status_TIFrameFormat              = BIT(8),
  spi_status_modeFault                  = BIT(9),
  spi_status_masterSuspended            = BIT(11),
  spi_status_txFifoTransmissionComplete = BIT(12),
  
  spi_status_noFrameAvailable           = 0,
  spi_status_1FrameAvailable            = BIT(13),
  spi_status_2FramesAvailable           = BIT(14),
  spi_status_3FramesAvailable           = BIT(13) | BIT(14),
  spi_status_framesAvailableMask        = MASK32(13, 14),
  spi_status_framesAvailableShift       = 13,
  
  spi_status_rxFifoWordNotEmpty         = BIT(15),
  
  spi_status_remainingFramesMask        = MASK32(16, 31),
  spi_status_remainingFramesShift       = 16,

  spi_status_reset                      = 0x1002,
  spi_status_resetInt                   = 0x0
} spi_status_t;

void spi_enable(spi_t *const pSpi);

void spi_disable(spi_t *const pSpi);

void spi_enableInterrupt(spi_t *const pSpi, uint8_t statusB9);

void spi_setupConfig(spi_t *const pSpi, uint32_t config1, uint32_t config2);

void spi_write(spi_t *const pSpi, uint32_t value);

uint32_t spi_read(spi_t *const pSpi);

#endif
