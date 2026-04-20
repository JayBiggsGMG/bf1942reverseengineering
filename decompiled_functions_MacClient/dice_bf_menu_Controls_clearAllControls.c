/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::clearAllControls
 * Entry: 004861cc
 * Naming: semantic
 */


/* dice::bf::menu::Controls::clearAllControls() */

void __thiscall dice::bf::menu::Controls::clearAllControls(Controls *this)

{
  int iVar1;
  wstring awStack_50 [12];
  menu amStack_44 [12];
  wstring awStack_38 [12];
  menu amStack_2c [44];
  
  for (iVar1 = 0; iVar1 < 0x53; iVar1 = iVar1 + 1) {
    std::wstring::wstring(awStack_50,L"");
    menu::set(amStack_44,*(Ref2System **)(this + 4),*(WstringData **)(this + iVar1 * 4 + 0x854),
              awStack_50);
    std::wstring::assign((wstring *)(this + iVar1 * 0xc + 0x80),(wstring *)amStack_44);
    std::wstring::~wstring((wstring *)amStack_44);
    std::wstring::~wstring(awStack_50);
    std::wstring::wstring(awStack_38,L"");
    menu::set(amStack_2c,*(Ref2System **)(this + 4),*(WstringData **)(this + iVar1 * 4 + 0x1174),
              awStack_38);
    std::wstring::assign((wstring *)(this + iVar1 * 0xc + 0x9a0),(wstring *)amStack_2c);
    std::wstring::~wstring((wstring *)amStack_2c);
    std::wstring::~wstring(awStack_38);
    std::string::assign((string *)(this + iVar1 * 0xc + 0x464),"");
    std::string::assign((string *)(this + iVar1 * 0xc + 0xd84),"");
  }
  return;
}


