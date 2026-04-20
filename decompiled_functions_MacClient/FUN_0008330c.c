/*
 * Program: Battlefield 1942
 * Function: FUN_0008330c
 * Entry: 0008330c
 * Naming: address-based
 */


ulonglong FUN_0008330c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getDistLodSelectorTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


