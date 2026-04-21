// Original: changeMap
// Cleaned: changeMap
// Address: 0x081507F0


/* dice::bf::GameServer::changeMap(std::string const&, std::string const&, std::string const&) */

void __thiscall
dice::bf::GameServer::changeMap(GameServer *this,string *param_1,string *param_2,string *param_3)

{
  char cVar1;
  
  cVar1 = Setup::setNextLevel(setup,param_1,param_2,param_3);
  if (cVar1 == '\0') {
    return;
  }
  Setup::runNextLevel();
  return;
}

