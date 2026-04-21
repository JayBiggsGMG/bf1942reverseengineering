/*
 * Program: Battlefield 1942
 * Function: FUN_003121f0
 * Entry: 003121f0
 * Naming: address-based
 */


ulonglong FUN_003121f0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


