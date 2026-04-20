/*
 * Program: Battlefield 1942
 * Function: FUN_005862b8
 * Entry: 005862b8
 * Naming: address-based
 */


ulonglong FUN_005862b8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getBfMenu(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


