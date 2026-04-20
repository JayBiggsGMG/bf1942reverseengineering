/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setUniqueSessionString
 * Entry: 003e7064
 * Naming: semantic
 */


/* dice::bf::GameServer::setUniqueSessionString(std::string const&) */

void __thiscall dice::bf::GameServer::setUniqueSessionString(GameServer *this,string *param_1)

{
  std::string::assign((string *)(this + 0x314),param_1);
  return;
}


