/*
 * Program: Battlefield 1942
 * Function: FUN_002de59c
 * Entry: 002de59c
 * Naming: address-based
 */


ulonglong FUN_002de59c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchShaderBuilder();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


