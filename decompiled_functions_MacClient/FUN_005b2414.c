/*
 * Program: Battlefield 1942
 * Function: FUN_005b2414
 * Entry: 005b2414
 * Naming: address-based
 */


ulonglong FUN_005b2414(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0058af70();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


