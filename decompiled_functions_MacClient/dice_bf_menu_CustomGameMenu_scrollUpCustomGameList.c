/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CustomGameMenu::scrollUpCustomGameList
 * Entry: 004b6920
 * Naming: semantic
 */


/* dice::bf::menu::CustomGameMenu::scrollUpCustomGameList() */

undefined8 __thiscall dice::bf::menu::CustomGameMenu::scrollUpCustomGameList(CustomGameMenu *this)

{
  meme::BfListBoxData::scrollUp(*(BfListBoxData **)(this + 0x28));
  return 1;
}


