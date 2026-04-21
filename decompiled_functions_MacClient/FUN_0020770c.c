/*
 * Program: Battlefield 1942
 * Function: FUN_0020770c
 * Entry: 0020770c
 * Naming: address-based
 */


ulonglong FUN_0020770c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::tool::getObjectEditor();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


