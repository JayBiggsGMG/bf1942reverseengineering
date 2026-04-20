/*
 * Program: Battlefield 1942
 * Function: FUN_002dd93c
 * Entry: 002dd93c
 * Naming: address-based
 */


ulonglong FUN_002dd93c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchShaderBuilder();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


