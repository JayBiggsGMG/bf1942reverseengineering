/*
 * Program: Battlefield 1942
 * Function: FUN_0031ba18
 * Entry: 0031ba18
 * Naming: address-based
 */


ulonglong FUN_0031ba18(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getStandardMeshShaderBuilder();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


