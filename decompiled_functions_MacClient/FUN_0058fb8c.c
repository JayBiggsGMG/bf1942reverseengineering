/*
 * Program: Battlefield 1942
 * Function: FUN_0058fb8c
 * Entry: 0058fb8c
 * Naming: address-based
 */


ulonglong FUN_0058fb8c(void)

{
  BfMenu *this;
  ulonglong uVar1;
  
  this = (BfMenu *)dice::bf::Setup::getBfMenu(dice::bf::setup);
  uVar1 = dice::bf::BfMenu::getChatMessages(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


