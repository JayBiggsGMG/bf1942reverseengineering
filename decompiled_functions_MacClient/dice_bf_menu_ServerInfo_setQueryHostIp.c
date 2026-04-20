/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::setQueryHostIp
 * Entry: 008a219c
 * Naming: semantic
 */


/* dice::bf::menu::ServerInfo::setQueryHostIp(std::string) */

void __thiscall dice::bf::menu::ServerInfo::setQueryHostIp(ServerInfo *this,string *param_2)

{
  ServerInfo *pSStack00000018;
  string *psStack0000001c;
  
  pSStack00000018 = this;
  psStack0000001c = param_2;
  std::string::assign((string *)(this + 0x18),param_2);
  return;
}


