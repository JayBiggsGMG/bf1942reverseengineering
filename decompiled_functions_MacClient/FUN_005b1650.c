/*
 * Program: Battlefield 1942
 * Function: FUN_005b1650
 * Entry: 005b1650
 * Naming: address-based
 */


ulonglong FUN_005b1650(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0058af70();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


