/*
 * Program: Battlefield 1942
 * Function: FUN_002dc940
 * Entry: 002dc940
 * Naming: address-based
 */


ulonglong FUN_002dc940(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchShaderBuilder();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


