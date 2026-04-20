/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::setQueryHostPort
 * Entry: 008a2170
 * Naming: semantic
 */


/* dice::bf::menu::ServerInfo::setQueryHostPort(std::string) */

void __thiscall dice::bf::menu::ServerInfo::setQueryHostPort(ServerInfo *this,string *param_2)

{
  ServerInfo *pSStack00000018;
  string *psStack0000001c;
  
  pSStack00000018 = this;
  psStack0000001c = param_2;
  std::string::assign((string *)(this + 0x24),param_2);
  return;
}


