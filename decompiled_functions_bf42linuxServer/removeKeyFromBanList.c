// Original: removeKeyFromBanList
// Cleaned: removeKeyFromBanList
// Address: 0x08150440


/* dice::bf::GameServer::removeKeyFromBanList(std::string const&) */

void __thiscall dice::bf::GameServer::removeKeyFromBanList(GameServer *this,string *param_1)

{
  if (*(NetServer **)(this + 0x18c) == (NetServer *)0x0) {
    return;
  }
  ref2::io::NetServer::removeKeyFromBanList(*(NetServer **)(this + 0x18c),param_1);
  Setup::storeBanList(setup);
  return;
}

