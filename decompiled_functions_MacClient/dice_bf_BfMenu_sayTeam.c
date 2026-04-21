/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::sayTeam
 * Entry: 0041afcc
 * Naming: semantic
 */


/* dice::bf::BfMenu::sayTeam() */

undefined1 __thiscall dice::bf::BfMenu::sayTeam(BfMenu *this)

{
  BfMenu *pBVar7;
  int *piVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  undefined8 uVar1;
  uint uVar6;
  wstring awStack_f4 [12];
  wstring awStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  wstring awStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  wstring awStack_94 [12];
  string asStack_88 [12];
  wstring awStack_7c [12];
  string asStack_70 [12];
  wstring awStack_64 [12];
  wstring awStack_58 [88];
  
  _pBVar7 = (BfMenu *)(longlong)(int)this;
  if (*(char *)(*(int *)(menu::menuManager + 0x38) + 0x75) == '\0') {
    convertToString(this,*(Data **)(this + 0x340),(string *)(this + 0x334));
    std::string::string(asStack_d0,"TEAM_CHAT_AXIS");
    ref2::Locale::getWideLocale(asStack_c4);
    std::operator+((wchar_t *)awStack_b8,(wstring *)&DAT_007e536c);
    std::operator+(awStack_f4,(wchar_t *)awStack_b8);
    std::wstring::~wstring(awStack_b8);
    std::wstring::~wstring((wstring *)asStack_c4);
    std::string::~string(asStack_d0);
    std::string::string(asStack_ac,"TEAM_CHAT_ALLIES");
    ref2::Locale::getWideLocale(asStack_a0);
    std::operator+((wchar_t *)awStack_94,(wstring *)&DAT_007e536c);
    std::operator+(awStack_e8,(wchar_t *)awStack_94);
    std::wstring::~wstring(awStack_94);
    std::wstring::~wstring((wstring *)asStack_a0);
    std::string::~string(asStack_ac);
    piVar2 = (int *)getLocalPlayer();
    if ((longlong)(-(((ulonglong)(byte)this[0x334] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar6 = *(uint *)(this + 0x338);
    }
    else {
      uVar6 = (byte)this[0x334] & 0x7f;
    }
    if (uVar6 != 0) {
      piVar3 = (int *)(**(code **)(*game + 8))(game,0x1d4c2);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
        if ((piVar3 != (int *)0x0) && (piVar2 != (int *)0x0)) {
          uVar1 = (**(code **)(*piVar2 + 0x48))(piVar2);
          (**(code **)(*piVar3 + 0x178))(piVar3,uVar1,(undefined8)(_pBVar7 + 0x334),1,0);
        }
      }
      else {
        (**(code **)(*piVar3 + 0x90))(piVar3,(undefined8)(_pBVar7 + 0x334));
        if (piVar2 != (int *)0x0) {
          iVar4 = (**(code **)(*piVar2 + 0x48))(piVar2);
          cVar5 = isInIgnoreList(this,iVar4);
          if (cVar5 == '\0') {
            (**(code **)(*piVar2 + 0x1c))(piVar2);
            stringToWideString(asStack_dc);
            if (piVar2[0x23] == 1) {
              stringToWideString(asStack_88);
              std::operator+(awStack_7c,awStack_f4,asStack_88);
              std::wstring::append((wstring *)asStack_dc);
              std::wstring::~wstring(awStack_7c);
              std::wstring::~wstring((wstring *)asStack_88);
            }
            else if (piVar2[0x23] == 2) {
              stringToWideString(asStack_70);
              std::operator+(awStack_64,awStack_e8,asStack_70);
              std::wstring::append((wstring *)asStack_dc);
              std::wstring::~wstring(awStack_64);
              std::wstring::~wstring((wstring *)asStack_70);
            }
            std::wstring::wstring(awStack_58,(wstring *)asStack_dc);
            outputChatMessage(_pBVar7,awStack_58,0,piVar2[0x23]);
            std::wstring::~wstring(awStack_58);
            std::wstring::~wstring((wstring *)asStack_dc);
          }
        }
      }
    }
    std::wstring::~wstring(awStack_e8);
    std::wstring::~wstring(awStack_f4);
  }
  return 1;
}


