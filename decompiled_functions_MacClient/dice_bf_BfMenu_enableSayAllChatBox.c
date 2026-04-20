/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::enableSayAllChatBox
 * Entry: 0041ac8c
 * Naming: semantic
 */


/* dice::bf::BfMenu::enableSayAllChatBox() */

void __thiscall dice::bf::BfMenu::enableSayAllChatBox(BfMenu *this)

{
  if (*(char *)(*(int *)(menu::menuManager + 0x38) + 0x75) == '\0') {
    meme::BfEditData::setLocked(*(BfEditData **)(this + 900),1);
    this[0x344] = (BfMenu)0x1;
    this[0x34c] = (BfMenu)0x0;
    *(undefined1 *)(setup + 0xdb) = 1;
  }
  return;
}


