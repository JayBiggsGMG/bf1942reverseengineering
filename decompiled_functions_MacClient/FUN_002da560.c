/*
 * Program: Battlefield 1942
 * Function: FUN_002da560
 * Entry: 002da560
 * Naming: address-based
 */


ulonglong FUN_002da560(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchShaderBuilder();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


