/*
 * Program: Battlefield 1942
 * Function: FUN_00083a2c
 * Entry: 00083a2c
 * Naming: address-based
 */


ulonglong FUN_00083a2c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getDistLodSelectorTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


