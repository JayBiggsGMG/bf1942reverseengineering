/*
 * Program: Battlefield 1942
 * Function: FUN_0058e830
 * Entry: 0058e830
 * Naming: address-based
 */


ulonglong FUN_0058e830(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getBfMenu(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


