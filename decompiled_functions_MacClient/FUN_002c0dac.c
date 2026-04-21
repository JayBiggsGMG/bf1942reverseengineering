/*
 * Program: Battlefield 1942
 * Function: FUN_002c0dac
 * Entry: 002c0dac
 * Naming: address-based
 */


ulonglong FUN_002c0dac(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_002beb2c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


