/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::setRadioToolTip
 * Entry: 004914c0
 * Naming: semantic
 */


/* dice::bf::menu::GeneralOptions::setRadioToolTip(__bool8) */

void __thiscall
dice::bf::menu::GeneralOptions::setRadioToolTip(GeneralOptions *this,GeneralOptions param_2)

{
  this[0x1d] = param_2;
  *(GeneralOptions *)(toolTipManager + 9) = param_2;
  *(GeneralOptions *)(*(int *)(menuManager + 0xc) + 0x1e) = param_2;
  return;
}


