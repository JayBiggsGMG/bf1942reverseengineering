/*
 * Program: Battlefield 1942
 * Function: FUN_005ace90
 * Entry: 005ace90
 * Naming: address-based
 */


ulonglong FUN_005ace90(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0058af70();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


