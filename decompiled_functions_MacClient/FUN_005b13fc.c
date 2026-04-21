/*
 * Program: Battlefield 1942
 * Function: FUN_005b13fc
 * Entry: 005b13fc
 * Naming: address-based
 */


ulonglong FUN_005b13fc(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0058af70();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


