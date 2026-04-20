/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::scrollUpSelectedLevelsList
 * Entry: 004b4400
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::scrollUpSelectedLevelsList() */

undefined8 __thiscall
dice::bf::menu::CreateGameMenu::scrollUpSelectedLevelsList(CreateGameMenu *this)

{
  meme::BfListBoxData::scrollUp(*(BfListBoxData **)(this + 0x80));
  return 1;
}


