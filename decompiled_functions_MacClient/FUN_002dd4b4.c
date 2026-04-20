/*
 * Program: Battlefield 1942
 * Function: FUN_002dd4b4
 * Entry: 002dd4b4
 * Naming: address-based
 */


ulonglong FUN_002dd4b4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchShaderBuilder();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


