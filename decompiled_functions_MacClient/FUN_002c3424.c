/*
 * Program: Battlefield 1942
 * Function: FUN_002c3424
 * Entry: 002c3424
 * Naming: address-based
 */


ulonglong FUN_002c3424(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_002beb2c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


