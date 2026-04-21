/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::selectCampaign
 * Entry: 004aa770
 * Naming: semantic
 */


/* dice::bf::menu::CampaignMenu::selectCampaign() */

undefined8 __thiscall dice::bf::menu::CampaignMenu::selectCampaign(CampaignMenu *this)

{
  char cVar7;
  string *psVar2;
  CampaignEntry *pCVar3;
  undefined4 uVar4;
  longlong lVar1;
  ulong uVar5;
  int iVar6;
  ulonglong uVar8;
  uint uVar9;
  undefined8 uVar10;
  int *local_354;
  int local_350;
  undefined4 local_31c;
  string *local_318;
  int *local_314;
  int *local_310;
  int *local_30c;
  int *local_308;
  int *local_304;
  int *local_300;
  undefined4 local_2fc;
  int *local_2f8;
  int *local_2f4;
  int *local_2f0;
  int *local_2ec;
  int local_2e8;
  int local_2e4;
  CampaignEntry *local_2e0;
  string *local_2dc;
  int *local_2d8;
  int *local_2d4;
  int *local_2d0;
  int local_2cc;
  int local_2c8;
  int local_2c4;
  int *local_2c0;
  int *local_2bc;
  uint local_2b8;
  uint local_2b4;
  byte *local_2b0;
  byte *local_2ac;
  byte *local_2a8;
  byte *local_2a4;
  byte *local_2a0;
  byte *local_29c;
  byte *local_298;
  byte *local_294;
  string *local_290;
  string *local_28c;
  string *local_288;
  string *local_284;
  string *local_280;
  string *local_27c;
  string *local_278;
  string *local_274;
  CampaignEntry *local_270;
  string *local_26c;
  CampaignEntry *local_268;
  CampaignMenu *local_264;
  CampaignMenu *local_260;
  uint local_25c;
  CampaignMenu *local_258;
  CampaignMenu *local_254;
  uint local_250;
  CampaignMenu *local_24c;
  CampaignMenu *local_248;
  uint local_244;
  CampaignMenu *local_240;
  CampaignMenu *local_23c;
  uint local_238;
  int local_234;
  undefined4 *local_230;
  undefined4 *local_22c;
  int *local_228;
  int *local_224;
  string *local_220;
  string *local_21c;
  string *local_218;
  string *local_214;
  int *local_210;
  int *local_20c;
  int *local_208;
  int *local_204;
  int *local_200;
  CampaignMenu *local_1fc;
  CampaignMenu *local_1f8;
  CampaignMenu *local_1f4;
  CampaignMenu *local_1f0;
  CampaignMenu *local_1ec;
  CampaignMenu *local_1e8;
  undefined1 *local_1e4;
  undefined1 *local_1e0;
  undefined1 *local_1dc;
  int *local_1d8;
  int *local_1d4;
  int *local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  string *local_1bc;
  undefined1 *local_1b8;
  undefined1 *local_1b4;
  undefined1 *local_1b0;
  undefined1 *local_1ac;
  undefined1 *local_1a8;
  undefined1 *local_1a4;
  string *local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  CampaignMenu *local_190;
  CampaignMenu *local_18c;
  undefined4 local_188;
  uint local_184;
  undefined4 local_180;
  wstring *local_17c;
  int local_178;
  int local_174;
  int local_170;
  undefined4 local_16c;
  string local_168;
  undefined1 auStack_167 [7];
  undefined1 *local_160;
  string local_15c;
  undefined1 auStack_15b [7];
  undefined1 *local_154;
  string asStack_150 [12];
  string asStack_144 [12];
  string asStack_138 [12];
  string asStack_12c [12];
  string asStack_120 [12];
  string asStack_114 [12];
  string asStack_108 [12];
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string local_cc;
  undefined1 auStack_cb [7];
  undefined1 *local_c4;
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  wstring awStack_84 [12];
  string asStack_78 [12];
  CampaignEntry aCStack_6c [16];
  string asStack_5c [92];
  
  local_2b8 = *(uint *)(*(int *)(this + 8) + 0x10);
  local_2b4 = local_2b8;
  local_2b0 = (byte *)MenuManager::getProfile(menuManager);
  if ((longlong)(-(((ulonglong)*local_2b0 << 0x20) >> 0x27) << 0x20) < 0) {
    local_2a4 = *(byte **)(local_2b0 + 8);
    local_2a0 = local_2b0;
    local_29c = local_2a4;
  }
  else {
    local_2a8 = local_2b0 + 1;
    local_2ac = local_2b0;
    local_2a4 = local_2a8;
  }
  local_298 = local_2a4;
  local_294 = local_2a4;
  ref2::formatString((char *)asStack_144,"save/%s/%d/campaign.con",local_2a4,(ulonglong)local_2b4);
  Setup::getValidLoadSettingsDir(asStack_138,setup,asStack_144);
  std::string::string(asStack_12c,"");
  std::string::string(asStack_120,"");
  std::string::string(asStack_114,"");
  std::string::string(asStack_108,"");
  std::string::string(asStack_fc,"");
  std::string::string(asStack_f0,"");
  std::string::string(asStack_e4,"");
  std::string::string(asStack_d8,"");
  local_28c = asStack_e4;
  local_290 = asStack_d8;
  local_288 = asStack_f0;
  local_284 = asStack_fc;
  local_280 = asStack_108;
  local_27c = asStack_114;
  local_278 = asStack_120;
  local_274 = asStack_12c;
  cVar7 = (**(code **)(*ref2::io::mainConsole + 0x24))(ref2::io::mainConsole,asStack_138);
  std::string::~string(asStack_d8);
  std::string::~string(asStack_e4);
  std::string::~string(asStack_f0);
  std::string::~string(asStack_fc);
  std::string::~string(asStack_108);
  std::string::~string(asStack_114);
  std::string::~string(asStack_120);
  std::string::~string(asStack_12c);
  std::string::~string(asStack_138);
  std::string::~string(asStack_144);
  this[0x50] = (CampaignMenu)0x0;
  if (cVar7 == '\0') {
    local_2e0 = aCStack_6c;
    for (uVar9 = 0; uVar9 < 3; uVar9 = uVar9 + 1) {
      *(undefined4 *)(local_2e0 + uVar9 * 4) = 0;
    }
    uVar9 = 0;
    local_2dc = asStack_5c;
    while( true ) {
      if (2 < uVar9) break;
      *(undefined4 *)(local_2dc + uVar9 * 4) = 0;
      uVar9 = uVar9 + 1;
    }
    local_268 = aCStack_6c;
    local_270 = local_2e0;
    local_26c = local_2dc;
    Setup::setCurrentLevel(setup,local_268);
    std::string::~string(asStack_5c);
    std::string::~string((string *)aCStack_6c);
    this[0x50] = (CampaignMenu)0x1;
  }
  meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x58));
  psVar2 = (string *)Setup::getCurrentLevel(setup);
  std::string::assign((string *)(this + 0x60),psVar2);
  local_264 = this + 0x60;
  this[0x52] = (CampaignMenu)0x0;
  uVar10 = 0x3ff0000000000000;
  if ((longlong)(-(((ulonglong)(byte)*local_264 << 0x20) >> 0x27) << 0x20) < 0) {
    local_258 = this + 0x60;
    local_254 = this + 100;
    local_25c = *(uint *)local_254;
  }
  else {
    local_260 = this + 0x60;
    local_25c = (byte)*local_260 & 0x7f;
  }
  local_250 = local_25c;
  if ((local_25c == 0) && (this[0x50] != (CampaignMenu)0x0)) {
    pCVar3 = (CampaignEntry *)Setup::nextLevelInMaplist(setup,1);
    Setup::setCurrentLevel(setup,pCVar3);
    psVar2 = (string *)Setup::getCurrentLevel(setup);
    std::string::assign((string *)(this + 0x60),psVar2);
  }
  else {
    local_24c = this + 0x60;
    if ((longlong)(-(((ulonglong)(byte)*local_24c << 0x20) >> 0x27) << 0x20) < 0) {
      local_240 = this + 0x60;
      local_23c = this + 100;
      local_244 = *(uint *)local_23c;
    }
    else {
      local_248 = this + 0x60;
      local_244 = (byte)*local_248 & 0x7f;
    }
    local_238 = local_244;
    if (local_244 == 0) {
      this[0x52] = (CampaignMenu)0x1;
      uVar10 = 0x3fe0000000000000;
      local_2c4 = Setup::getMapList(setup);
      local_2c4 = local_2c4 + 4;
      local_2d8 = &local_170;
      local_22c = &local_31c;
      local_230 = &local_31c;
      local_228 = &local_170;
      local_16c = local_31c;
      local_2fc = local_31c;
      local_318 = (string *)(local_170 + 8);
      local_234 = local_2c4;
      local_224 = local_2d8;
      local_220 = local_318;
      local_21c = local_318;
      local_218 = local_318;
      local_214 = local_318;
      std::string::assign((string *)(this + 0x60),local_318);
    }
  }
  iVar6 = 0;
  local_2d4 = levelManager;
  local_2f8 = levelManager + 2;
  local_208 = levelManager + 3;
  local_354 = (int *)levelManager[4];
  local_2f4 = local_354;
  local_2c0 = local_354;
  local_210 = local_2f8;
  local_20c = local_2f8;
  while( true ) {
    local_2d0 = levelManager;
    local_2f0 = levelManager + 2;
    local_2ec = levelManager + 3;
    local_2bc = local_2ec;
    local_1d8 = local_2f0;
    local_1d4 = local_2f0;
    local_1d0 = local_2ec;
    if (local_354 == local_2ec) break;
    local_204 = local_354 + 2;
    iVar6 = *local_204;
    local_200 = local_204;
    Level::getFilename();
    local_1fc = this + 0x60;
    if ((longlong)(-(((ulonglong)(byte)*local_1fc << 0x20) >> 0x27) << 0x20) < 0) {
      local_1f0 = *(CampaignMenu **)(this + 0x68);
      local_1ec = local_1f0;
    }
    else {
      local_1f8 = this + 0x60;
      local_1f4 = this + 0x61;
      local_1f0 = local_1f4;
    }
    local_1e8 = local_1f0;
    if ((longlong)(-(((ulonglong)(byte)local_cc << 0x20) >> 0x27) << 0x20) < 0) {
      local_1e0 = local_c4;
      local_1dc = local_c4;
    }
    else {
      local_1e4 = auStack_cb;
      local_1dc = local_1e4;
    }
    uVar4 = _stricmp(local_1dc,local_1f0);
    std::string::~string(&local_cc);
    if ((char)((ulonglong)(LZCOUNT(uVar4) << 0x20) >> 0x25) != '\0') break;
    local_354 = (int *)local_354[1];
  }
  local_314 = levelManager;
  *levelManager = iVar6;
  local_310 = levelManager;
  if (*levelManager != 0) {
    local_1cc = *levelManager;
    local_30c = levelManager;
    local_1c8 = local_1cc;
    Level::getName();
    ref2::Locale::getWideLocale(asStack_b4);
    std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_b4);
    std::wstring::~wstring((wstring *)asStack_b4);
    std::string::~string(asStack_c0);
    local_1c4 = *levelManager;
    local_308 = levelManager;
    local_1c0 = local_1c4;
    Level::getFilename();
    local_2e8 = Setup::getMapList(setup);
    local_350 = *(int *)(local_2e8 + 8);
    local_2cc = local_350;
    while( true ) {
      local_2e4 = Setup::getMapList(setup);
      local_2c8 = local_2e4 + 4;
      local_19c = local_2c8;
      if (local_350 == local_2c8) break;
      local_1bc = (string *)(local_350 + 8);
      std::string::string(&local_15c,local_1bc);
      if ((longlong)(-(((ulonglong)(byte)local_168 << 0x20) >> 0x27) << 0x20) < 0) {
        local_1b4 = local_160;
        local_1b0 = local_160;
      }
      else {
        local_1b8 = auStack_167;
        local_1b0 = local_1b8;
      }
      if ((longlong)(-(((ulonglong)(byte)local_15c << 0x20) >> 0x27) << 0x20) < 0) {
        local_1a8 = local_154;
        local_1a4 = local_154;
      }
      else {
        local_1ac = auStack_15b;
        local_1a4 = local_1ac;
      }
      lVar1 = _stricmp(local_1a4,local_1b0);
      if (lVar1 == 0) {
        std::string::~string(&local_15c);
        break;
      }
      std::string::string(asStack_150,&local_15c);
      while( true ) {
        iVar6 = std::string::find(asStack_150,"_",0);
        if (iVar6 == -1) break;
        uVar5 = std::string::find_first_of(asStack_150,"_",0);
        std::string::replace(asStack_150,uVar5,1," ");
      }
      ref2::Locale::getWideLocale(asStack_a8);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3fe0000000000000,*(undefined4 *)(this + 0x58),0,asStack_a8);
      std::wstring::~wstring((wstring *)asStack_a8);
      std::string::string(asStack_9c,asStack_150);
      local_1a0 = asStack_9c;
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x58),2);
      std::string::~string(asStack_9c);
      std::string::~string(asStack_150);
      std::string::~string(&local_15c);
      local_350 = *(int *)(local_350 + 4);
    }
    local_198 = *levelManager;
    local_304 = levelManager;
    local_194 = local_198;
    Level::getThumbnail();
    std::string::assign((string *)(this + 0xc),asStack_90);
    std::string::~string(asStack_90);
    local_190 = this + 0xc;
    if ((longlong)(-(((ulonglong)(byte)*local_190 << 0x20) >> 0x27) << 0x20) < 0) {
      local_184 = *(uint *)(this + 0x14);
      uVar8 = (ulonglong)local_184;
    }
    else {
      local_18c = this + 0xc;
      uVar8 = (longlong)(int)this + 0xd;
      local_188 = (undefined4)uVar8;
    }
    local_180 = (undefined4)uVar8;
    (**(code **)(**(int **)(this + 0x18) + 0x44))
              (*(int **)(this + 0x18),*(undefined4 *)(this + 4),uVar8);
    std::wstring::wstring(awStack_84,(wstring *)(this + 0x1c));
    local_17c = awStack_84;
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,uVar10,
               *(undefined4 *)(this + 0x58),0);
    std::wstring::~wstring(awStack_84);
    local_178 = *levelManager;
    local_300 = levelManager;
    local_174 = local_178;
    Level::getName();
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,uVar10,
               *(undefined4 *)(this + 0x58),2,asStack_78);
    std::string::~string(asStack_78);
    iVar6 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x58));
    (**(code **)(**(int **)(this + 0x58) + 0x74))();
    meme::BfListBoxData::setScrollIndex(*(BfListBoxData **)(this + 0x58),iVar6 + -1);
    std::string::~string(&local_168);
  }
  if (cVar7 == '\0') {
    selectCampaignLevel(this);
  }
  return 1;
}


