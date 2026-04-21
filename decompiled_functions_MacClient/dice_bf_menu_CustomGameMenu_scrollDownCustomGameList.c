/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CustomGameMenu::scrollDownCustomGameList
 * Entry: 004b6954
 * Naming: semantic
 */


/* dice::bf::menu::CustomGameMenu::scrollDownCustomGameList() */

undefined8 __thiscall dice::bf::menu::CustomGameMenu::scrollDownCustomGameList(CustomGameMenu *this)

{
  meme::BfListBoxData::scrollDown(*(BfListBoxData **)(this + 0x28));
  return 1;
}


