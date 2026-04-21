/*
 * Program: Battlefield 1942
 * Function: FUN_002dacfc
 * Entry: 002dacfc
 * Naming: address-based
 */


ulonglong FUN_002dacfc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchShaderBuilder();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


