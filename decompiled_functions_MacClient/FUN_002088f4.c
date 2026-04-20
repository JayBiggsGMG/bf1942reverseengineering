/*
 * Program: Battlefield 1942
 * Function: FUN_002088f4
 * Entry: 002088f4
 * Naming: address-based
 */


ulonglong FUN_002088f4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::tool::getObjectEditor();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


