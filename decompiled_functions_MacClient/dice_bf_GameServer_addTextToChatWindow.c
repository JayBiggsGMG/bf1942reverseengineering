/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::addTextToChatWindow
 * Entry: 003edb74
 * Naming: semantic
 */


/* dice::bf::GameServer::addTextToChatWindow(char const*) */

void __thiscall dice::bf::GameServer::addTextToChatWindow(GameServer *this,char *param_1)

{
  string asStack_20 [32];
  
  std::string::string(asStack_20,param_1);
  (**(code **)(*ref2::io::mainConsole + 0x10))(ref2::io::mainConsole,asStack_20);
  std::string::~string(asStack_20);
  return;
}


