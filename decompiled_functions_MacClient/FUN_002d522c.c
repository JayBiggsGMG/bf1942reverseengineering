/*
 * Program: Battlefield 1942
 * Function: FUN_002d522c
 * Entry: 002d522c
 * Naming: address-based
 */


ulonglong FUN_002d522c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchTerrainTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


