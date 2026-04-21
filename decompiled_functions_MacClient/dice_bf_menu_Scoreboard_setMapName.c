/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::setMapName
 * Entry: 00453d60
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::setMapName(std::string) */

void __thiscall dice::bf::menu::Scoreboard::setMapName(Scoreboard *this,string *param_2)

{
  string *psStack0000001c;
  menu amStack_20 [32];
  
  psStack0000001c = param_2;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(StringData **)(this + 0x88),param_2);
  std::string::assign((string *)(this + 0x7c),(string *)amStack_20);
  std::string::~string((string *)amStack_20);
  return;
}


