/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::scrollUpChatList
 * Entry: 0041a8d8
 * Naming: semantic
 */


/* dice::bf::BfMenu::scrollUpChatList() */

undefined8 __thiscall dice::bf::BfMenu::scrollUpChatList(BfMenu *this)

{
  meme::BfListBoxData::scrollUp(*(BfListBoxData **)(this + 0x1cc));
  return 1;
}


