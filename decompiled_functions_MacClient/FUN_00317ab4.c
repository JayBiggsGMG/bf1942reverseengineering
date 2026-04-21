/*
 * Program: Battlefield 1942
 * Function: FUN_00317ab4
 * Entry: 00317ab4
 * Naming: address-based
 */


ulonglong FUN_00317ab4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getStandardMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


