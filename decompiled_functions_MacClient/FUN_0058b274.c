/*
 * Program: Battlefield 1942
 * Function: FUN_0058b274
 * Entry: 0058b274
 * Naming: address-based
 */


undefined8 FUN_0058b274(int param_1)

{
  BfMenu *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (BfMenu *)dice::bf::Setup::getBfMenu(dice::bf::setup);
    dice::bf::BfMenu::getIp(this);
  }
  return 0;
}


