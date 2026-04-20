/*
 * Program: Battlefield 1942
 * Function: FUN_000845ec
 * Entry: 000845ec
 * Naming: address-based
 */


ulonglong FUN_000845ec(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getDistCompareLodSelectorTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


