/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::clearControls
 * Entry: 0048609c
 * Naming: semantic
 */


/* dice::bf::menu::Controls::clearControls(int) */

void __thiscall dice::bf::menu::Controls::clearControls(Controls *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iStack0000001c;
  wstring awStack_50 [12];
  menu amStack_44 [12];
  wstring awStack_38 [12];
  menu amStack_2c [44];
  
  iStack0000001c = param_1;
  for (iVar2 = 0; iVar2 < 0x53; iVar2 = iVar2 + 1) {
    iVar1 = getControl(this,iVar2);
    if (iStack0000001c == iVar1) {
      std::wstring::wstring(awStack_50,L"");
      menu::set(amStack_44,*(Ref2System **)(this + 4),*(WstringData **)(this + iVar2 * 4 + 0x854),
                awStack_50);
      std::wstring::assign((wstring *)(this + iVar2 * 0xc + 0x80),(wstring *)amStack_44);
      std::wstring::~wstring((wstring *)amStack_44);
      std::wstring::~wstring(awStack_50);
      std::wstring::wstring(awStack_38,L"");
      menu::set(amStack_2c,*(Ref2System **)(this + 4),*(WstringData **)(this + iVar2 * 4 + 0x1174),
                awStack_38);
      std::wstring::assign((wstring *)(this + iVar2 * 0xc + 0x9a0),(wstring *)amStack_2c);
      std::wstring::~wstring((wstring *)amStack_2c);
      std::wstring::~wstring(awStack_38);
      std::string::assign((string *)(this + iVar2 * 0xc + 0x464),"");
      std::string::assign((string *)(this + iVar2 * 0xc + 0xd84),"");
    }
  }
  return;
}


