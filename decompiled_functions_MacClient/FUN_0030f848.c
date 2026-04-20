/*
 * Program: Battlefield 1942
 * Function: FUN_0030f848
 * Entry: 0030f848
 * Naming: address-based
 */


ulonglong FUN_0030f848(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getAnimatedMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


