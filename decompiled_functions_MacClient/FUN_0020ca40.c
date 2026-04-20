/*
 * Program: Battlefield 1942
 * Function: FUN_0020ca40
 * Entry: 0020ca40
 * Naming: address-based
 */


ulonglong FUN_0020ca40(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::tool::getObjectEditor();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


