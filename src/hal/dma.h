#ifndef _U5_DMA_
#define _U5_DMA_

#include "base.h"

typedef struct dma_s {
  uio32_t secureConfig;
  uio32_t privilegeConfig;
  uio32_t configLock;
  uio32_t maskedIntStatus;
  uio32_t secureMaskedIntStatus;
  uint32_t RESERVED1[15];
  struct {
    uio32_t linkedListBaseAddr;
    uint32_t RESERVED2[2];
    uio32_t flagClear;
    uio32_t status;
    uio32_t control;
    uint32_t RESERVED3[10];
    uio32_t transfer1;
    uio32_t transfer2;
    uio32_t block1;
    uio32_t srcAddr;
    uio32_t dstAddr;
    // Not present in LPDMA
    uio32_t transfer3;
    // Not present in LPDMA
    uio32_t block2;
    uint32_t RESREVED4[8];
    uio32_t linkedListAddr;
  } channel[16];
} dma_t;

#define gpdma1 ((dma_t*)U5_GPDMA1_BASE)
#define lpdma1 ((dma_t*)U5_LPDMA1_BASE)

#define gpdma_secureConfig(channel)           (1 << (channel & 0xF))
#define gpdma_privilegeConfig(channel)        (1 << (channel & 0xF))
#define gpdma_configLock(channel)             (1 << (channel & 0xF))
#define gpdma_maskedIntStatus(channel)        (1 << (channel & 0xF))
#define gpdma_secureMaskedIntStatus(channel)  (1 << (channel & 0xF))

#define lpdma_secureConfig(channel)           (1 << (channel & 0x3))
#define lpdma_privilegeConfig(channel)        (1 << (channel & 0x3))
#define lpdma_configLock(channel)             (1 << (channel & 0x3))
#define lpdma_maskedIntStatus(channel)        (1 << (channel & 0x3))
#define lpdma_secureMaskedIntStatus(channel)  (1 << (channel & 0x3))

#define dma_channel_linkedListBaseAddr(addr)  ((addr 0xFFFF) << 16)

// TODO: Rest

#endif
