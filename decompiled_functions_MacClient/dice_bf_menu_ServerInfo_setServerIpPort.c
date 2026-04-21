/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::setServerIpPort
 * Entry: 004feba4
 * Naming: semantic
 */


/* dice::bf::menu::ServerInfo::setServerIpPort(std::string) */

void __thiscall dice::bf::menu::ServerInfo::setServerIpPort(ServerInfo *this,string *param_2)

{
  string *psStack0000001c;
  menu amStack_20 [32];
  
  psStack0000001c = param_2;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(StringData **)(this + 0x5c),param_2);
  std::string::assign((string *)(this + 0x50),(string *)amStack_20);
  std::string::~string((string *)amStack_20);
  return;
}


