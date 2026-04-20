/*
 * Program: Battlefield 1942
 * Function: FUN_00310c20
 * Entry: 00310c20
 * Naming: address-based
 */


ulonglong FUN_00310c20(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


