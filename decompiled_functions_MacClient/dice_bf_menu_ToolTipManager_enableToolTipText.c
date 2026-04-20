/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ToolTipManager::enableToolTipText
 * Entry: 00465fe4
 * Naming: semantic
 */


/* dice::bf::menu::ToolTipManager::enableToolTipText(std::wstring, std::wstring) */

void __thiscall
dice::bf::menu::ToolTipManager::enableToolTipText
          (ToolTipManager *this,wstring *param_2,wstring *param_3)

{
  wstring *pwStack0000001c;
  wstring *pwStack00000020;
  menu amStack_30 [12];
  menu amStack_24 [36];
  
  this[0x18c] = (ToolTipManager)0x1;
  pwStack0000001c = param_2;
  pwStack00000020 = param_3;
  menu::set(amStack_30,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x19c),param_2);
  std::wstring::assign((wstring *)(this + 400),(wstring *)amStack_30);
  std::wstring::~wstring((wstring *)amStack_30);
  menu::set(amStack_24,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x1ac),pwStack00000020);
  std::wstring::assign((wstring *)(this + 0x1a0),(wstring *)amStack_24);
  std::wstring::~wstring((wstring *)amStack_24);
  return;
}


