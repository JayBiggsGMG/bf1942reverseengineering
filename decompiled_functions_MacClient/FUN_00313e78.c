/*
 * Program: Battlefield 1942
 * Function: FUN_00313e78
 * Entry: 00313e78
 * Naming: address-based
 */


ulonglong FUN_00313e78(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


