/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::handleChatKeyInput
 * Entry: 0041ac30
 * Naming: semantic
 */


/* dice::bf::BfMenu::handleChatKeyInput(unsigned char) */

void __thiscall dice::bf::BfMenu::handleChatKeyInput(BfMenu *this,uchar param_1)

{
  if (this[0x344] == (BfMenu)0x0) {
    meme::BfEditData::unicodePress(*(BfEditData **)(this + 0x388),(uint)param_1);
  }
  else {
    meme::BfEditData::unicodePress(*(BfEditData **)(this + 900),(uint)param_1);
  }
  return;
}


