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
  // TODO: config
} spi_config1_t;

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

#endif
