/*
 * Program: Battlefield 1942
 * Function: FUN_00317490
 * Entry: 00317490
 * Naming: address-based
 */


ulonglong FUN_00317490(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getStandardMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


