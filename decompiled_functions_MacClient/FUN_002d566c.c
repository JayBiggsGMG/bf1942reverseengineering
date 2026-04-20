/*
 * Program: Battlefield 1942
 * Function: FUN_002d566c
 * Entry: 002d566c
 * Naming: address-based
 */


ulonglong FUN_002d566c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchTerrainTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


