/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SkirmishMenu::setSavedSkirmishMap
 * Entry: 008a3c4c
 * Naming: semantic
 */


/* dice::bf::menu::SkirmishMenu::setSavedSkirmishMap(std::string) */

void __thiscall
dice::bf::menu::SkirmishMenu::setSavedSkirmishMap(SkirmishMenu *this,string *param_2)

{
  SkirmishMenu *pSStack00000018;
  string *psStack0000001c;
  
  pSStack00000018 = this;
  psStack0000001c = param_2;
  std::string::assign((string *)(this + 0x1c),param_2);
  return;
}


