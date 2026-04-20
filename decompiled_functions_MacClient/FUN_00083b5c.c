/*
 * Program: Battlefield 1942
 * Function: FUN_00083b5c
 * Entry: 00083b5c
 * Naming: address-based
 */


ulonglong FUN_00083b5c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getCompareLodSelectorTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


