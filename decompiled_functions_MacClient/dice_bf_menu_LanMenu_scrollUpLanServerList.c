/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LanMenu::scrollUpLanServerList
 * Entry: 004c02f8
 * Naming: semantic
 */


/* dice::bf::menu::LanMenu::scrollUpLanServerList() */

undefined8 __thiscall dice::bf::menu::LanMenu::scrollUpLanServerList(LanMenu *this)

{
  meme::BfListBoxData::scrollUp(*(BfListBoxData **)(this + 0xc));
  return 1;
}


