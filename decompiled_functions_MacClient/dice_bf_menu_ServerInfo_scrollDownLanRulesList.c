/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::scrollDownLanRulesList
 * Entry: 004feb70
 * Naming: semantic
 */


/* dice::bf::menu::ServerInfo::scrollDownLanRulesList() */

undefined8 __thiscall dice::bf::menu::ServerInfo::scrollDownLanRulesList(ServerInfo *this)

{
  meme::BfListBoxData::scrollDown(*(BfListBoxData **)(this + 0x4c));
  return 1;
}


