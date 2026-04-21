/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::clearInternetLists
 * Entry: 004fecd8
 * Naming: semantic
 */


/* dice::bf::menu::ServerInfo::clearInternetLists() */

void __thiscall dice::bf::menu::ServerInfo::clearInternetLists(ServerInfo *this)

{
  meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x44));
  meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x40));
  return;
}


