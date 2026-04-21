/*
 * Program: Battlefield 1942
 * Function: FUN_00318e38
 * Entry: 00318e38
 * Naming: address-based
 */


ulonglong FUN_00318e38(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getStandardMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


