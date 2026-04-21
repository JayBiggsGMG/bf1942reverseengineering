/*
 * Program: Battlefield 1942
 * Function: FUN_00206fb4
 * Entry: 00206fb4
 * Naming: address-based
 */


ulonglong FUN_00206fb4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::tool::getObjectEditor();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


