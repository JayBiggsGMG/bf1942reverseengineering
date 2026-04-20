/*
 * Program: Battlefield 1942
 * Function: FUN_0033a958
 * Entry: 0033a958
 * Naming: address-based
 */


ulonglong FUN_0033a958(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getGeometry();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


