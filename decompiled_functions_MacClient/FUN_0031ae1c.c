/*
 * Program: Battlefield 1942
 * Function: FUN_0031ae1c
 * Entry: 0031ae1c
 * Naming: address-based
 */


ulonglong FUN_0031ae1c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getSimpleGeom();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


