/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BriefingMenu::setBriefingPicture
 * Entry: 00442554
 * Naming: semantic
 */


/* dice::bf::menu::BriefingMenu::setBriefingPicture(std::string) */

void __thiscall dice::bf::menu::BriefingMenu::setBriefingPicture(BriefingMenu *this,string *param_2)

{
  string *psStack0000001c;
  menu amStack_20 [32];
  
  psStack0000001c = param_2;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(StringData **)(this + 0x1b8),param_2);
  std::string::assign((string *)(this + 0x1ac),(string *)amStack_20);
  std::string::~string((string *)amStack_20);
  return;
}


