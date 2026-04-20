/*
 * Program: Battlefield 1942
 * Function: FUN_00591930
 * Entry: 00591930
 * Naming: address-based
 */


ulonglong FUN_00591930(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getBfMenu(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


