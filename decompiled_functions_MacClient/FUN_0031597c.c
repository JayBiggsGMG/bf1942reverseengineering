/*
 * Program: Battlefield 1942
 * Function: FUN_0031597c
 * Entry: 0031597c
 * Naming: address-based
 */


ulonglong FUN_0031597c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getSimpleGeomTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


