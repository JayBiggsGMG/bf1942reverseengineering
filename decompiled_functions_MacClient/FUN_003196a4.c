/*
 * Program: Battlefield 1942
 * Function: FUN_003196a4
 * Entry: 003196a4
 * Naming: address-based
 */


ulonglong FUN_003196a4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMesh();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


