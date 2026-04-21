/*
 * Program: Battlefield 1942
 * Function: FUN_002d6254
 * Entry: 002d6254
 * Naming: address-based
 */


ulonglong FUN_002d6254(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getRealPatchTerrainTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


