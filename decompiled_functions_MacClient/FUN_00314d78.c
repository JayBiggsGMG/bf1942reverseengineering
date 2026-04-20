/*
 * Program: Battlefield 1942
 * Function: FUN_00314d78
 * Entry: 00314d78
 * Naming: address-based
 */


ulonglong FUN_00314d78(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


