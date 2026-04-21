/*
 * Program: Battlefield 1942
 * Function: FUN_00312aa0
 * Entry: 00312aa0
 * Naming: address-based
 */


ulonglong FUN_00312aa0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


