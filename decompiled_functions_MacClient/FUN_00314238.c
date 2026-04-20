/*
 * Program: Battlefield 1942
 * Function: FUN_00314238
 * Entry: 00314238
 * Naming: address-based
 */


ulonglong FUN_00314238(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


