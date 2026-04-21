/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::setDefaultIp
 * Entry: 004bcf0c
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::setDefaultIp(std::string, int) */

void __thiscall
dice::bf::menu::InternetMenu::setDefaultIp(InternetMenu *this,string *param_2,undefined4 param_3)

{
  string *psStack0000001c;
  undefined4 uStack00000020;
  menu amStack_20 [32];
  
  psStack0000001c = param_2;
  uStack00000020 = param_3;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(StringData **)(this + 0x134),param_2);
  std::string::assign((string *)(this + 0x128),(string *)amStack_20);
  std::string::~string((string *)amStack_20);
  *(undefined4 *)(this + 0x138) = uStack00000020;
  return;
}


