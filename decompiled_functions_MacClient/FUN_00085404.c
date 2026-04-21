/*
 * Program: Battlefield 1942
 * Function: FUN_00085404
 * Entry: 00085404
 * Naming: address-based
 */


ulonglong FUN_00085404(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getDistCompareLodSelectorTemplate2();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


