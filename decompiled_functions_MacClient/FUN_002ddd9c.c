/*
 * Program: Battlefield 1942
 * Function: FUN_002ddd9c
 * Entry: 002ddd9c
 * Naming: address-based
 */


ulonglong FUN_002ddd9c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchShaderBuilder();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


