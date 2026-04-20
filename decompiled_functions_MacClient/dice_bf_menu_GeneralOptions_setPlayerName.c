/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::setPlayerName
 * Entry: 00490f34
 * Naming: semantic
 */


/* dice::bf::menu::GeneralOptions::setPlayerName(std::string) */

void __thiscall dice::bf::menu::GeneralOptions::setPlayerName(GeneralOptions *this,string *param_2)

{
  string *psStack0000001c;
  GeneralOptions aGStack_30 [12];
  menu amStack_24 [36];
  
  psStack0000001c = param_2;
  makeValidPlayerName(aGStack_30,param_2);
  menu::set(amStack_24,*(Ref2System **)(this + 4),*(StringData **)(this + 0x14),(string *)aGStack_30
           );
  std::string::assign((string *)(this + 8),(string *)amStack_24);
  std::string::~string((string *)amStack_24);
  std::string::~string((string *)aGStack_30);
  return;
}


