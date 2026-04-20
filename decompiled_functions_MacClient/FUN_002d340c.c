/*
 * Program: Battlefield 1942
 * Function: FUN_002d340c
 * Entry: 002d340c
 * Naming: address-based
 */


ulonglong FUN_002d340c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchTerrainTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


