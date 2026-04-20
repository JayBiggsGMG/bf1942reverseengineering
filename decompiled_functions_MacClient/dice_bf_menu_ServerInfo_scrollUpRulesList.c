/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::scrollUpRulesList
 * Entry: 004fea6c
 * Naming: semantic
 */


/* dice::bf::menu::ServerInfo::scrollUpRulesList() */

undefined8 __thiscall dice::bf::menu::ServerInfo::scrollUpRulesList(ServerInfo *this)

{
  meme::BfListBoxData::scrollUp(*(BfListBoxData **)(this + 0x44));
  return 1;
}


