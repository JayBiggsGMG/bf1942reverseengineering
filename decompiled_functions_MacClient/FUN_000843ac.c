/*
 * Program: Battlefield 1942
 * Function: FUN_000843ac
 * Entry: 000843ac
 * Naming: address-based
 */


ulonglong FUN_000843ac(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getDistCompareLodSelectorTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


