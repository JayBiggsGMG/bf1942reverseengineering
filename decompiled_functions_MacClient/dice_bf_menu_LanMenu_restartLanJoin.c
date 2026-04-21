/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LanMenu::restartLanJoin
 * Entry: 004c0360
 * Naming: semantic
 */


/* dice::bf::menu::LanMenu::restartLanJoin(std::string) */

void __thiscall dice::bf::menu::LanMenu::restartLanJoin(LanMenu *this,string *param_2)

{
  LanMenu *pLStack00000018;
  string *psStack0000001c;
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  wstring awStack_74 [12];
  string asStack_68 [12];
  wstring awStack_5c [12];
  string asStack_50 [80];
  
  *(undefined4 *)(bfMenu + 0xf0) = 3;
  *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x3c) = 1;
  *(undefined1 *)(bfMenu + 0x1f0) = 0;
  *(undefined4 *)(bfMenu + 0x4c8) = 2;
  pLStack00000018 = this;
  psStack0000001c = param_2;
  GeneralOptions::loadGeneralOptions(*(GeneralOptions **)(menuManager + 0xc));
  if (*levelManager != 0) {
    std::string::string(asStack_a4,"LOADING_PRESS_ESCAPE_TO_CANCEL");
    ref2::Locale::getWideLocale(asStack_98);
    BfLoadMenu::setEscapeToCancel(*(BfLoadMenu **)(menuManager + 0x38),asStack_98);
    std::wstring::~wstring((wstring *)asStack_98);
    std::string::~string(asStack_a4);
    std::string::string(asStack_8c,"BRIEFING_CONNECT");
    ref2::Locale::getWideLocale(asStack_80);
    std::operator+(awStack_74,(wchar_t *)asStack_80);
    BfMenu::stringToWideString(asStack_68);
    std::operator+(awStack_5c,awStack_74,asStack_68);
    BfLoadMenu::setLevelName(*(BfLoadMenu **)(menuManager + 0x38),awStack_5c);
    std::wstring::~wstring(awStack_5c);
    std::wstring::~wstring((wstring *)asStack_68);
    std::wstring::~wstring(awStack_74);
    std::wstring::~wstring((wstring *)asStack_80);
    std::string::~string(asStack_8c);
    *(undefined1 *)(*(int *)(menuManager + 0x38) + 0x74) = 1;
    Level::getName();
    std::string::assign((string *)(bfMenu + 0x130),asStack_50);
    std::string::~string(asStack_50);
  }
  std::string::assign((string *)(*(int *)(menuManager + 0x1c) + 0x94),psStack0000001c);
  *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x60) = 2;
  continueLanJoin();
  return;
}


