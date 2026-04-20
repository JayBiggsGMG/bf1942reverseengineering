/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setIgnoreRadioAudioAndText
 * Entry: 00425f60
 * Naming: semantic
 */


/* dice::bf::BfMenu::setIgnoreRadioAudioAndText(__bool8) */

void __thiscall dice::bf::BfMenu::setIgnoreRadioAudioAndText(BfMenu *this,BfMenu param_2)

{
  BfMenu BStack0000001f;
  
  this[0x5cd] = param_2;
  this[0x5cc] = param_2;
  if (game != 0) {
    BStack0000001f = param_2;
    menu::GeneralOptions::saveGeneralOptionsFromCode(*(GeneralOptions **)(menu::menuManager + 0xc));
  }
  return;
}


