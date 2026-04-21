/*
 * Program: Battlefield 1942
 * Function: FUN_0008427c
 * Entry: 0008427c
 * Naming: address-based
 */


ulonglong FUN_0008427c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getCompareLodSelectorTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


