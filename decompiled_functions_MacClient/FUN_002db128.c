/*
 * Program: Battlefield 1942
 * Function: FUN_002db128
 * Entry: 002db128
 * Naming: address-based
 */


ulonglong FUN_002db128(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchShaderBuilder();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


