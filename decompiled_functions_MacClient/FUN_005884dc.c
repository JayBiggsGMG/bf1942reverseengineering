/*
 * Program: Battlefield 1942
 * Function: FUN_005884dc
 * Entry: 005884dc
 * Naming: address-based
 */


ulonglong FUN_005884dc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getBfMenu(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


