/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setGameLevelPath
 * Entry: 003e6390
 * Naming: semantic
 */


/* dice::bf::GameServer::setGameLevelPath(std::string const&) */

void __thiscall dice::bf::GameServer::setGameLevelPath(GameServer *this,string *param_1)

{
  std::string::assign((string *)(this + 0x1e0),param_1);
  return;
}


