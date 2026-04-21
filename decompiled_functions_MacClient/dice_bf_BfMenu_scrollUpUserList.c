/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::scrollUpUserList
 * Entry: 0041a940
 * Naming: semantic
 */


/* dice::bf::BfMenu::scrollUpUserList() */

undefined8 __thiscall dice::bf::BfMenu::scrollUpUserList(BfMenu *this)

{
  meme::BfListBoxData::scrollUp(*(BfListBoxData **)(this + 0x1d0));
  return 1;
}


