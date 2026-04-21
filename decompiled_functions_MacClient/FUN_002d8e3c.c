/*
 * Program: Battlefield 1942
 * Function: FUN_002d8e3c
 * Entry: 002d8e3c
 * Naming: address-based
 */


ulonglong FUN_002d8e3c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getWater();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


