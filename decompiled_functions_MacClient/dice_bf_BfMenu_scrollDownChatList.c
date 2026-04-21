/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::scrollDownChatList
 * Entry: 0041a90c
 * Naming: semantic
 */


/* dice::bf::BfMenu::scrollDownChatList() */

undefined8 __thiscall dice::bf::BfMenu::scrollDownChatList(BfMenu *this)

{
  meme::BfListBoxData::scrollDown(*(BfListBoxData **)(this + 0x1cc));
  return 1;
}


