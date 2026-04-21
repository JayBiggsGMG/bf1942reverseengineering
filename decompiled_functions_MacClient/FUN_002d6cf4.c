/*
 * Program: Battlefield 1942
 * Function: FUN_002d6cf4
 * Entry: 002d6cf4
 * Naming: address-based
 */


ulonglong FUN_002d6cf4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTerrain();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


