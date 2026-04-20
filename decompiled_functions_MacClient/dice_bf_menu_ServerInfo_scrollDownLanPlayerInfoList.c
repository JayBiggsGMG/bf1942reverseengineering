/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::scrollDownLanPlayerInfoList
 * Entry: 004feb08
 * Naming: semantic
 */


/* dice::bf::menu::ServerInfo::scrollDownLanPlayerInfoList() */

undefined8 __thiscall dice::bf::menu::ServerInfo::scrollDownLanPlayerInfoList(ServerInfo *this)

{
  meme::BfListBoxData::scrollDown(*(BfListBoxData **)(this + 0x48));
  return 1;
}


