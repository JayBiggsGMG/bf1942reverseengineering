/*
 * Program: Battlefield 1942
 * Function: FUN_00209450
 * Entry: 00209450
 * Naming: address-based
 */


ulonglong FUN_00209450(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::tool::getObjectEditor();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


