/*
 * Program: Battlefield 1942
 * Function: FUN_002d89bc
 * Entry: 002d89bc
 * Naming: address-based
 */


ulonglong FUN_002d89bc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getWater();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


