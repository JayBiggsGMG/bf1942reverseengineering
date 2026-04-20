/*
 * Program: Battlefield 1942
 * Function: ___stdio_atexit
 * Entry: 00795c6c
 * Naming: semantic
 */


void ___stdio_atexit(void)

{
  ___stdio_exit = ___close_all;
  return;
}


