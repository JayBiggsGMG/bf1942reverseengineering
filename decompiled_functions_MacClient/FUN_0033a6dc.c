/*
 * Program: Battlefield 1942
 * Function: FUN_0033a6dc
 * Entry: 0033a6dc
 * Naming: address-based
 */


ulonglong FUN_0033a6dc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getGeometryTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


