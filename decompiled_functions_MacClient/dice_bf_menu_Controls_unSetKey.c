/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::unSetKey
 * Entry: 00480c08
 * Naming: semantic
 */


/* dice::bf::menu::Controls::unSetKey(int, __bool8) */

void __thiscall dice::bf::menu::Controls::unSetKey(Controls *this,int param_1,char param_3)

{
  char cStack00000023;
  wstring awStack_50 [12];
  menu amStack_44 [12];
  wstring awStack_38 [12];
  menu amStack_2c [44];
  
  cStack00000023 = param_3;
  if (param_3 == '\0') {
    std::wstring::wstring(awStack_50,L"");
    menu::set(amStack_44,*(Ref2System **)(this + 4),*(WstringData **)(this + param_1 * 4 + 0x854),
              awStack_50);
    std::wstring::assign((wstring *)(this + param_1 * 0xc + 0x80),(wstring *)amStack_44);
    std::wstring::~wstring((wstring *)amStack_44);
    std::wstring::~wstring(awStack_50);
    std::string::assign((string *)(this + param_1 * 0xc + 0x464),"");
  }
  else {
    std::wstring::wstring(awStack_38,L"");
    menu::set(amStack_2c,*(Ref2System **)(this + 4),*(WstringData **)(this + param_1 * 4 + 0x854),
              awStack_38);
    std::wstring::assign((wstring *)(this + param_1 * 0xc + 0x9a0),(wstring *)amStack_2c);
    std::wstring::~wstring((wstring *)amStack_2c);
    std::wstring::~wstring(awStack_38);
    std::string::assign((string *)(this + param_1 * 0xc + 0xd84),"");
  }
  return;
}


