/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::setEscapeToCancel
 * Entry: 004c61ac
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::setEscapeToCancel(std::wstring) */

void __thiscall dice::bf::menu::BfLoadMenu::setEscapeToCancel(BfLoadMenu *this,wstring *param_2)

{
  wstring *pwStack0000001c;
  menu amStack_20 [32];
  
  pwStack0000001c = param_2;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x5c),param_2);
  std::wstring::assign((wstring *)(this + 0x50),(wstring *)amStack_20);
  std::wstring::~wstring((wstring *)amStack_20);
  return;
}


