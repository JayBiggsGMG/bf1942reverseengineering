/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::DebriefingMenu::setDebriefingText
 * Entry: 00446e48
 * Naming: semantic
 */


/* dice::bf::menu::DebriefingMenu::setDebriefingText(std::wstring) */

void __thiscall
dice::bf::menu::DebriefingMenu::setDebriefingText(DebriefingMenu *this,wstring *param_2)

{
  wstring *pwStack0000001c;
  menu amStack_20 [32];
  
  pwStack0000001c = param_2;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x28),param_2);
  std::wstring::assign((wstring *)(this + 0x1c),(wstring *)amStack_20);
  std::wstring::~wstring((wstring *)amStack_20);
  return;
}


