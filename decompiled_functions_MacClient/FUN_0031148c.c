/*
 * Program: Battlefield 1942
 * Function: FUN_0031148c
 * Entry: 0031148c
 * Naming: address-based
 */


ulonglong FUN_0031148c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::geom::getTreeMeshTemplate();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


