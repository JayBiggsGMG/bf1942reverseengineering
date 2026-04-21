/*
 * Program: Battlefield 1942
 * Function: FUN_00317e74
 * Entry: 00317e74
 * Naming: address-based
 */


ulonglong FUN_00317e74(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getStandardMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


