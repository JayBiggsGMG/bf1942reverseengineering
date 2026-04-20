/*
 * Program: Battlefield 1942
 * Function: FUN_00082dbc
 * Entry: 00082dbc
 * Naming: address-based
 */


ulonglong FUN_00082dbc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getLodSelectorTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


