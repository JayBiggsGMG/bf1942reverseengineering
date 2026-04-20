/*
 * Program: Battlefield 1942
 * Function: FUN_003199b8
 * Entry: 003199b8
 * Naming: address-based
 */


ulonglong FUN_003199b8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMesh();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


