/*
 * Program: Battlefield 1942
 * Function: FUN_0031a598
 * Entry: 0031a598
 * Naming: address-based
 */


ulonglong FUN_0031a598(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getSimpleGeom();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


