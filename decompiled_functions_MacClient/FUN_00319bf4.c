/*
 * Program: Battlefield 1942
 * Function: FUN_00319bf4
 * Entry: 00319bf4
 * Naming: address-based
 */


ulonglong FUN_00319bf4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMesh();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


