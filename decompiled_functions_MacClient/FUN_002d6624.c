/*
 * Program: Battlefield 1942
 * Function: FUN_002d6624
 * Entry: 002d6624
 * Naming: address-based
 */


ulonglong FUN_002d6624(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getRealPatchTerrainTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


