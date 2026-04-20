/*
 * Program: Battlefield 1942
 * Function: FUN_002c3c14
 * Entry: 002c3c14
 * Naming: address-based
 */


ulonglong FUN_002c3c14(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_002beb4c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


