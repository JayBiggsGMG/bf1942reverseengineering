/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::scrollDownRulesList
 * Entry: 004feaa0
 * Naming: semantic
 */


/* dice::bf::menu::ServerInfo::scrollDownRulesList() */

undefined8 __thiscall dice::bf::menu::ServerInfo::scrollDownRulesList(ServerInfo *this)

{
  meme::BfListBoxData::scrollDown(*(BfListBoxData **)(this + 0x44));
  return 1;
}


