/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::scrollUpPlayerInfoList
 * Entry: 004fea04
 * Naming: semantic
 */


/* dice::bf::menu::ServerInfo::scrollUpPlayerInfoList() */

undefined8 __thiscall dice::bf::menu::ServerInfo::scrollUpPlayerInfoList(ServerInfo *this)

{
  meme::BfListBoxData::scrollUp(*(BfListBoxData **)(this + 0x40));
  return 1;
}


