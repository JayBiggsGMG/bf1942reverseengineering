/*
 * Program: Battlefield 1942
 * Function: FUN_002dcd04
 * Entry: 002dcd04
 * Naming: address-based
 */


ulonglong FUN_002dcd04(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchShaderBuilder();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


