/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf4menu10ServerInfo16outputServerInfoERKSsS5_
 * Entry: 004fe470
 * Naming: semantic
 */


void __ZN4dice2bf4menu10ServerInfo16outputServerInfoERKSsS5_
               (ServerInfo *param_1,byte *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uStack00000020;
  string asStack_1a8 [12];
  menu amStack_19c [12];
  wstring awStack_190 [12];
  menu amStack_184 [12];
  string asStack_178 [12];
  menu amStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  menu amStack_148 [12];
  string asStack_13c [12];
  menu amStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  wstring awStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  wstring awStack_e8 [12];
  string asStack_dc [12];
  menu amStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  wstring awStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  wstring awStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  wstring awStack_64 [12];
  menu amStack_58 [88];
  
  if ((longlong)(-(((ulonglong)*param_2 << 0x20) >> 0x27) << 0x20) < 0) {
    uVar1 = *(uint *)(param_2 + 4);
  }
  else {
    uVar1 = *param_2 & 0x7f;
  }
  uStack00000020 = param_3;
  if (uVar1 == 0) {
    std::string::string(asStack_1a8,"");
    dice::bf::menu::set(amStack_19c,*(Ref2System **)(param_1 + 4),*(StringData **)(param_1 + 0x6c),
                        asStack_1a8);
    std::string::assign((string *)(param_1 + 0x60),(string *)amStack_19c);
    std::string::~string((string *)amStack_19c);
    std::string::~string(asStack_1a8);
    std::wstring::wstring(awStack_190,L"");
    dice::bf::menu::set(amStack_184,*(Ref2System **)(param_1 + 4),*(WstringData **)(param_1 + 0x7c),
                        awStack_190);
    std::wstring::assign((wstring *)(param_1 + 0x70),(wstring *)amStack_184);
    std::wstring::~wstring((wstring *)amStack_184);
    std::wstring::~wstring(awStack_190);
    std::string::string(asStack_178,"");
    dice::bf::menu::set(amStack_16c,*(Ref2System **)(param_1 + 4),*(StringData **)(param_1 + 0x5c),
                        asStack_178);
    std::string::assign((string *)(param_1 + 0x50),(string *)amStack_16c);
    std::string::~string((string *)amStack_16c);
    std::string::~string(asStack_178);
  }
  else {
    std::operator+(asStack_160,(char *)param_2);
    std::operator+(asStack_154,asStack_160,uStack00000020);
    dice::bf::menu::set(amStack_148,*(Ref2System **)(param_1 + 4),*(StringData **)(param_1 + 0x5c),
                        asStack_154);
    std::string::assign((string *)(param_1 + 0x50),(string *)amStack_148);
    std::string::~string((string *)amStack_148);
    std::string::~string(asStack_154);
    std::string::~string(asStack_160);
    if (*(char *)(dice::bf::bfMenu + 0x1f0) == '\0') {
      dice::meme::BfListBoxData::getActiveCellData((int)asStack_dc);
      dice::bf::menu::set(amStack_d0,*(Ref2System **)(param_1 + 4),*(StringData **)(param_1 + 0x6c),
                          asStack_dc);
      std::string::assign((string *)(param_1 + 0x60),(string *)amStack_d0);
      std::string::~string((string *)amStack_d0);
      std::string::~string(asStack_dc);
      dice::meme::BfListBoxData::getActiveCellData((int)asStack_c4);
      dice::bf::BfMenu::stringToWideString(asStack_b8);
      std::operator+(awStack_ac,(wchar_t *)asStack_b8);
      std::string::string(asStack_a0,"MULTIPLAYER_MS");
      dice::ref2::Locale::getWideLocale(asStack_94);
      std::operator+(awStack_88,awStack_ac,asStack_94);
      std::wstring::assign((wstring *)(param_1 + 0x70),awStack_88);
      std::wstring::~wstring(awStack_88);
      std::wstring::~wstring((wstring *)asStack_94);
      std::string::~string(asStack_a0);
      std::wstring::~wstring(awStack_ac);
      std::wstring::~wstring((wstring *)asStack_b8);
      std::string::~string(asStack_c4);
    }
    else {
      dice::meme::BfListBoxData::getActiveCellData((int)asStack_13c);
      dice::bf::menu::set(amStack_130,*(Ref2System **)(param_1 + 4),*(StringData **)(param_1 + 0x6c)
                          ,asStack_13c);
      std::string::assign((string *)(param_1 + 0x60),(string *)amStack_130);
      std::string::~string((string *)amStack_130);
      std::string::~string(asStack_13c);
      dice::meme::BfListBoxData::getActiveCellData((int)asStack_124);
      dice::bf::BfMenu::stringToWideString(asStack_118);
      std::operator+(awStack_10c,(wchar_t *)asStack_118);
      std::string::string(asStack_100,"MULTIPLAYER_MS");
      dice::ref2::Locale::getWideLocale(asStack_f4);
      std::operator+(awStack_e8,awStack_10c,asStack_f4);
      std::wstring::assign((wstring *)(param_1 + 0x70),awStack_e8);
      std::wstring::~wstring(awStack_e8);
      std::wstring::~wstring((wstring *)asStack_f4);
      std::string::~string(asStack_100);
      std::wstring::~wstring(awStack_10c);
      std::wstring::~wstring((wstring *)asStack_118);
      std::string::~string(asStack_124);
    }
    if ((longlong)(-(((ulonglong)(byte)param_1[0x70] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar1 = *(uint *)(param_1 + 0x74);
    }
    else {
      uVar1 = (byte)param_1[0x70] & 0x7f;
    }
    if (uVar1 == 0) {
      std::string::string(asStack_7c,"MULTIPLAYER_MS");
      dice::ref2::Locale::getWideLocale(asStack_70);
      std::operator+((wchar_t *)awStack_64,(wstring *)&DAT_007e5890);
      std::wstring::assign((wstring *)(param_1 + 0x70),awStack_64);
      std::wstring::~wstring(awStack_64);
      std::wstring::~wstring((wstring *)asStack_70);
      std::string::~string(asStack_7c);
    }
    dice::bf::menu::set(amStack_58,*(Ref2System **)(param_1 + 4),*(WstringData **)(param_1 + 0x7c),
                        (wstring *)(param_1 + 0x70));
    std::wstring::~wstring((wstring *)amStack_58);
  }
  dice::bf::menu::ServerInfo::updatePlayersAndServerCount(param_1);
  return;
}


