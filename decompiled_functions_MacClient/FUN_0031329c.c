/*
 * Program: Battlefield 1942
 * Function: FUN_0031329c
 * Entry: 0031329c
 * Naming: address-based
 */


ulonglong FUN_0031329c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


