/*
 * Program: Battlefield 1942
 * Function: FUN_002d7904
 * Entry: 002d7904
 * Naming: address-based
 */


ulonglong FUN_002d7904(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTerrain();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


