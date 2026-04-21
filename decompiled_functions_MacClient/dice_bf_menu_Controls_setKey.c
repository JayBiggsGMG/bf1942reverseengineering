/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::setKey
 * Entry: 00480d20
 * Naming: semantic
 */


/* dice::bf::menu::Controls::setKey(std::wstring, std::string, __bool8) */

void __thiscall
dice::bf::menu::Controls::setKey(Controls *this,wstring *param_2,string *param_3,char param_4)

{
  undefined4 uVar1;
  int iVar3;
  longlong lVar2;
  uint uVar4;
  char cStack00000027;
  string local_c4 [12];
  wstring awStack_b8 [12];
  string asStack_ac [12];
  menu amStack_a0 [12];
  wstring awStack_94 [12];
  menu amStack_88 [12];
  menu amStack_7c [12];
  menu amStack_70 [12];
  wstring awStack_64 [12];
  menu amStack_58 [88];
  
  cStack00000027 = param_4;
  if (param_4 == '\0') {
    for (uVar4 = 0; uVar4 < 3; uVar4 = uVar4 + 1) {
      *(undefined4 *)(local_c4 + uVar4 * 4) = 0;
    }
    if (this[0x20] == (Controls)0x0) {
      std::string::assign(local_c4,(string *)(this + *(int *)(this + 0x1c) * 0xc + 0x464));
    }
    else {
      std::string::assign(local_c4,(string *)(this + *(int *)(this + 0x1c) * 0xc + 0xd84));
    }
    iVar3 = std::string::find(local_c4,"_IDAxis_",0);
    if ((0 < iVar3) && (lVar2 = getNextAxisIndex(this,*(int *)(this + 0x1c)), lVar2 != 0)) {
      uVar1 = *(undefined4 *)(this + 0x1c);
      *(int *)(this + 0x1c) = (int)lVar2;
      std::wstring::wstring(awStack_b8,L"");
      std::string::string(asStack_ac,"");
      setKey(this,awStack_b8,asStack_ac,1);
      std::string::~string(asStack_ac);
      std::wstring::~wstring(awStack_b8);
      *(undefined4 *)(this + 0x1c) = uVar1;
    }
    std::string::~string(local_c4);
  }
  if (this[0x20] == (Controls)0x0) {
    menu::set(amStack_a0,*(Ref2System **)(this + 4),
              *(WstringData **)(this + *(int *)(this + 0x1c) * 4 + 0x854),param_2);
    std::wstring::assign
              ((wstring *)(this + *(int *)(this + 0x1c) * 0xc + 0x80),(wstring *)amStack_a0);
    std::wstring::~wstring((wstring *)amStack_a0);
    std::string::assign((string *)(this + *(int *)(this + 0x1c) * 0xc + 0x464),param_3);
    iVar3 = std::wstring::compare
                      ((wstring *)(this + *(int *)(this + 0x1c) * 0xc + 0x9a0),
                       (wstring *)(this + *(int *)(this + 0x1c) * 0xc + 0x80));
    if (iVar3 == 0) {
      std::wstring::wstring(awStack_94,L"");
      menu::set(amStack_88,*(Ref2System **)(this + 4),
                *(WstringData **)(this + *(int *)(this + 0x1c) * 4 + 0x1174),awStack_94);
      std::wstring::assign
                ((wstring *)(this + *(int *)(this + 0x1c) * 0xc + 0x9a0),(wstring *)amStack_88);
      std::wstring::~wstring((wstring *)amStack_88);
      std::wstring::~wstring(awStack_94);
      std::string::assign((string *)(this + *(int *)(this + 0x1c) * 0xc + 0xd84),"");
    }
  }
  else {
    if ((longlong)
        (-(((ulonglong)(byte)this[*(int *)(this + 0x1c) * 0xc + 0x80] << 0x20) >> 0x27) << 0x20) < 0
       ) {
      uVar4 = *(uint *)(this + *(int *)(this + 0x1c) * 0xc + 0x84);
    }
    else {
      uVar4 = (byte)this[*(int *)(this + 0x1c) * 0xc + 0x80] & 0x7f;
    }
    if (uVar4 == 0) {
      menu::set(amStack_7c,*(Ref2System **)(this + 4),
                *(WstringData **)(this + *(int *)(this + 0x1c) * 4 + 0x854),param_2);
      std::wstring::assign
                ((wstring *)(this + *(int *)(this + 0x1c) * 0xc + 0x80),(wstring *)amStack_7c);
      std::wstring::~wstring((wstring *)amStack_7c);
      std::string::assign((string *)(this + *(int *)(this + 0x1c) * 0xc + 0x464),param_3);
    }
    else {
      std::string::assign((string *)(this + *(int *)(this + 0x1c) * 0xc + 0xd84),param_3);
      menu::set(amStack_70,*(Ref2System **)(this + 4),
                *(WstringData **)(this + *(int *)(this + 0x1c) * 4 + 0x1174),param_2);
      std::wstring::assign
                ((wstring *)(this + *(int *)(this + 0x1c) * 0xc + 0x9a0),(wstring *)amStack_70);
      std::wstring::~wstring((wstring *)amStack_70);
    }
    iVar3 = std::wstring::compare
                      ((wstring *)(this + *(int *)(this + 0x1c) * 0xc + 0x9a0),
                       (wstring *)(this + *(int *)(this + 0x1c) * 0xc + 0x80));
    if (iVar3 == 0) {
      std::string::assign((string *)(this + *(int *)(this + 0x1c) * 0xc + 0xd84),"");
      std::wstring::wstring(awStack_64,L"");
      menu::set(amStack_58,*(Ref2System **)(this + 4),
                *(WstringData **)(this + *(int *)(this + 0x1c) * 4 + 0x1174),awStack_64);
      std::wstring::assign
                ((wstring *)(this + *(int *)(this + 0x1c) * 0xc + 0x9a0),(wstring *)amStack_58);
      std::wstring::~wstring((wstring *)amStack_58);
      std::wstring::~wstring(awStack_64);
    }
  }
  if (cStack00000027 == '\0') {
    this[0x18] = (Controls)0x0;
  }
  return;
}


