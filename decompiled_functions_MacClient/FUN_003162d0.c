/*
 * Program: Battlefield 1942
 * Function: FUN_003162d0
 * Entry: 003162d0
 * Naming: address-based
 */


ulonglong FUN_003162d0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getStandardMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


