/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::DebriefingMenu::setDebriefingHeading
 * Entry: 00446e9c
 * Naming: semantic
 */


/* dice::bf::menu::DebriefingMenu::setDebriefingHeading(std::wstring) */

void __thiscall
dice::bf::menu::DebriefingMenu::setDebriefingHeading(DebriefingMenu *this,wstring *param_2)

{
  wstring *pwStack0000001c;
  menu amStack_20 [32];
  
  pwStack0000001c = param_2;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x18),param_2);
  std::wstring::assign((wstring *)(this + 0xc),(wstring *)amStack_20);
  std::wstring::~wstring((wstring *)amStack_20);
  return;
}


