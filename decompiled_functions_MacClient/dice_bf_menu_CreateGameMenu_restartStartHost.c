/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::restartStartHost
 * Entry: 004b4468
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::restartStartHost() */

void __thiscall dice::bf::menu::CreateGameMenu::restartStartHost(CreateGameMenu *this)

{
  string *psVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  CreateGameMenu *pCStack00000018;
  int *local_22c;
  string asStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  wstring awStack_88 [12];
  string asStack_7c [12];
  wstring awStack_70 [12];
  string local_64;
  undefined1 auStack_63 [7];
  undefined1 *local_5c;
  string asStack_58 [88];
  
  pCStack00000018 = this;
  loadServerSettings(this);
  GeneralOptions::loadGeneralOptions(*(GeneralOptions **)(menuManager + 0xc));
  Setup::clearMapList(setup);
  std::string::string(asStack_130,"Settings/maplist.con");
  Setup::getValidLoadSettingsDir(asStack_124,setup);
  std::string::string(asStack_118,"");
  std::string::string(asStack_10c,"");
  std::string::string(asStack_100,"");
  std::string::string(asStack_f4,"");
  std::string::string(asStack_e8,"");
  std::string::string(asStack_dc,"");
  std::string::string(asStack_d0,"");
  std::string::string(asStack_c4,"");
  (**(code **)(*ref2::io::mainConsole + 0x24))(ref2::io::mainConsole,asStack_124);
  std::string::~string(asStack_c4);
  std::string::~string(asStack_d0);
  std::string::~string(asStack_dc);
  std::string::~string(asStack_e8);
  std::string::~string(asStack_f4);
  std::string::~string(asStack_100);
  std::string::~string(asStack_10c);
  std::string::~string(asStack_118);
  std::string::~string(asStack_124);
  std::string::~string(asStack_130);
  Setup::storeMaplist(setup,(CampaignEntry *)0x0);
  psVar1 = (string *)Setup::getCurrentLevel(setup);
  std::string::assign((string *)(bfMenu + 0x130),psVar1);
  std::string::string(asStack_b8,"LOADING_PRESS_ESCAPE_TO_CANCEL");
  ref2::Locale::getWideLocale(asStack_ac);
  BfLoadMenu::setEscapeToCancel(*(BfLoadMenu **)(menuManager + 0x38),asStack_ac);
  std::wstring::~wstring((wstring *)asStack_ac);
  std::string::~string(asStack_b8);
  std::string::string(asStack_a0,"BRIEFING_LOADING");
  ref2::Locale::getWideLocale(asStack_94);
  std::operator+(awStack_88,(wchar_t *)asStack_94);
  ref2::Locale::getWideLocale(asStack_7c);
  std::operator+(awStack_70,awStack_88,asStack_7c);
  BfLoadMenu::setLevelName(*(BfLoadMenu **)(menuManager + 0x38),awStack_70);
  std::wstring::~wstring(awStack_70);
  std::wstring::~wstring((wstring *)asStack_7c);
  std::wstring::~wstring(awStack_88);
  std::wstring::~wstring((wstring *)asStack_94);
  std::string::~string(asStack_a0);
  iVar5 = 0;
  for (local_22c = (int *)levelManager[4]; local_22c != levelManager + 3;
      local_22c = (int *)local_22c[1]) {
    iVar5 = local_22c[2];
    Level::getFilename();
    if ((longlong)(-(((ulonglong)*(byte *)(bfMenu + 0x130) << 0x20) >> 0x27) << 0x20) < 0) {
      iVar3 = *(int *)(bfMenu + 0x138);
    }
    else {
      iVar3 = bfMenu + 0x131;
    }
    puVar4 = local_5c;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_64 << 0x20) >> 0x27) << 0x20)) {
      puVar4 = auStack_63;
    }
    uVar2 = _stricmp(puVar4,iVar3);
    std::string::~string(&local_64);
    if ((char)((ulonglong)(LZCOUNT(uVar2) << 0x20) >> 0x25) != '\0') break;
  }
  if (iVar5 != 0) {
    *levelManager = iVar5;
    Level::getLoadPicture();
    BfLoadMenu::setLoadPicture(*(BfLoadMenu **)(menuManager + 0x38),asStack_58);
    std::string::~string(asStack_58);
  }
  *(undefined4 *)(bfMenu + 0xf0) = 3;
  *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x3c) = 1;
  *(undefined4 *)(bfMenu + 0x4c8) = 3;
  *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x60) = 2;
  continueStartHost(pCStack00000018);
  return;
}


