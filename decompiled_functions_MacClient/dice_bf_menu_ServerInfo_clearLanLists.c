/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::clearLanLists
 * Entry: 004feca0
 * Naming: semantic
 */


/* dice::bf::menu::ServerInfo::clearLanLists() */

void __thiscall dice::bf::menu::ServerInfo::clearLanLists(ServerInfo *this)

{
  meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x4c));
  meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x48));
  return;
}


