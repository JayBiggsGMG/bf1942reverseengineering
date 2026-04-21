/*
 * Program: Battlefield 1942
 * Function: FUN_005a8e24
 * Entry: 005a8e24
 * Naming: address-based
 */


ulonglong FUN_005a8e24(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0058af70();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


