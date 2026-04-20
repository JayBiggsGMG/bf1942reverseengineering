/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MenuManager::setProfile
 * Entry: 004d276c
 * Naming: semantic
 */


/* dice::bf::menu::MenuManager::setProfile(std::string) */

void __thiscall dice::bf::menu::MenuManager::setProfile(MenuManager *this,string *param_2)

{
  string *psStack0000001c;
  string asStack_20 [32];
  
  psStack0000001c = param_2;
  std::string::string(asStack_20,param_2);
  Profile::setProfile(*(Profile **)(this + 8),asStack_20);
  std::string::~string(asStack_20);
  return;
}


