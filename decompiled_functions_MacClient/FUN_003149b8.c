/*
 * Program: Battlefield 1942
 * Function: FUN_003149b8
 * Entry: 003149b8
 * Naming: address-based
 */


ulonglong FUN_003149b8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


