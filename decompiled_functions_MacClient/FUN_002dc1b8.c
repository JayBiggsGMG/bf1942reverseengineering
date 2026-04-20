/*
 * Program: Battlefield 1942
 * Function: FUN_002dc1b8
 * Entry: 002dc1b8
 * Naming: address-based
 */


ulonglong FUN_002dc1b8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchShaderBuilder();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


