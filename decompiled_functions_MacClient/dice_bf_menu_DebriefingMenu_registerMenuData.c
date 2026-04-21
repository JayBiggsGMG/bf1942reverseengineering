/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::DebriefingMenu::registerMenuData
 * Entry: 00442bbc
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::menu::DebriefingMenu::registerMenuData() */

undefined1 __thiscall dice::bf::menu::DebriefingMenu::registerMenuData(DebriefingMenu *this)

{
  System *this_00;
  IntRefData *pIVar1;
  WstringData *pWVar2;
  BfListBoxData *pBVar3;
  undefined1 uVar4;
  char *pcVar5;
  char *pcVar6;
  ulong uVar7;
  Data *local_380;
  Data *local_37c;
  System *local_378;
  Data *local_374;
  Data *local_370;
  Data *local_36c;
  System *local_368;
  Data *local_364;
  Data *local_360;
  System *local_35c;
  Data *local_358;
  Data *local_354;
  System *local_350;
  Data *local_34c;
  IntRefData *local_348;
  int local_344;
  int local_340;
  string *local_33c;
  string *local_338;
  char *local_334;
  char *local_330;
  string *local_32c;
  char *local_328;
  char *local_324;
  Data **local_320;
  string *local_31c;
  string *local_318;
  char *local_314;
  char *local_310;
  string *local_30c;
  char *local_308;
  char *local_304;
  string *local_300;
  string *local_2fc;
  char *local_2f8;
  char *local_2f4;
  string *local_2f0;
  char *local_2ec;
  char *local_2e8;
  undefined1 *local_2e4;
  undefined1 *local_2e0;
  undefined1 *local_2dc;
  undefined1 *local_2d8;
  string *local_2d4;
  string *local_2d0;
  char *local_2cc;
  char *local_2c8;
  string *local_2c4;
  char *local_2c0;
  char *local_2bc;
  char *local_2b8;
  char *local_2b4;
  char *local_2b0;
  char *local_2ac;
  DebriefingMenu *local_2a8;
  DebriefingMenu *local_2a4;
  DebriefingMenu *local_2a0;
  DebriefingMenu *local_29c;
  DebriefingMenu *local_298;
  DebriefingMenu *local_294;
  DebriefingMenu *local_290;
  Data **local_28c;
  char *local_288;
  char *local_284;
  char *local_280;
  char *local_27c;
  char *local_278;
  char *local_274;
  char *local_270;
  char *local_26c;
  undefined1 *local_268;
  undefined1 *local_264;
  undefined1 *local_260;
  undefined1 *local_25c;
  char *local_258;
  char *local_254;
  char *local_250;
  char *local_24c;
  char *local_248;
  char *local_244;
  char *local_240;
  char *local_23c;
  DebriefingMenu *local_238;
  DebriefingMenu *local_234;
  DebriefingMenu *local_230;
  DebriefingMenu *local_22c;
  DebriefingMenu *local_228;
  DebriefingMenu *local_224;
  DebriefingMenu *local_220;
  Data **local_21c;
  char *local_218;
  char *local_214;
  char *local_210;
  char *local_20c;
  char *local_208;
  char *local_204;
  char *local_200;
  char *local_1fc;
  undefined1 *local_1f8;
  undefined1 *local_1f4;
  undefined1 *local_1f0;
  undefined1 *local_1ec;
  char *local_1e8;
  char *local_1e4;
  char *local_1e0;
  char *local_1dc;
  string *local_1d8;
  string *local_1d4;
  char *local_1d0;
  char *local_1cc;
  string *local_1c8;
  char *local_1c4;
  char *local_1c0;
  Data **local_1bc;
  string *local_1b8;
  string *local_1b4;
  char *local_1b0;
  char *local_1ac;
  string *local_1a8;
  char *local_1a4;
  char *local_1a0;
  string *local_19c;
  string *local_198;
  char *local_194;
  char *local_190;
  string *local_18c;
  char *local_188;
  char *local_184;
  undefined1 *local_180;
  undefined1 *local_17c;
  undefined1 *local_178;
  undefined1 *local_174;
  string *local_170;
  string *local_16c;
  char *local_168;
  char *local_164;
  string *local_160;
  char *local_15c;
  char *local_158;
  string *local_154;
  string *local_150;
  char *local_14c;
  char *local_148;
  string *local_144;
  char *local_140;
  char *local_13c;
  string *local_138;
  string *local_134;
  char *local_130;
  char *local_12c;
  char *local_128;
  string *local_124;
  string *local_120;
  char *local_11c;
  char *local_118;
  char *local_114;
  undefined1 *local_110;
  undefined1 *local_10c;
  undefined1 *local_108;
  string *local_104;
  string *local_100;
  char *local_fc;
  char *local_f8;
  char *local_f4;
  char *local_f0;
  char *local_ec;
  char *local_e8;
  char *local_e4;
  char *local_e0;
  char *local_dc;
  string local_d8;
  char acStack_d7 [7];
  char *local_d0;
  string local_cc;
  char acStack_cb [7];
  char *local_c4;
  string local_c0;
  char acStack_bf [7];
  char *local_b8;
  string local_b4;
  char acStack_b3 [7];
  char *local_ac;
  string local_a8;
  char acStack_a7 [7];
  char *local_a0;
  string local_9c;
  char acStack_9b [7];
  char *local_94;
  string local_90;
  char acStack_8f [7];
  char *local_88;
  string local_84;
  undefined1 auStack_83 [7];
  undefined1 *local_7c;
  string local_78;
  undefined1 auStack_77 [7];
  undefined1 *local_70;
  string local_6c;
  undefined1 auStack_6b [7];
  undefined1 *local_64;
  string local_60;
  undefined1 auStack_5f [7];
  undefined1 *local_58;
  string local_54;
  undefined1 auStack_53 [7];
  undefined1 *local_4c;
  
  pcVar6 = "Error RegisterData";
  std::string::string(&local_d8,"Debriefing");
  std::string::string(&local_cc,"ShowDebriefing");
  pcVar5 = "";
  std::string::string(&local_c0,"");
  this_00 = *(System **)(this + 4);
  pIVar1 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar5);
  if (pIVar1 != (IntRefData *)0x0) {
    local_33c = &local_cc;
    if ((longlong)(-(((ulonglong)(byte)local_cc << 0x20) >> 0x27) << 0x20) < 0) {
      local_32c = &local_cc;
      local_328 = local_c4;
      local_330 = local_c4;
    }
    else {
      local_338 = &local_cc;
      local_334 = acStack_cb;
      local_330 = local_334;
    }
    local_324 = local_330;
    meme::IntRefData::IntRefData(pIVar1,(int *)(this + 8),local_330);
  }
  local_320 = &local_380;
  if (local_380 == (Data *)0x0) {
    local_31c = &local_c0;
    if ((longlong)(-(((ulonglong)(byte)local_c0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_30c = &local_c0;
      local_308 = local_b8;
      local_310 = local_b8;
    }
    else {
      local_318 = &local_c0;
      local_314 = acStack_bf;
      local_310 = local_314;
    }
    local_300 = &local_cc;
    local_304 = local_310;
    if ((longlong)(-(((ulonglong)(byte)local_cc << 0x20) >> 0x27) << 0x20) < 0) {
      local_2f0 = &local_cc;
      local_2ec = local_c4;
      local_2f4 = local_c4;
    }
    else {
      local_2fc = &local_cc;
      local_2f8 = acStack_cb;
      local_2f4 = local_2f8;
    }
    local_2e8 = local_2f4;
    ref2::formatString((char *)&local_84,"Failed to register: %s in %s",local_2f4,local_310);
    if ((longlong)(-(((ulonglong)(byte)local_84 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2dc = local_7c;
      local_2e0 = local_7c;
    }
    else {
      local_2e4 = auStack_83;
      local_2e0 = local_2e4;
    }
    local_2d8 = local_2e0;
    _MessageBoxA(0,"Error RegisterData",local_2e0,0);
    std::string::~string(&local_84);
  }
  else {
    local_2d4 = &local_c0;
    if ((longlong)(-(((ulonglong)(byte)local_c0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2c4 = &local_c0;
      local_2c0 = local_b8;
      local_2c8 = local_b8;
    }
    else {
      local_2d0 = &local_c0;
      local_2cc = acStack_bf;
      local_2c8 = local_2cc;
    }
    local_2bc = local_2c8;
    meme::System::registerData(this_00,local_380,local_2c8);
  }
  std::string::~string(&local_c0);
  std::string::~string(&local_cc);
  pcVar5 = "DebriefingHeading";
  std::string::string(&local_b4,"DebriefingHeading");
  local_378 = *(System **)(this + 4);
  pWVar2 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar5);
  if (pWVar2 != (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_b4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2b0 = local_ac;
      local_2b4 = local_ac;
    }
    else {
      local_2b8 = acStack_b3;
      local_2b4 = local_2b8;
    }
    local_2a8 = this + 0xc;
    local_2ac = local_2b4;
    if ((longlong)(-(((ulonglong)(byte)*local_2a8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_29c = *(DebriefingMenu **)(this + 0x14);
      local_298 = this + 0xc;
      local_294 = local_29c;
    }
    else {
      local_2a4 = this + 0xc;
      local_2a0 = this + 0x10;
      local_29c = local_2a0;
    }
    local_290 = local_29c;
    meme::WstringData::WstringData(pWVar2,(wchar_t *)local_29c,local_2b4);
  }
  local_28c = &local_370;
  local_374 = local_370;
  if (local_370 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_d8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_280 = local_d0;
      local_284 = local_d0;
    }
    else {
      local_288 = acStack_d7;
      local_284 = local_288;
    }
    local_27c = local_284;
    if ((longlong)(-(((ulonglong)(byte)local_b4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_270 = local_ac;
      local_274 = local_ac;
    }
    else {
      local_278 = acStack_b3;
      local_274 = local_278;
    }
    local_26c = local_274;
    ref2::formatString((char *)&local_78,"Failed to register: %s in %s",local_274,local_284);
    if ((longlong)(-(((ulonglong)(byte)local_78 << 0x20) >> 0x27) << 0x20) < 0) {
      local_260 = local_70;
      local_264 = local_70;
    }
    else {
      local_268 = auStack_77;
      local_264 = local_268;
    }
    local_25c = local_264;
    _MessageBoxA(0,"Error RegisterData",local_264,0);
    std::string::~string(&local_78);
    local_37c = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_d8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_250 = local_d0;
      local_254 = local_d0;
    }
    else {
      local_258 = acStack_d7;
      local_254 = local_258;
    }
    local_24c = local_254;
    meme::System::registerData(local_378,local_370,local_254);
    local_37c = local_374;
  }
  *(Data **)(this + 0x18) = local_37c;
  std::string::~string(&local_b4);
  pcVar5 = "DebriefingText";
  std::string::string(&local_a8,"DebriefingText");
  local_368 = *(System **)(this + 4);
  pWVar2 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar5);
  if (pWVar2 != (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_a8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_240 = local_a0;
      local_244 = local_a0;
    }
    else {
      local_248 = acStack_a7;
      local_244 = local_248;
    }
    local_238 = this + 0x1c;
    local_23c = local_244;
    if ((longlong)(-(((ulonglong)(byte)this[0x1c] << 0x20) >> 0x27) << 0x20) < 0) {
      local_22c = *(DebriefingMenu **)(this + 0x24);
      local_228 = this + 0x1c;
      local_224 = local_22c;
    }
    else {
      local_234 = this + 0x1c;
      local_230 = this + 0x20;
      local_22c = local_230;
    }
    local_220 = local_22c;
    meme::WstringData::WstringData(pWVar2,(wchar_t *)local_22c,local_244);
  }
  local_21c = &local_360;
  local_364 = local_360;
  if (local_360 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_d8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_210 = local_d0;
      local_214 = local_d0;
    }
    else {
      local_218 = acStack_d7;
      local_214 = local_218;
    }
    local_20c = local_214;
    if ((longlong)(-(((ulonglong)(byte)local_a8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_200 = local_a0;
      local_204 = local_a0;
    }
    else {
      local_208 = acStack_a7;
      local_204 = local_208;
    }
    local_1fc = local_204;
    ref2::formatString((char *)&local_6c,"Failed to register: %s in %s",local_204,local_214);
    if ((longlong)(-(((ulonglong)(byte)local_6c << 0x20) >> 0x27) << 0x20) < 0) {
      local_1f0 = local_64;
      local_1f4 = local_64;
    }
    else {
      local_1f8 = auStack_6b;
      local_1f4 = local_1f8;
    }
    local_1ec = local_1f4;
    _MessageBoxA(0,"Error RegisterData",local_1f4,0);
    std::string::~string(&local_6c);
    local_36c = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_d8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1e0 = local_d0;
      local_1e4 = local_d0;
    }
    else {
      local_1e8 = acStack_d7;
      local_1e4 = local_1e8;
    }
    local_1dc = local_1e4;
    meme::System::registerData(local_368,local_360,local_1e4);
    local_36c = local_364;
  }
  *(Data **)(this + 0x28) = local_36c;
  std::string::~string(&local_a8);
  std::string::string(&local_9c,"CampaignScore");
  pcVar5 = "";
  std::string::string(&local_c0,"");
  local_35c = *(System **)(this + 4);
  pIVar1 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar5);
  if (pIVar1 != (IntRefData *)0x0) {
    local_1d8 = &local_9c;
    if ((longlong)(-(((ulonglong)(byte)local_9c << 0x20) >> 0x27) << 0x20) < 0) {
      local_1c8 = &local_9c;
      local_1c4 = local_94;
      local_1cc = local_94;
    }
    else {
      local_1d4 = &local_9c;
      local_1d0 = acStack_9b;
      local_1cc = local_1d0;
    }
    local_1c0 = local_1cc;
    meme::IntRefData::IntRefData(pIVar1,(int *)(this + 0x2c),local_1cc);
  }
  local_1bc = &local_354;
  local_358 = local_354;
  if (local_354 == (Data *)0x0) {
    local_1b8 = &local_c0;
    if ((longlong)(-(((ulonglong)(byte)local_c0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1a8 = &local_c0;
      local_1a4 = local_b8;
      local_1ac = local_b8;
    }
    else {
      local_1b4 = &local_c0;
      local_1b0 = acStack_bf;
      local_1ac = local_1b0;
    }
    local_19c = &local_9c;
    local_1a0 = local_1ac;
    if ((longlong)(-(((ulonglong)(byte)local_9c << 0x20) >> 0x27) << 0x20) < 0) {
      local_18c = &local_9c;
      local_188 = local_94;
      local_190 = local_94;
    }
    else {
      local_198 = &local_9c;
      local_194 = acStack_9b;
      local_190 = local_194;
    }
    local_184 = local_190;
    ref2::formatString((char *)&local_60,"Failed to register: %s in %s",local_190,local_1ac);
    if ((longlong)(-(((ulonglong)(byte)local_60 << 0x20) >> 0x27) << 0x20) < 0) {
      local_178 = local_58;
      local_17c = local_58;
    }
    else {
      local_180 = auStack_5f;
      local_17c = local_180;
    }
    local_174 = local_17c;
    _MessageBoxA(0,"Error RegisterData",local_17c,0);
    std::string::~string(&local_60);
  }
  else {
    local_170 = &local_c0;
    if ((longlong)(-(((ulonglong)(byte)local_c0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_160 = &local_c0;
      local_15c = local_b8;
      local_164 = local_b8;
    }
    else {
      local_16c = &local_c0;
      local_168 = acStack_bf;
      local_164 = local_168;
    }
    local_158 = local_164;
    meme::System::registerData(local_35c,local_354,local_164);
  }
  std::string::~string(&local_c0);
  std::string::~string(&local_9c);
  std::string::string(&local_90,"MaxCampaignScore");
  pcVar5 = "";
  std::string::string(&local_c0,"");
  local_350 = *(System **)(this + 4);
  local_348 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar5);
  if (local_348 != (IntRefData *)0x0) {
    local_154 = &local_90;
    if ((longlong)(-(((ulonglong)(byte)local_90 << 0x20) >> 0x27) << 0x20) < 0) {
      local_144 = &local_90;
      local_140 = local_88;
      local_148 = local_88;
    }
    else {
      local_150 = &local_90;
      local_14c = acStack_8f;
      local_148 = local_14c;
    }
    local_13c = local_148;
    meme::IntRefData::IntRefData(local_348,(int *)(this + 0x30),local_148);
  }
  local_34c = (Data *)local_348;
  if (local_348 == (IntRefData *)0x0) {
    local_138 = &local_c0;
    if ((longlong)(-(((ulonglong)(byte)local_c0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_12c = local_b8;
    }
    else {
      local_134 = &local_c0;
      local_b8 = acStack_bf;
      local_130 = local_b8;
    }
    local_124 = &local_90;
    if ((longlong)(-(((ulonglong)(byte)local_90 << 0x20) >> 0x27) << 0x20) < 0) {
      local_118 = local_88;
    }
    else {
      local_120 = &local_90;
      local_88 = acStack_8f;
      local_11c = local_88;
    }
    local_128 = local_b8;
    local_114 = local_88;
    ref2::formatString((char *)&local_54,"Failed to register: %s in %s",local_88,local_b8);
    if ((longlong)(-(((ulonglong)(byte)local_54 << 0x20) >> 0x27) << 0x20) < 0) {
      local_10c = local_4c;
    }
    else {
      local_4c = auStack_53;
      local_110 = local_4c;
    }
    local_108 = local_4c;
    _MessageBoxA(0,"Error RegisterData",local_4c,0);
    std::string::~string(&local_54);
  }
  else {
    local_104 = &local_c0;
    if ((longlong)(-(((ulonglong)(byte)local_c0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_f8 = local_b8;
    }
    else {
      local_100 = &local_c0;
      local_b8 = acStack_bf;
      local_fc = local_b8;
    }
    pcVar6 = (char *)local_348;
    local_f4 = local_b8;
    meme::System::registerData(local_350,(Data *)local_348,local_b8);
  }
  std::string::~string(&local_c0);
  std::string::~string(&local_90);
  pBVar3 = meme::Memory::operator_new((Memory *)0x6c,(ulong)pcVar6);
  if (pBVar3 != (BfListBoxData *)0x0) {
    meme::BfListBoxData::BfListBoxData(pBVar3,"DebriefingStatisticsList");
  }
  *(BfListBoxData **)(this + 0x40) = pBVar3;
  if (pBVar3 == (BfListBoxData *)0x0) {
    std::string::~string(&local_d8);
    uVar4 = 0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_d8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_ec = local_d0;
      local_e8 = local_d0;
    }
    else {
      local_f0 = acStack_d7;
      local_e8 = local_f0;
    }
    meme::System::registerData(*(System **)(this + 4),*(Data **)(this + 0x40),local_e8);
    uVar7 = 200;
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x40),200);
    meme::BfListBoxData::addHiddenColumn(*(BfListBoxData **)(this + 0x40));
    local_344 = *(int *)(this + 0x40);
    *(undefined1 *)(local_344 + 0x1f) = 0;
    pBVar3 = meme::Memory::operator_new((Memory *)0x6c,uVar7);
    if (pBVar3 != (BfListBoxData *)0x0) {
      meme::BfListBoxData::BfListBoxData(pBVar3,"DebriefingList");
    }
    *(BfListBoxData **)(this + 0x44) = pBVar3;
    if (pBVar3 == (BfListBoxData *)0x0) {
      std::string::~string(&local_d8);
      uVar4 = 0;
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_d8 << 0x20) >> 0x27) << 0x20) < 0) {
        local_e0 = local_d0;
      }
      else {
        local_d0 = acStack_d7;
        local_e4 = local_d0;
      }
      local_dc = local_d0;
      meme::System::registerData(*(System **)(this + 4),*(Data **)(this + 0x44),local_d0);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x44),0x19);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x44),0x2d);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x44),0xdc);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x44),0x10e);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x44),0x140);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x44),0x172);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x44),0x1a4);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x44),0x1c2);
      local_340 = *(int *)(this + 0x44);
      *(undefined1 *)(local_340 + 0x1f) = 0;
      std::string::~string(&local_d8);
      uVar4 = 1;
    }
  }
  return uVar4;
}


