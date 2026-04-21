/*
 * Program: Battlefield 1942
 * Function: FUN_002de160
 * Entry: 002de160
 * Naming: address-based
 */


ulonglong FUN_002de160(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getPatchShaderBuilder();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


