/*
 * Program: Battlefield 1942
 * Function: FUN_00084974
 * Entry: 00084974
 * Naming: address-based
 */


ulonglong FUN_00084974(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getDistCompareLodSelectorTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


