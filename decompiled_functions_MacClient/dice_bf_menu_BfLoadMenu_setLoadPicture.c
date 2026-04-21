/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::setLoadPicture
 * Entry: 004c6200
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::setLoadPicture(std::string) */

void __thiscall dice::bf::menu::BfLoadMenu::setLoadPicture(BfLoadMenu *this,string *param_2)

{
  string *psStack0000001c;
  menu amStack_20 [32];
  
  psStack0000001c = param_2;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(StringData **)(this + 0x70),param_2);
  std::string::assign((string *)(this + 100),(string *)amStack_20);
  std::string::~string((string *)amStack_20);
  return;
}


