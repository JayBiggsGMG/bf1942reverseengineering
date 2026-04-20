/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LanMenu::scrollDownLanServerList
 * Entry: 004c032c
 * Naming: semantic
 */


/* dice::bf::menu::LanMenu::scrollDownLanServerList() */

undefined8 __thiscall dice::bf::menu::LanMenu::scrollDownLanServerList(LanMenu *this)

{
  meme::BfListBoxData::scrollDown(*(BfListBoxData **)(this + 0xc));
  return 1;
}


