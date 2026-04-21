/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BriefingMenu::setObjectivesText
 * Entry: 004424ac
 * Naming: semantic
 */


/* dice::bf::menu::BriefingMenu::setObjectivesText(std::wstring) */

void __thiscall dice::bf::menu::BriefingMenu::setObjectivesText(BriefingMenu *this,wstring *param_2)

{
  wstring *pwStack0000001c;
  menu amStack_20 [32];
  
  pwStack0000001c = param_2;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x198),param_2);
  std::wstring::assign((wstring *)(this + 0x18c),(wstring *)amStack_20);
  std::wstring::~wstring((wstring *)amStack_20);
  return;
}


