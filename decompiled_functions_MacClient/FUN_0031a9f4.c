/*
 * Program: Battlefield 1942
 * Function: FUN_0031a9f4
 * Entry: 0031a9f4
 * Naming: address-based
 */


ulonglong FUN_0031a9f4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getSimpleGeom();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


