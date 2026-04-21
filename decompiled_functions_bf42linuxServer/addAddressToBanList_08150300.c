// Original: addAddressToBanList
// Cleaned: addAddressToBanList
// Address: 0x08150300


/* dice::bf::GameServer::addAddressToBanList(std::string const&, std::string const&) */

void __thiscall
dice::bf::GameServer::addAddressToBanList(GameServer *this,string *param_1,string *param_2)

{
  if (*(int **)(this + 0x18c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18c) + 0x54))(*(undefined4 *)(this + 0x18c),param_1,param_2);
    Setup::storeBanList(setup);
  }
  return;
}

