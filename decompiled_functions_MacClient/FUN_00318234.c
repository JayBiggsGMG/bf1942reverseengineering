/*
 * Program: Battlefield 1942
 * Function: FUN_00318234
 * Entry: 00318234
 * Naming: address-based
 */


ulonglong FUN_00318234(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getStandardMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


