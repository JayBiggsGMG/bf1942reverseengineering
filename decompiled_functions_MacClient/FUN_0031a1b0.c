/*
 * Program: Battlefield 1942
 * Function: FUN_0031a1b0
 * Entry: 0031a1b0
 * Naming: address-based
 */


ulonglong FUN_0031a1b0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getSimpleGeom();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


