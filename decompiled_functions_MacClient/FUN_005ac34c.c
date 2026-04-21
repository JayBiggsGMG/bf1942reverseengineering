/*
 * Program: Battlefield 1942
 * Function: FUN_005ac34c
 * Entry: 005ac34c
 * Naming: address-based
 */


ulonglong FUN_005ac34c(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0058af70();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


