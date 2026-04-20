/*
 * Program: Battlefield 1942
 * Function: FUN_002d4e68
 * Entry: 002d4e68
 * Naming: address-based
 */


ulonglong FUN_002d4e68(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchTerrainTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


