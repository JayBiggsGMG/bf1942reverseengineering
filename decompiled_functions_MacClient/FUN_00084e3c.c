/*
 * Program: Battlefield 1942
 * Function: FUN_00084e3c
 * Entry: 00084e3c
 * Naming: address-based
 */


ulonglong FUN_00084e3c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getDistCompareLodSelectorTemplate2();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


