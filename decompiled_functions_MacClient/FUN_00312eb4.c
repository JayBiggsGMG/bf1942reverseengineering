/*
 * Program: Battlefield 1942
 * Function: FUN_00312eb4
 * Entry: 00312eb4
 * Naming: address-based
 */


ulonglong FUN_00312eb4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


