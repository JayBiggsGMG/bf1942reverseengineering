/*
 * Program: Battlefield 1942
 * Function: FUN_0020b34c
 * Entry: 0020b34c
 * Naming: address-based
 */


ulonglong FUN_0020b34c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::tool::getObjectEditor();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


