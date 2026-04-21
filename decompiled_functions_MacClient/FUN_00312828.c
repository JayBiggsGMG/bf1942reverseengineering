/*
 * Program: Battlefield 1942
 * Function: FUN_00312828
 * Entry: 00312828
 * Naming: address-based
 */


ulonglong FUN_00312828(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


