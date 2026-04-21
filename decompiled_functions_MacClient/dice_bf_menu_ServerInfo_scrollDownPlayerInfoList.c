/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::scrollDownPlayerInfoList
 * Entry: 004fea38
 * Naming: semantic
 */


/* dice::bf::menu::ServerInfo::scrollDownPlayerInfoList() */

undefined8 __thiscall dice::bf::menu::ServerInfo::scrollDownPlayerInfoList(ServerInfo *this)

{
  meme::BfListBoxData::scrollDown(*(BfListBoxData **)(this + 0x40));
  return 1;
}


