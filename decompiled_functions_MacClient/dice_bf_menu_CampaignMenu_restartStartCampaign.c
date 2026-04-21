/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::restartStartCampaign
 * Entry: 004ab588
 * Naming: semantic
 */


/* dice::bf::menu::CampaignMenu::restartStartCampaign(std::string, int, __bool8) */

void __thiscall
dice::bf::menu::CampaignMenu::restartStartCampaign
          (CampaignMenu *this,byte *param_2,uint param_3,CampaignMenu param_4)

{
  longlong lVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbStack0000001c;
  uint uStack00000020;
  CampaignMenu CStack00000027;
  string asStack_1d4 [12];
  string asStack_1c8 [12];
  string asStack_1bc [12];
  string asStack_1b0 [12];
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [12];
  string asStack_144 [12];
  menu amStack_138 [12];
  menu amStack_12c [12];
  menu amStack_120 [12];
  string asStack_114 [12];
  string asStack_108 [12];
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  string local_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [84];
  
  *(undefined4 *)(bfMenu + 0x188) = 1;
  *(uint *)(this + 0x48) = param_3;
  this[0x50] = param_4;
  if ((longlong)(-(((ulonglong)*param_2 << 0x20) >> 0x27) << 0x20) < 0) {
    pbVar2 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar2 = param_2 + 1;
  }
  pbStack0000001c = param_2;
  uStack00000020 = param_3;
  CStack00000027 = param_4;
  ref2::formatString((char *)asStack_1d4,"save/%s/%d/campaign.con",pbVar2,(ulonglong)param_3);
  Setup::getValidLoadSettingsDir(asStack_1c8,setup,asStack_1d4);
  std::string::string(asStack_1bc,"");
  std::string::string(asStack_1b0,"");
  std::string::string(asStack_1a4,"");
  std::string::string(asStack_198,"");
  std::string::string(asStack_18c,"");
  std::string::string(asStack_180,"");
  std::string::string(asStack_174,"");
  std::string::string(asStack_168,"");
  (**(code **)(*ref2::io::mainConsole + 0x24))(ref2::io::mainConsole,asStack_1c8);
  std::string::~string(asStack_168);
  std::string::~string(asStack_174);
  std::string::~string(asStack_180);
  std::string::~string(asStack_18c);
  std::string::~string(asStack_198);
  std::string::~string(asStack_1a4);
  std::string::~string(asStack_1b0);
  std::string::~string(asStack_1bc);
  std::string::~string(asStack_1c8);
  std::string::~string(asStack_1d4);
  if (*(char *)(setup + 0x9c) != '\0') {
    initCampaign(this);
    GeneralOptions::loadGeneralOptions(*(GeneralOptions **)(menuManager + 0xc));
  }
  lVar1 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x58));
  (**(code **)(**(int **)(this + 0x58) + 0x74))(*(int **)(this + 0x58),lVar1 + -1);
  selectCampaignLevel(this);
  *(undefined1 *)(setup + 200) = 0;
  BfMenu::playMusic(bfMenu,2);
  *(undefined4 *)(bfMenu + 0x15c) = 2;
  bfMenu[0x164] = (BfMenu)0x1;
  *(undefined4 *)(bfMenu + 0xf0) = 3;
  for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
    *(undefined4 *)(asStack_d8 + uVar3 * 4) = 0;
  }
  for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
    *(undefined4 *)(asStack_cc + uVar3 * 4) = 0;
  }
  for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
    *(undefined4 *)(asStack_c0 + uVar3 * 4) = 0;
  }
  for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
    *(undefined4 *)(local_b4 + uVar3 * 4) = 0;
  }
  if (*(int *)(this + 0x48) == 2) {
    Level::getAllidedBriefing();
    std::string::assign(asStack_d8,asStack_a8);
    std::string::assign(asStack_cc,asStack_9c);
    std::string::assign(asStack_c0,asStack_90);
    std::string::assign(local_b4,asStack_84);
    std::string::~string(asStack_84);
    std::string::~string(asStack_90);
    std::string::~string(asStack_9c);
    std::string::~string(asStack_a8);
    *(undefined4 *)(bfMenu + 0x4c8) = 1;
  }
  else {
    Level::getAxisBriefing();
    std::string::assign(asStack_d8,asStack_78);
    std::string::assign(asStack_cc,asStack_6c);
    std::string::assign(asStack_c0,asStack_60);
    std::string::assign(local_b4,asStack_54);
    std::string::~string(asStack_54);
    std::string::~string(asStack_60);
    std::string::~string(asStack_6c);
    std::string::~string(asStack_78);
    *(undefined4 *)(bfMenu + 0x4c8) = 1;
  }
  if (*(char *)(*levelManager + 0x70) == '\0') {
    getWithoutUnderScoreAsWide(amStack_138,asStack_d8);
    BriefingMenu::setBriefingText(*(BriefingMenu **)(hudManager + 0x34),amStack_138);
    std::wstring::~wstring((wstring *)amStack_138);
    getWithoutUnderScoreAsWide(amStack_12c,asStack_c0);
    BriefingMenu::setObjectivesText(*(BriefingMenu **)(hudManager + 0x34),amStack_12c);
    std::wstring::~wstring((wstring *)amStack_12c);
    getWithoutUnderScoreAsWide(amStack_120,local_b4);
    BriefingMenu::setHintsText(*(BriefingMenu **)(hudManager + 0x34),amStack_120);
    std::wstring::~wstring((wstring *)amStack_120);
  }
  else {
    ref2::Locale::getWideLocale(asStack_15c);
    BriefingMenu::setBriefingText(*(BriefingMenu **)(hudManager + 0x34),asStack_15c);
    std::wstring::~wstring((wstring *)asStack_15c);
    ref2::Locale::getWideLocale(asStack_150);
    BriefingMenu::setObjectivesText(*(BriefingMenu **)(hudManager + 0x34),asStack_150);
    std::wstring::~wstring((wstring *)asStack_150);
    ref2::Locale::getWideLocale(asStack_144);
    BriefingMenu::setHintsText(*(BriefingMenu **)(hudManager + 0x34),asStack_144);
    std::wstring::~wstring((wstring *)asStack_144);
  }
  Level::getBriefingPicture();
  BriefingMenu::setBriefingPicture(*(BriefingMenu **)(hudManager + 0x34),asStack_114);
  std::string::~string(asStack_114);
  Level::getName();
  std::string::assign((string *)(bfMenu + 0x130),asStack_108);
  std::string::~string(asStack_108);
  ref2::Locale::getWideLocale(asStack_fc);
  BfLoadMenu::setLevelName(*(BfLoadMenu **)(menuManager + 0x38),asStack_fc);
  std::wstring::~wstring((wstring *)asStack_fc);
  std::string::string(asStack_f0,"LOADING_PRESS_ESCAPE_TO_CANCEL");
  ref2::Locale::getWideLocale(asStack_e4);
  BfLoadMenu::setEscapeToCancel(*(BfLoadMenu **)(menuManager + 0x38),asStack_e4);
  std::wstring::~wstring((wstring *)asStack_e4);
  std::string::~string(asStack_f0);
  *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x3c) = 0;
  *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x60) = 3;
  std::string::~string(local_b4);
  std::string::~string(asStack_c0);
  std::string::~string(asStack_cc);
  std::string::~string(asStack_d8);
  return;
}


