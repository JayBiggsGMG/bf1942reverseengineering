/*
 * Program: Battlefield 1942
 * Function: FUN_002d9644
 * Entry: 002d9644
 * Naming: address-based
 */


ulonglong FUN_002d9644(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getWater();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


