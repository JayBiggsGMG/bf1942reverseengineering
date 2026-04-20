/*
 * Program: Battlefield 1942
 * Function: FUN_0008507c
 * Entry: 0008507c
 * Naming: address-based
 */


ulonglong FUN_0008507c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getDistCompareLodSelectorTemplate2();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


