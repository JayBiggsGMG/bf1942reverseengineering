/*
 * Program: Battlefield 1942
 * Function: FUN_00313ab8
 * Entry: 00313ab8
 * Naming: address-based
 */


ulonglong FUN_00313ab8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


