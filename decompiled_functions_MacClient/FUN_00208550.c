/*
 * Program: Battlefield 1942
 * Function: FUN_00208550
 * Entry: 00208550
 * Naming: address-based
 */


ulonglong FUN_00208550(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::tool::getObjectEditor();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


