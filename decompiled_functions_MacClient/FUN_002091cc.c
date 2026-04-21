/*
 * Program: Battlefield 1942
 * Function: FUN_002091cc
 * Entry: 002091cc
 * Naming: address-based
 */


ulonglong FUN_002091cc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::tool::getObjectEditor();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


