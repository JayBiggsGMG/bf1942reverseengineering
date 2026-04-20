/*
 * Program: Battlefield 1942
 * Function: FUN_00207b6c
 * Entry: 00207b6c
 * Naming: address-based
 */


ulonglong FUN_00207b6c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::tool::getObjectEditor();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


