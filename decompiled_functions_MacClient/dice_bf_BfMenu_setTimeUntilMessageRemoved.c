/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setTimeUntilMessageRemoved
 * Entry: 0042575c
 * Naming: semantic
 */


/* dice::bf::BfMenu::setTimeUntilMessageRemoved(float) */

void __thiscall dice::bf::BfMenu::setTimeUntilMessageRemoved(BfMenu *this,float param_1)

{
  if (param_1 < 1.0) {
    param_1 = 1.0;
  }
  if (10.0 < param_1) {
    param_1 = 10.0;
  }
  *(float *)(this + 0x5b0) = param_1;
  if (game != 0) {
    menu::GeneralOptions::saveGeneralOptionsFromCode(*(GeneralOptions **)(menu::menuManager + 0xc));
  }
  return;
}


