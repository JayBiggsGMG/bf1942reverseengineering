/*
 * Program: Battlefield 1942
 * Function: FUN_002080e8
 * Entry: 002080e8
 * Naming: address-based
 */


ulonglong FUN_002080e8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::tool::getObjectEditor();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


