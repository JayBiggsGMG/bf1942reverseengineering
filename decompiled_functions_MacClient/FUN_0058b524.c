/*
 * Program: Battlefield 1942
 * Function: FUN_0058b524
 * Entry: 0058b524
 * Naming: address-based
 */


undefined8 FUN_0058b524(int param_1)

{
  BfMenu *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (BfMenu *)dice::bf::Setup::getBfMenu(dice::bf::setup);
    dice::bf::BfMenu::getServerName(this);
  }
  return 0;
}


