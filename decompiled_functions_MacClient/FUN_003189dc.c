/*
 * Program: Battlefield 1942
 * Function: FUN_003189dc
 * Entry: 003189dc
 * Naming: address-based
 */


ulonglong FUN_003189dc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getStandardMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


