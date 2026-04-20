/*
 * Program: Battlefield 1942
 * Function: FUN_003185f4
 * Entry: 003185f4
 * Naming: address-based
 */


ulonglong FUN_003185f4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getStandardMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


