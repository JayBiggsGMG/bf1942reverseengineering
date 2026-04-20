/*
 * Program: Battlefield 1942
 * Function: FUN_002d3f58
 * Entry: 002d3f58
 * Naming: address-based
 */


ulonglong FUN_002d3f58(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchTerrainTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


