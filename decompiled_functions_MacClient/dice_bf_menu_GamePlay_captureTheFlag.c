/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GamePlay::captureTheFlag
 * Entry: 00447ae4
 * Naming: semantic
 */


/* dice::bf::menu::GamePlay::captureTheFlag(dice::bf::CTFMessage, dice::bf::BFPlayer*) */

void __thiscall
dice::bf::menu::GamePlay::captureTheFlag(undefined8 param_1,undefined4 param_2,int *param_3)

{
  string *psVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uStack0000001c;
  wstring local_2ac [4];
  uint local_2a8;
  menu amStack_2a0 [12];
  wstring awStack_294 [12];
  wstring awStack_288 [12];
  string asStack_27c [12];
  string asStack_270 [12];
  wstring awStack_264 [12];
  string asStack_258 [12];
  string asStack_24c [12];
  wstring awStack_240 [12];
  wstring awStack_234 [12];
  wstring awStack_228 [12];
  string asStack_21c [12];
  string asStack_210 [12];
  wstring awStack_204 [12];
  wstring awStack_1f8 [12];
  wstring awStack_1ec [12];
  string asStack_1e0 [12];
  string asStack_1d4 [12];
  wstring awStack_1c8 [12];
  wstring awStack_1bc [12];
  wstring awStack_1b0 [12];
  string asStack_1a4 [12];
  string asStack_198 [12];
  wstring awStack_18c [12];
  wstring awStack_180 [12];
  wstring awStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  wstring awStack_150 [12];
  wstring awStack_144 [12];
  wstring awStack_138 [12];
  string asStack_12c [12];
  string asStack_120 [12];
  wstring awStack_114 [12];
  wstring awStack_108 [12];
  wstring awStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  wstring awStack_d8 [12];
  wstring awStack_cc [12];
  wstring awStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  wstring awStack_9c [12];
  wstring awStack_90 [12];
  wstring awStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  wstring awStack_60 [12];
  wstring awStack_54 [84];
  
  uVar3 = 0xffffffffffffffff;
  uStack0000001c = param_2;
  std::wstring::wstring(local_2ac,L"");
  psVar1 = (string *)(**(code **)(*param_3 + 0x1c))(param_3);
  stringToWideString(amStack_2a0,psVar1);
  std::string::string(asStack_27c,"TEAM_CHAT_AXIS");
  ref2::Locale::getWideLocale(asStack_270);
  std::operator+((wchar_t *)awStack_264,(wstring *)&DAT_007e540c);
  std::operator+(awStack_294,(wchar_t *)awStack_264);
  std::wstring::~wstring(awStack_264);
  std::wstring::~wstring((wstring *)asStack_270);
  std::string::~string(asStack_27c);
  std::string::string(asStack_258,"TEAM_CHAT_ALLIES");
  ref2::Locale::getWideLocale(asStack_24c);
  std::operator+((wchar_t *)awStack_240,(wstring *)&DAT_007e540c);
  std::operator+(awStack_288,(wchar_t *)awStack_240);
  std::wstring::~wstring(awStack_240);
  std::wstring::~wstring((wstring *)asStack_24c);
  std::string::~string(asStack_258);
  switch(uStack0000001c) {
  case 0:
    uVar3 = 0;
    std::operator+(awStack_234,awStack_294,amStack_2a0);
    std::operator+(awStack_228,(wchar_t *)awStack_234);
    std::string::string(asStack_21c,"STOLE_THE_FLAG");
    ref2::Locale::getWideLocale(asStack_210);
    std::operator+(awStack_204,awStack_228,asStack_210);
    std::wstring::assign(local_2ac,awStack_204);
    std::wstring::~wstring(awStack_204);
    std::wstring::~wstring((wstring *)asStack_210);
    std::string::~string(asStack_21c);
    std::wstring::~wstring(awStack_228);
    std::wstring::~wstring(awStack_234);
    break;
  case 1:
    uVar3 = 1;
    std::operator+(awStack_1f8,awStack_288,amStack_2a0);
    std::operator+(awStack_1ec,(wchar_t *)awStack_1f8);
    std::string::string(asStack_1e0,"STOLE_THE_FLAG");
    ref2::Locale::getWideLocale(asStack_1d4);
    std::operator+(awStack_1c8,awStack_1ec,asStack_1d4);
    std::wstring::assign(local_2ac,awStack_1c8);
    std::wstring::~wstring(awStack_1c8);
    std::wstring::~wstring((wstring *)asStack_1d4);
    std::string::~string(asStack_1e0);
    std::wstring::~wstring(awStack_1ec);
    std::wstring::~wstring(awStack_1f8);
    break;
  case 2:
    uVar3 = 2;
    std::operator+(awStack_1bc,awStack_294,amStack_2a0);
    std::operator+(awStack_1b0,(wchar_t *)awStack_1bc);
    std::string::string(asStack_1a4,"CAPTURED_THE_FLAG");
    ref2::Locale::getWideLocale(asStack_198);
    std::operator+(awStack_18c,awStack_1b0,asStack_198);
    std::wstring::assign(local_2ac,awStack_18c);
    std::wstring::~wstring(awStack_18c);
    std::wstring::~wstring((wstring *)asStack_198);
    std::string::~string(asStack_1a4);
    std::wstring::~wstring(awStack_1b0);
    std::wstring::~wstring(awStack_1bc);
    break;
  case 3:
    uVar3 = 3;
    std::operator+(awStack_180,awStack_288,amStack_2a0);
    std::operator+(awStack_174,(wchar_t *)awStack_180);
    std::string::string(asStack_168,"CAPTURED_THE_FLAG");
    ref2::Locale::getWideLocale(asStack_15c);
    std::operator+(awStack_150,awStack_174,asStack_15c);
    std::wstring::assign(local_2ac,awStack_150);
    std::wstring::~wstring(awStack_150);
    std::wstring::~wstring((wstring *)asStack_15c);
    std::string::~string(asStack_168);
    std::wstring::~wstring(awStack_174);
    std::wstring::~wstring(awStack_180);
    break;
  case 4:
    uVar3 = 4;
    std::operator+(awStack_144,awStack_288,amStack_2a0);
    std::operator+(awStack_138,(wchar_t *)awStack_144);
    std::string::string(asStack_12c,"RETURNED_THE_FLAG");
    ref2::Locale::getWideLocale(asStack_120);
    std::operator+(awStack_114,awStack_138,asStack_120);
    std::wstring::assign(local_2ac,awStack_114);
    std::wstring::~wstring(awStack_114);
    std::wstring::~wstring((wstring *)asStack_120);
    std::string::~string(asStack_12c);
    std::wstring::~wstring(awStack_138);
    std::wstring::~wstring(awStack_144);
    break;
  case 5:
    uVar3 = 5;
    std::operator+(awStack_108,awStack_294,amStack_2a0);
    std::operator+(awStack_fc,(wchar_t *)awStack_108);
    std::string::string(asStack_f0,"RETURNED_THE_FLAG");
    ref2::Locale::getWideLocale(asStack_e4);
    std::operator+(awStack_d8,awStack_fc,asStack_e4);
    std::wstring::assign(local_2ac,awStack_d8);
    std::wstring::~wstring(awStack_d8);
    std::wstring::~wstring((wstring *)asStack_e4);
    std::string::~string(asStack_f0);
    std::wstring::~wstring(awStack_fc);
    std::wstring::~wstring(awStack_108);
    break;
  case 6:
    if (*(char *)((int)param_3 + 0x89) == '\0') {
      std::operator+(awStack_cc,awStack_288,amStack_2a0);
      std::operator+(awStack_c0,(wchar_t *)awStack_cc);
      std::string::string(asStack_b4,"DROPPED_THE_FLAG");
      ref2::Locale::getWideLocale(asStack_a8);
      std::operator+(awStack_9c,awStack_c0,asStack_a8);
      std::wstring::assign(local_2ac,awStack_9c);
      std::wstring::~wstring(awStack_9c);
      std::wstring::~wstring((wstring *)asStack_a8);
      std::string::~string(asStack_b4);
      std::wstring::~wstring(awStack_c0);
      std::wstring::~wstring(awStack_cc);
    }
    break;
  case 7:
    if (*(char *)((int)param_3 + 0x89) == '\0') {
      std::operator+(awStack_90,awStack_294,amStack_2a0);
      std::operator+(awStack_84,(wchar_t *)awStack_90);
      std::string::string(asStack_78,"DROPPED_THE_FLAG");
      ref2::Locale::getWideLocale(asStack_6c);
      std::operator+(awStack_60,awStack_84,asStack_6c);
      std::wstring::assign(local_2ac,awStack_60);
      std::wstring::~wstring(awStack_60);
      std::wstring::~wstring((wstring *)asStack_6c);
      std::string::~string(asStack_78);
      std::wstring::~wstring(awStack_84);
      std::wstring::~wstring(awStack_90);
    }
  }
  if (((((int)uVar3 != -1) && (bfMenu[0x13d] != (BfMenu)0x0)) && (*(int *)(bfMenu + 0x4e4) != 0)) &&
     (piVar2 = (int *)(**(code **)(**(int **)(bfMenu + 0x4e4) + 0x10))(*(int **)(bfMenu + 0x4e4),0),
     piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0xc))(piVar2,uVar3);
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_2ac[0] << 0x20) >> 0x27) << 0x20)) {
    local_2a8 = (byte)local_2ac[0] & 0x7f;
  }
  if (local_2a8 != 0) {
    std::wstring::wstring(awStack_54,local_2ac);
    BfMenu::outputGameInfoMessage(bfMenu,awStack_54,0);
    std::wstring::~wstring(awStack_54);
  }
  std::wstring::~wstring(awStack_288);
  std::wstring::~wstring(awStack_294);
  std::wstring::~wstring((wstring *)amStack_2a0);
  std::wstring::~wstring(local_2ac);
  return;
}


