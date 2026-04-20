/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setIgnoreRadioAudio
 * Entry: 00425cc0
 * Naming: semantic
 */


/* dice::bf::BfMenu::setIgnoreRadioAudio(__bool8) */

void __thiscall dice::bf::BfMenu::setIgnoreRadioAudio(BfMenu *this,BfMenu param_2)

{
  BfMenu BStack0000001f;
  
  this[0x5cd] = param_2;
  if (game != 0) {
    BStack0000001f = param_2;
    menu::GeneralOptions::saveGeneralOptionsFromCode(*(GeneralOptions **)(menu::menuManager + 0xc));
  }
  return;
}


