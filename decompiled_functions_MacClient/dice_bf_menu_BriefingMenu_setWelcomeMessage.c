/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BriefingMenu::setWelcomeMessage
 * Entry: 004423e0
 * Naming: semantic
 */


/* dice::bf::menu::BriefingMenu::setWelcomeMessage(int, std::string) */

void __thiscall
dice::bf::menu::BriefingMenu::setWelcomeMessage(BriefingMenu *this,int param_1,string *param_3)

{
  string *psStack00000020;
  menu amStack_20 [32];
  
  if (param_1 < 10) {
    psStack00000020 = param_3;
    menu::set(amStack_20,*(Ref2System **)(this + 4),*(StringData **)(this + param_1 * 4 + 0x150),
              param_3);
    std::string::assign((string *)(this + param_1 * 0xc + 0xd8),(string *)amStack_20);
    std::string::~string((string *)amStack_20);
  }
  return;
}


