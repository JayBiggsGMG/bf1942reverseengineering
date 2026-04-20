/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::enableSayTeamChatBox
 * Entry: 0041ad04
 * Naming: semantic
 */


/* dice::bf::BfMenu::enableSayTeamChatBox() */

void __thiscall dice::bf::BfMenu::enableSayTeamChatBox(BfMenu *this)

{
  if (*(char *)(*(int *)(menu::menuManager + 0x38) + 0x75) == '\0') {
    meme::BfEditData::setLocked(*(BfEditData **)(this + 0x388),1);
    this[0x344] = (BfMenu)0x0;
    this[0x34c] = (BfMenu)0x1;
    *(undefined1 *)(setup + 0xdb) = 1;
  }
  return;
}


