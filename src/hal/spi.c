#include "spi.h"

void spi_enable(spi_t *const pSpi) {
  pSpi->control1 |= spi_control1_enable;
}

void spi_disable(spi_t *const pSpi) {
  pSpi->control1 &= ~spi_control1_enable;
}

void spi_enableInterrupt(spi_t *const pSpi, uint8_t statusB9) {
  pSpi->intEnable = (statusB9 & 0x3FF);
}

void spi_setupConfig(spi_t *const pSpi, uint32_t config1, uint32_t config2) {
  pSpi->config1 = config1;
  pSpi->config2 = config2;
}

void spi_write(spi_t *const pSpi, uint32_t value) {
  pSpi->txData = value;
}

uint32_t spi_read(spi_t *const pSpi) {
  return pSpi->rxData;
}
