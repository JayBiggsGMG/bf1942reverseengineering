/*
 * Program: Battlefield 1942
 * Function: FUN_002c1170
 * Entry: 002c1170
 * Naming: address-based
 */


ulonglong FUN_002c1170(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_002beb2c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


