/*
 * Program: Battlefield 1942
 * Function: FUN_002de9d8
 * Entry: 002de9d8
 * Naming: address-based
 */


ulonglong FUN_002de9d8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchShaderBuilder();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


