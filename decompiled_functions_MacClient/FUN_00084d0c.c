/*
 * Program: Battlefield 1942
 * Function: FUN_00084d0c
 * Entry: 00084d0c
 * Naming: address-based
 */


ulonglong FUN_00084d0c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getDistCompareLodSelectorTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


