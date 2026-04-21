/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::scrollDownSelectedLevelsList
 * Entry: 004b4434
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::scrollDownSelectedLevelsList() */

undefined8 __thiscall
dice::bf::menu::CreateGameMenu::scrollDownSelectedLevelsList(CreateGameMenu *this)

{
  meme::BfListBoxData::scrollDown(*(BfListBoxData **)(this + 0x80));
  return 1;
}


