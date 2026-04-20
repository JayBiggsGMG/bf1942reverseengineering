/*
 * Program: Battlefield 1942
 * Function: FUN_002d5acc
 * Entry: 002d5acc
 * Naming: address-based
 */


ulonglong FUN_002d5acc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchTerrainTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


