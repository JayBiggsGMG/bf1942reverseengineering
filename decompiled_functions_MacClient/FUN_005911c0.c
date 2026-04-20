/*
 * Program: Battlefield 1942
 * Function: FUN_005911c0
 * Entry: 005911c0
 * Naming: address-based
 */


ulonglong FUN_005911c0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getBfMenu(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


