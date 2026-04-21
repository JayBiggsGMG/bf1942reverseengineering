/*
 * Program: Battlefield 1942
 * Function: FUN_00319220
 * Entry: 00319220
 * Naming: address-based
 */


ulonglong FUN_00319220(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getScaleableTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


