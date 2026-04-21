/*
 * Program: Battlefield 1942
 * Function: FUN_00083ee4
 * Entry: 00083ee4
 * Naming: address-based
 */


ulonglong FUN_00083ee4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getCompareLodSelectorTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


