/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::getLoadText
 * Entry: 004c547c
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::getLoadText(std::string) */

void dice::bf::menu::BfLoadMenu::getLoadText(undefined8 param_1,undefined8 param_2,byte *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined4 *local_16c;
  string asStack_108 [12];
  string asStack_fc [12];
  string asStack_f0 [12];
  string local_e4;
  undefined1 auStack_e3 [7];
  undefined1 *local_dc;
  string asStack_d8 [12];
  string asStack_cc [12];
  wstring awStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  wstring awStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [84];
  
  local_16c = (undefined4 *)levelManager[4];
  while( true ) {
    if (local_16c == levelManager + 3) {
      std::string::string(asStack_54,"BRIEFING_LOADING");
      ref2::Locale::getWideLocale((string *)param_1);
      std::string::~string(asStack_54);
      return;
    }
    uVar1 = local_16c[2];
    Level::getDirectory();
    Level::getFilename();
    std::operator+(asStack_f0,asStack_108,asStack_fc);
    std::operator+(&local_e4,(char *)asStack_f0);
    if ((longlong)(-(((ulonglong)*param_3 << 0x20) >> 0x27) << 0x20) < 0) {
      pbVar4 = *(byte **)(param_3 + 8);
    }
    else {
      pbVar4 = param_3 + 1;
    }
    puVar5 = local_dc;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_e4 << 0x20) >> 0x27) << 0x20)) {
      puVar5 = auStack_e3;
    }
    uVar2 = _stricmp(puVar5,pbVar4);
    std::string::~string(&local_e4);
    std::string::~string(asStack_f0);
    std::string::~string(asStack_fc);
    std::string::~string(asStack_108);
    if ((char)((ulonglong)(LZCOUNT(uVar2) << 0x20) >> 0x25) != '\0') break;
    Level::getFilename();
    cVar3 = std::operator==(asStack_9c,param_3);
    std::string::~string(asStack_9c);
    if (cVar3 != '\0') {
      *levelManager = uVar1;
      std::string::string(asStack_90,"BRIEFING_LOADING");
      ref2::Locale::getWideLocale(asStack_84);
      std::operator+(awStack_78,(wchar_t *)asStack_84);
      Level::getName();
      ref2::Locale::getWideLocale(asStack_60);
      std::operator+(param_1,awStack_78,asStack_60);
      std::wstring::~wstring((wstring *)asStack_60);
      std::string::~string(asStack_6c);
      std::wstring::~wstring(awStack_78);
      std::wstring::~wstring((wstring *)asStack_84);
      std::string::~string(asStack_90);
      return;
    }
    local_16c = (undefined4 *)local_16c[1];
  }
  *levelManager = uVar1;
  std::string::string(asStack_d8,"BRIEFING_LOADING");
  ref2::Locale::getWideLocale(asStack_cc);
  std::operator+(awStack_c0,(wchar_t *)asStack_cc);
  Level::getName();
  ref2::Locale::getWideLocale(asStack_a8);
  std::operator+(param_1,awStack_c0,asStack_a8);
  std::wstring::~wstring((wstring *)asStack_a8);
  std::string::~string(asStack_b4);
  std::wstring::~wstring(awStack_c0);
  std::wstring::~wstring((wstring *)asStack_cc);
  std::string::~string(asStack_d8);
  return;
}


