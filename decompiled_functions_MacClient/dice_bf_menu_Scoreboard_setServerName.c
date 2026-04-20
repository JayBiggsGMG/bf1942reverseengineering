/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::setServerName
 * Entry: 00453d0c
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::setServerName(std::string) */

void __thiscall dice::bf::menu::Scoreboard::setServerName(Scoreboard *this,string *param_2)

{
  string *psStack0000001c;
  menu amStack_20 [32];
  
  psStack0000001c = param_2;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(StringData **)(this + 0x78),param_2);
  std::string::assign((string *)(this + 0x6c),(string *)amStack_20);
  std::string::~string((string *)amStack_20);
  return;
}


