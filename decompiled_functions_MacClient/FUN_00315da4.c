/*
 * Program: Battlefield 1942
 * Function: FUN_00315da4
 * Entry: 00315da4
 * Naming: address-based
 */


ulonglong FUN_00315da4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getSimpleGeomTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


