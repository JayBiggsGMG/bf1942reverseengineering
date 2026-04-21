/*
 * Program: Battlefield 1942
 * Function: FUN_002d853c
 * Entry: 002d853c
 * Naming: address-based
 */


ulonglong FUN_002d853c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getWater();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


