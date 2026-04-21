/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::scrollDownUserList
 * Entry: 0041a974
 * Naming: semantic
 */


/* dice::bf::BfMenu::scrollDownUserList() */

undefined8 __thiscall dice::bf::BfMenu::scrollDownUserList(BfMenu *this)

{
  meme::BfListBoxData::scrollDown(*(BfListBoxData **)(this + 0x1d0));
  return 1;
}


