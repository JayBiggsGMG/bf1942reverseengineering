/*
 * Program: Battlefield 1942
 * Function: FUN_005896ac
 * Entry: 005896ac
 * Naming: address-based
 */


ulonglong FUN_005896ac(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getBfMenu(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


