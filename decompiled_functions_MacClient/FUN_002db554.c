/*
 * Program: Battlefield 1942
 * Function: FUN_002db554
 * Entry: 002db554
 * Naming: address-based
 */


ulonglong FUN_002db554(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchShaderBuilder();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


