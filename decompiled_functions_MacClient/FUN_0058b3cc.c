/*
 * Program: Battlefield 1942
 * Function: FUN_0058b3cc
 * Entry: 0058b3cc
 * Naming: address-based
 */


undefined8 FUN_0058b3cc(int param_1)

{
  BfMenu *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (BfMenu *)dice::bf::Setup::getBfMenu(dice::bf::setup);
    dice::bf::BfMenu::getLevelName(this);
  }
  return 0;
}


