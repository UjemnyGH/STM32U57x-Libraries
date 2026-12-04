MEMORY {
  FLASH (rx)  : ORIGIN = 0x08000000, LENGTH = 2048k
  RAM (wrx)   : ORIGIN = 0x20000000, LENGTH = 768k
}

/* Do not change the name, if you need to, change one in nvic.h too */
__IMSP = ORIGIN(RAM) + LENGTH(RAM);
__IMSP = ALIGN(_IMSP, 8);

SECTIONS {
  . = ORIGIN(FLASH);
  .text : {
    /* Do not change the name, if you need to, change one in nvic.h too */
    KEEP(*(.isr_vectors))
    *(.text)
  } > FLASH
  
  .rodata : {
    *(.rodata*)
  } > FLASH

  .data : {
    . = ALIGN(4);
    /* Do not change the name, if you need to, change one in nvic.c too */
    __DATA_START = .;

    *(.data)
    *(.data*)

    . = ALIGN(4);
    /* Do not change the name, if you need to, change one in nvic.c too */
    __DATA_END = .;
  } > RAM AT > FLASH

  /* Do not change the name, if you need to, change one in nvic.c too */
  __DATA_LOAD = LOADADDR(.data);

  .bss (NOLOAD) : {
    . = ALIGN(4);
    /* Do not change the name, if you need to, change one in nvic.c too */
    __BSS_START = .;
    
    *(.bss)
    *(.bss.*)
    *(COMMON)

    . = ALIGN(4);
    /* Do not change the name, if you need to, change one in nvic.c too */
    __BSS_END = .;
  } > RAM
}
