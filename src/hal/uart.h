#ifndef _U5_UART_
#define _U5_UART_

#include "base.h"

typedef struct usart_s {
  uio32_t control1;
  uio32_t control2;
  uio32_t control3;
  uio32_t baudrate;
  uio32_t guardTime;
  uio32_t receiverTimeout;
  uio32_t request;
  uio32_t intStatus;
  uio32_t intClear;
  uio32_t rxData;
  uio32_t txData;
  uio32_t prescaler;
  uio32_t autoModeCtrl;
} usart_t;

#define usart1  ((usart_t*)U5_USART1_BASE)
#define usart2  ((usart_t*)U5_USART2_BASE)
#define usart3  ((usart_t*)U5_USART3_BASE)
#define uart4   ((usart_t*)U5_UART4_BASE)
#define uart5   ((usart_t*)U5_UART5_BASE)
#define usart6  ((usart_t*)U5_USART6_BASE)

typedef enum usart_control1_e {
  usart_control1_enable                           = BIT(0),
  usart_control1_enableLP                         = BIT(1),
  usart_control1_enableRx                         = BIT(2),
  usart_control1_enableTx                         = BIT(3),
  usart_control1_idleIntEnable                    = BIT(4),
  usart_control1_rxDataNotEmptyIntEnable          = BIT(5),
  usart_control1_txCompleteIntEnable              = BIT(6),
  usart_control1_txDataEmptyIntEnable             = BIT(7),
  usart_control1_parityErrorIntEnable             = BIT(8),
  usart_control1_paritySelectOdd                  = BIT(9),
  usart_control1_enableParityControl              = BIT(10),
  usart_control1_rxWakeupAddrMark                 = BIT(11),
  usart_control1_wordLengthM0                     = BIT(12),
  usart_control1_muteModeEnable                   = BIT(13),
  usart_control1_charMatchIntEnable               = BIT(14),
  usart_control1_oversamplingModeBy8              = BIT(15),
  
  usart_control1_driverEnableDeassertionTimeMask  = MASK32(16, 20),
  usart_control1_driverEnableDeassertionTimeShift = 16,
  
  usart_control1_driverEnableAssertionTimeMask    = MASK32(21, 25),
  usart_control1_driverEnableAssertionTimeShift   = 21,
  
  usart_control1_rxTimeoutIntEnable               = BIT(26),
  usart_control1_endOfBlockIntEnable              = BIT(27),
  usart_control1_wordLengthM1                     = BIT(28),
  usart_control1_fifoModeEnable                   = BIT(29),
  
  usart_control1_reset                            = 0x0
} usart_control1_t;

typedef enum usart_control2_e {
  usart_control2_syncSlaveModeEnable         = BIT(0),
  usart_control2_nssIgnore                   = BIT(3),
  usart_control2_7BitAddressDetection        = BIT(4),
  usart_control2_LINBrakeDetect11Bit         = BIT(5),
  usart_control2_LINBrakeDetectIntEnable     = BIT(6),
  usart_control2_lastBitClockPulse           = BIT(8),
  usart_control2_clockPhaseSecond            = BIT(9),
  usart_control2_clockPolarityHigh           = BIT(10),
  usart_control2_clockEnable                 = BIT(11),
  
  usart_control2_stop1Bit                    = 0,
  usart_control2_stop0_5Bit                  = BIT(12),
  usart_control2_stop2Bit                    = BIT(13),
  usart_control2_stop1_5Bit                  = BIT(12) | BIT(13),
  usart_control2_stopMask                    = MASK32(12, 13),
  
  usart_control2_LINModeEnable               = BIT(14),
  usart_control2_swapTxPinWithRxPin          = BIT(15),
  usart_control2_rxPinActiveLevelInvert      = BIT(16),
  usart_control2_txPinActiveLevelInvert      = BIT(17),
  usart_control2_binaryDataInvert            = BIT(18),
  usart_control2_msbFirst                    = BIT(19),
  usart_control2_autoBaudrateEnable          = BIT(20),
  
  usart_control2_autoBaudrateModeStartBit    = 0,
  usart_control2_autoBaudrateModeFallingEdge = BIT(21),
  usart_control2_autoBaudrateMode0x7F        = BIT(22),
  usart_control2_autoBaudrateMode0x55        = BIT(21) | BIT(22),
  usart_control2_autoBaudrateModeMask        = MASK32(21, 22),
  
  usart_control2_rxTimeoutEnable             = BIT(23),
  
  usart_control2_addressMask                 = MASK32(24, 31),
  usart_control2_addressShift                = 24,
  usart_control2_reset                       = 0x0
} usart_control2_t;

#endif
