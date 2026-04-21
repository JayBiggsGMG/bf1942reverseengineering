/*
 * Program: Battlefield 1942
 * Function: FUN_002d1d40
 * Entry: 002d1d40
 * Naming: address-based
 */


ulonglong FUN_002d1d40(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchTerrainTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


