/*
 * Program: Battlefield 1942
 * Function: FUN_00208cbc
 * Entry: 00208cbc
 * Naming: address-based
 */


ulonglong FUN_00208cbc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::tool::getObjectEditor();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


