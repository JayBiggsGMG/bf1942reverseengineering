/*
 * Program: Battlefield 1942
 * Function: FUN_0030fc24
 * Entry: 0030fc24
 * Naming: address-based
 */


ulonglong FUN_0030fc24(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


