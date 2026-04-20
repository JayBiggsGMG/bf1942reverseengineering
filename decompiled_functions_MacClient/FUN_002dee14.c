/*
 * Program: Battlefield 1942
 * Function: FUN_002dee14
 * Entry: 002dee14
 * Naming: address-based
 */


ulonglong FUN_002dee14(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchShaderBuilder();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


