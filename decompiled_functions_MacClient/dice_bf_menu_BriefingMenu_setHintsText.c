/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BriefingMenu::setHintsText
 * Entry: 00442500
 * Naming: semantic
 */


/* dice::bf::menu::BriefingMenu::setHintsText(std::wstring) */

void __thiscall dice::bf::menu::BriefingMenu::setHintsText(BriefingMenu *this,wstring *param_2)

{
  wstring *pwStack0000001c;
  menu amStack_20 [32];
  
  pwStack0000001c = param_2;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x1a8),param_2);
  std::wstring::assign((wstring *)(this + 0x19c),(wstring *)amStack_20);
  std::wstring::~wstring((wstring *)amStack_20);
  return;
}


