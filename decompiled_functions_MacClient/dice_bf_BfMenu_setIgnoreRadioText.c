/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setIgnoreRadioText
 * Entry: 00425c54
 * Naming: semantic
 */


/* dice::bf::BfMenu::setIgnoreRadioText(__bool8) */

void __thiscall dice::bf::BfMenu::setIgnoreRadioText(BfMenu *this,BfMenu param_2)

{
  BfMenu BStack0000001f;
  
  this[0x5cc] = param_2;
  if (game != 0) {
    BStack0000001f = param_2;
    menu::GeneralOptions::saveGeneralOptionsFromCode(*(GeneralOptions **)(menu::menuManager + 0xc));
  }
  return;
}


