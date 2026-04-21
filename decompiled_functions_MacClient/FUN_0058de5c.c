/*
 * Program: Battlefield 1942
 * Function: FUN_0058de5c
 * Entry: 0058de5c
 * Naming: address-based
 */


ulonglong FUN_0058de5c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getBfMenu(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


