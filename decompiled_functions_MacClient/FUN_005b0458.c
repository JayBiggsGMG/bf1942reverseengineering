/*
 * Program: Battlefield 1942
 * Function: FUN_005b0458
 * Entry: 005b0458
 * Naming: address-based
 */


ulonglong FUN_005b0458(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0058af70();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


