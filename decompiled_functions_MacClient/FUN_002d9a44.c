/*
 * Program: Battlefield 1942
 * Function: FUN_002d9a44
 * Entry: 002d9a44
 * Naming: address-based
 */


ulonglong FUN_002d9a44(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getWater();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


