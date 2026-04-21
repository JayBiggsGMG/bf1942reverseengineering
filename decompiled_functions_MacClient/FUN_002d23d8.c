/*
 * Program: Battlefield 1942
 * Function: FUN_002d23d8
 * Entry: 002d23d8
 * Naming: address-based
 */


ulonglong FUN_002d23d8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchTerrainTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


