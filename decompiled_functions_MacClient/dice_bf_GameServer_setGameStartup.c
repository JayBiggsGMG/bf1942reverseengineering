/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setGameStartup
 * Entry: 003e63bc
 * Naming: semantic
 */


/* dice::bf::GameServer::setGameStartup(std::string const&) */

void __thiscall dice::bf::GameServer::setGameStartup(GameServer *this,string *param_1)

{
  std::string::assign((string *)(this + 0x1ec),param_1);
  return;
}


