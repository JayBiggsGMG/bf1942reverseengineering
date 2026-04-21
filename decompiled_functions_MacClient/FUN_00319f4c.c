/*
 * Program: Battlefield 1942
 * Function: FUN_00319f4c
 * Entry: 00319f4c
 * Naming: address-based
 */


ulonglong FUN_00319f4c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getStandardMesh();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


