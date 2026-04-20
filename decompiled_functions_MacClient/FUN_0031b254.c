/*
 * Program: Battlefield 1942
 * Function: FUN_0031b254
 * Entry: 0031b254
 * Naming: address-based
 */


ulonglong FUN_0031b254(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getScaleable();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


