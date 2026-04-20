/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BriefingMenu::setBriefingText
 * Entry: 00442458
 * Naming: semantic
 */


/* dice::bf::menu::BriefingMenu::setBriefingText(std::wstring) */

void __thiscall dice::bf::menu::BriefingMenu::setBriefingText(BriefingMenu *this,wstring *param_2)

{
  wstring *pwStack0000001c;
  menu amStack_20 [32];
  
  pwStack0000001c = param_2;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x188),param_2);
  std::wstring::assign((wstring *)(this + 0x17c),(wstring *)amStack_20);
  std::wstring::~wstring((wstring *)amStack_20);
  return;
}


