/*
 * Program: Battlefield 1942
 * Function: FUN_005a7d1c
 * Entry: 005a7d1c
 * Naming: address-based
 */


ulonglong FUN_005a7d1c(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00589cf4();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


