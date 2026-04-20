/*
 * Program: Battlefield 1942
 * Function: FUN_0008303c
 * Entry: 0008303c
 * Naming: address-based
 */


ulonglong FUN_0008303c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getPathLodSelectorTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


