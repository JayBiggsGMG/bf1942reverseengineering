/*
 * Program: Battlefield 1942
 * Function: FUN_00317244
 * Entry: 00317244
 * Naming: address-based
 */


ulonglong FUN_00317244(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getStandardMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


