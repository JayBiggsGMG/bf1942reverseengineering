/*
 * Program: Battlefield 1942
 * Function: FUN_002dd0c8
 * Entry: 002dd0c8
 * Naming: address-based
 */


ulonglong FUN_002dd0c8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchShaderBuilder();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


