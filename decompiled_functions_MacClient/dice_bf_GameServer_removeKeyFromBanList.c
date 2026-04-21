/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::removeKeyFromBanList
 * Entry: 003eeac4
 * Naming: semantic
 */


/* dice::bf::GameServer::removeKeyFromBanList(std::string const&) */

void __thiscall dice::bf::GameServer::removeKeyFromBanList(GameServer *this,string *param_1)

{
  if (*(NetServer **)(this + 0x1a4) != (NetServer *)0x0) {
    ref2::io::NetServer::removeKeyFromBanList(*(NetServer **)(this + 0x1a4),param_1);
    Setup::storeBanList(setup);
  }
  return;
}


