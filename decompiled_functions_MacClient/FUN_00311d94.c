/*
 * Program: Battlefield 1942
 * Function: FUN_00311d94
 * Entry: 00311d94
 * Naming: address-based
 */


ulonglong FUN_00311d94(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


