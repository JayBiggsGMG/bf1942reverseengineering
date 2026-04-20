/*
 * Program: Battlefield 1942
 * Function: FUN_003136f8
 * Entry: 003136f8
 * Naming: address-based
 */


ulonglong FUN_003136f8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


