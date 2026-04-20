/*
 * Program: Battlefield 1942
 * Function: FUN_005860dc
 * Entry: 005860dc
 * Naming: address-based
 */


ulonglong FUN_005860dc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getBfMenu(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


