/*
 * Program: Battlefield 1942
 * Function: FUN_002da924
 * Entry: 002da924
 * Naming: address-based
 */


ulonglong FUN_002da924(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchShaderBuilder();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


