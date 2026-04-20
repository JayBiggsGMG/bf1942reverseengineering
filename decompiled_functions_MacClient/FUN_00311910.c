/*
 * Program: Battlefield 1942
 * Function: FUN_00311910
 * Entry: 00311910
 * Naming: address-based
 */


ulonglong FUN_00311910(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


