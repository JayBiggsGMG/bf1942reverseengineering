/*
 * Program: Battlefield 1942
 * Function: FUN_0058ba14
 * Entry: 0058ba14
 * Naming: address-based
 */


ulonglong FUN_0058ba14(void)

{
  BfMenu *this;
  ulonglong uVar1;
  
  this = (BfMenu *)dice::bf::Setup::getBfMenu(dice::bf::setup);
  uVar1 = dice::bf::BfMenu::getMapPictureNode(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


