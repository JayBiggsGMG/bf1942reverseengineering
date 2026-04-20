/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::registerMenuData
 * Entry: 004fc62c
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::menu::ServerInfo::registerMenuData() */

undefined1 __thiscall dice::bf::menu::ServerInfo::registerMenuData(ServerInfo *this)

{
  IntRefData *pIVar1;
  BfListBoxData *pBVar2;
  StringData *this_00;
  undefined1 uVar3;
  char *pcVar4;
  Data *pDVar5;
  int local_4a0;
  int local_49c;
  int local_498;
  BfListBoxData *local_494;
  System *local_490;
  Data *local_48c;
  Data *local_488;
  System *local_484;
  Data *local_480;
  Data *local_47c;
  System *local_478;
  Data *local_474;
  Data *local_470;
  System *local_46c;
  Data *local_468;
  BoolRefData *local_464;
  Data *local_460;
  System *local_45c;
  Data *local_458;
  Data *local_454;
  Data *local_450;
  System *local_44c;
  Data *local_448;
  StringData *local_444;
  Data *local_440;
  System *local_43c;
  Data *local_438;
  WstringData *local_434;
  int local_430;
  int local_42c;
  int local_428;
  int local_424;
  string *local_420;
  string *local_41c;
  char *local_418;
  char *local_414;
  string *local_410;
  char *local_40c;
  char *local_408;
  Data **local_404;
  char *local_400;
  char *local_3fc;
  char *local_3f8;
  char *local_3f4;
  string *local_3f0;
  string *local_3ec;
  char *local_3e8;
  char *local_3e4;
  string *local_3e0;
  char *local_3dc;
  char *local_3d8;
  undefined1 *local_3d4;
  undefined1 *local_3d0;
  undefined1 *local_3cc;
  undefined1 *local_3c8;
  char *local_3c4;
  char *local_3c0;
  char *local_3bc;
  char *local_3b8;
  string *local_3b4;
  string *local_3b0;
  char *local_3ac;
  char *local_3a8;
  string *local_3a4;
  char *local_3a0;
  char *local_39c;
  Data **local_398;
  char *local_394;
  char *local_390;
  char *local_38c;
  char *local_388;
  string *local_384;
  string *local_380;
  char *local_37c;
  char *local_378;
  string *local_374;
  char *local_370;
  char *local_36c;
  undefined1 *local_368;
  undefined1 *local_364;
  undefined1 *local_360;
  undefined1 *local_35c;
  char *local_358;
  char *local_354;
  char *local_350;
  char *local_34c;
  string *local_348;
  string *local_344;
  char *local_340;
  char *local_33c;
  string *local_338;
  char *local_334;
  char *local_330;
  Data **local_32c;
  char *local_328;
  char *local_324;
  char *local_320;
  char *local_31c;
  string *local_318;
  string *local_314;
  char *local_310;
  char *local_30c;
  string *local_308;
  char *local_304;
  char *local_300;
  undefined1 *local_2fc;
  undefined1 *local_2f8;
  undefined1 *local_2f4;
  undefined1 *local_2f0;
  char *local_2ec;
  char *local_2e8;
  char *local_2e4;
  char *local_2e0;
  string *local_2dc;
  string *local_2d8;
  char *local_2d4;
  char *local_2d0;
  string *local_2cc;
  char *local_2c8;
  char *local_2c4;
  BoolRefData **local_2c0;
  char *local_2bc;
  char *local_2b8;
  char *local_2b4;
  char *local_2b0;
  string *local_2ac;
  string *local_2a8;
  char *local_2a4;
  char *local_2a0;
  string *local_29c;
  char *local_298;
  char *local_294;
  undefined1 *local_290;
  undefined1 *local_28c;
  undefined1 *local_288;
  undefined1 *local_284;
  char *local_280;
  char *local_27c;
  char *local_278;
  char *local_274;
  int *local_270;
  char *local_26c;
  char *local_268;
  char *local_264;
  char *local_260;
  int *local_25c;
  char *local_258;
  char *local_254;
  char *local_250;
  char *local_24c;
  int *local_248;
  char *local_244;
  char *local_240;
  char *local_23c;
  char *local_238;
  BfListBoxData **local_234;
  char *local_230;
  char *local_22c;
  char *local_228;
  char *local_224;
  char *local_220;
  char *local_21c;
  char *local_218;
  char *local_214;
  ServerInfo *local_210;
  ServerInfo *local_20c;
  ServerInfo *local_208;
  ServerInfo *local_204;
  ServerInfo *local_200;
  ServerInfo *local_1fc;
  ServerInfo *local_1f8;
  Data **local_1f4;
  char *local_1f0;
  char *local_1ec;
  char *local_1e8;
  char *local_1e4;
  char *local_1e0;
  char *local_1dc;
  char *local_1d8;
  char *local_1d4;
  undefined1 *local_1d0;
  undefined1 *local_1cc;
  undefined1 *local_1c8;
  undefined1 *local_1c4;
  char *local_1c0;
  char *local_1bc;
  char *local_1b8;
  char *local_1b4;
  char *local_1b0;
  char *local_1ac;
  char *local_1a8;
  char *local_1a4;
  ServerInfo *local_1a0;
  ServerInfo *local_19c;
  ServerInfo *local_198;
  ServerInfo *local_194;
  ServerInfo *local_190;
  ServerInfo *local_18c;
  ServerInfo *local_188;
  StringData **local_184;
  char *local_180;
  char *local_17c;
  char *local_178;
  char *local_174;
  char *local_170;
  char *local_16c;
  undefined1 *local_168;
  undefined1 *local_164;
  undefined1 *local_160;
  char *local_15c;
  char *local_158;
  char *local_154;
  char *local_150;
  char *local_14c;
  char *local_148;
  ServerInfo *local_144;
  ServerInfo *local_140;
  ServerInfo *local_13c;
  ServerInfo *local_138;
  ServerInfo *local_134;
  char *local_130;
  char *local_12c;
  char *local_128;
  char *local_124;
  char *local_120;
  char *local_11c;
  undefined1 *local_118;
  undefined1 *local_114;
  undefined1 *local_110;
  char *local_10c;
  char *local_108;
  char *local_104;
  string local_100;
  char acStack_ff [7];
  char *local_f8;
  string local_f4;
  char acStack_f3 [7];
  char *local_ec;
  string local_e8;
  char acStack_e7 [7];
  char *local_e0;
  string local_dc;
  char acStack_db [7];
  char *local_d4;
  string local_d0;
  char acStack_cf [7];
  char *local_c8;
  string local_c4;
  char acStack_c3 [7];
  char *local_bc;
  string local_b8;
  char acStack_b7 [7];
  char *local_b0;
  string local_ac;
  char acStack_ab [7];
  char *local_a4;
  string local_a0;
  undefined1 auStack_9f [7];
  undefined1 *local_98;
  string local_94;
  undefined1 auStack_93 [7];
  undefined1 *local_8c;
  string local_88;
  undefined1 auStack_87 [7];
  undefined1 *local_80;
  string local_7c;
  undefined1 auStack_7b [7];
  undefined1 *local_74;
  string local_70;
  undefined1 auStack_6f [7];
  undefined1 *local_68;
  string local_64;
  undefined1 auStack_63 [7];
  undefined1 *local_5c;
  string local_58;
  undefined1 auStack_57 [7];
  undefined1 *local_50;
  
  std::string::string(&local_100,"Join");
  pcVar4 = "NumServers";
  std::string::string(&local_f4,"NumServers");
  local_490 = *(System **)(this + 4);
  pIVar1 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar4);
  if (pIVar1 != (IntRefData *)0x0) {
    local_420 = &local_f4;
    if ((longlong)(-(((ulonglong)(byte)local_f4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_410 = &local_f4;
      local_40c = local_ec;
      local_414 = local_ec;
    }
    else {
      local_41c = &local_f4;
      local_418 = acStack_f3;
      local_414 = local_418;
    }
    local_408 = local_414;
    meme::IntRefData::IntRefData(pIVar1,(int *)(this + 0x30),local_414);
  }
  local_404 = &local_488;
  local_48c = local_488;
  if (local_488 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3f8 = local_f8;
      local_3fc = local_f8;
    }
    else {
      local_400 = acStack_ff;
      local_3fc = local_400;
    }
    local_3f0 = &local_f4;
    local_3f4 = local_3fc;
    if ((longlong)(-(((ulonglong)(byte)local_f4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3e0 = &local_f4;
      local_3dc = local_ec;
      local_3e4 = local_ec;
    }
    else {
      local_3ec = &local_f4;
      local_3e8 = acStack_f3;
      local_3e4 = local_3e8;
    }
    local_3d8 = local_3e4;
    ref2::formatString((char *)&local_a0,"Failed to register: %s in %s",local_3e4,local_3fc);
    if ((longlong)(-(((ulonglong)(byte)local_a0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3cc = local_98;
      local_3d0 = local_98;
    }
    else {
      local_3d4 = auStack_9f;
      local_3d0 = local_3d4;
    }
    local_3c8 = local_3d0;
    _MessageBoxA(0,"Error RegisterData",local_3d0,0);
    std::string::~string(&local_a0);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3bc = local_f8;
      local_3c0 = local_f8;
    }
    else {
      local_3c4 = acStack_ff;
      local_3c0 = local_3c4;
    }
    local_3b8 = local_3c0;
    meme::System::registerData(local_490,local_488,local_3c0);
  }
  std::string::~string(&local_f4);
  pcVar4 = "TotServers";
  std::string::string(&local_e8,"TotServers");
  local_484 = *(System **)(this + 4);
  pIVar1 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar4);
  if (pIVar1 != (IntRefData *)0x0) {
    local_3b4 = &local_e8;
    if ((longlong)(-(((ulonglong)(byte)local_e8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3a4 = &local_e8;
      local_3a0 = local_e0;
      local_3a8 = local_e0;
    }
    else {
      local_3b0 = &local_e8;
      local_3ac = acStack_e7;
      local_3a8 = local_3ac;
    }
    local_39c = local_3a8;
    meme::IntRefData::IntRefData(pIVar1,(int *)(this + 0x34),local_3a8);
  }
  local_398 = &local_47c;
  local_480 = local_47c;
  if (local_47c == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
      local_38c = local_f8;
      local_390 = local_f8;
    }
    else {
      local_394 = acStack_ff;
      local_390 = local_394;
    }
    local_384 = &local_e8;
    local_388 = local_390;
    if ((longlong)(-(((ulonglong)(byte)local_e8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_374 = &local_e8;
      local_370 = local_e0;
      local_378 = local_e0;
    }
    else {
      local_380 = &local_e8;
      local_37c = acStack_e7;
      local_378 = local_37c;
    }
    local_36c = local_378;
    ref2::formatString((char *)&local_94,"Failed to register: %s in %s",local_378,local_390);
    if ((longlong)(-(((ulonglong)(byte)local_94 << 0x20) >> 0x27) << 0x20) < 0) {
      local_360 = local_8c;
      local_364 = local_8c;
    }
    else {
      local_368 = auStack_93;
      local_364 = local_368;
    }
    local_35c = local_364;
    _MessageBoxA(0,"Error RegisterData",local_364,0);
    std::string::~string(&local_94);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
      local_350 = local_f8;
      local_354 = local_f8;
    }
    else {
      local_358 = acStack_ff;
      local_354 = local_358;
    }
    local_34c = local_354;
    meme::System::registerData(local_484,local_47c,local_354);
  }
  std::string::~string(&local_e8);
  pcVar4 = "NumPlayers";
  std::string::string(&local_dc,"NumPlayers");
  local_478 = *(System **)(this + 4);
  pIVar1 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar4);
  if (pIVar1 != (IntRefData *)0x0) {
    local_348 = &local_dc;
    if ((longlong)(-(((ulonglong)(byte)local_dc << 0x20) >> 0x27) << 0x20) < 0) {
      local_338 = &local_dc;
      local_334 = local_d4;
      local_33c = local_d4;
    }
    else {
      local_344 = &local_dc;
      local_340 = acStack_db;
      local_33c = local_340;
    }
    local_330 = local_33c;
    meme::IntRefData::IntRefData(pIVar1,(int *)(this + 0x38),local_33c);
  }
  local_32c = &local_470;
  local_474 = local_470;
  if (local_470 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
      local_320 = local_f8;
      local_324 = local_f8;
    }
    else {
      local_328 = acStack_ff;
      local_324 = local_328;
    }
    local_318 = &local_dc;
    local_31c = local_324;
    if ((longlong)(-(((ulonglong)(byte)local_dc << 0x20) >> 0x27) << 0x20) < 0) {
      local_308 = &local_dc;
      local_304 = local_d4;
      local_30c = local_d4;
    }
    else {
      local_314 = &local_dc;
      local_310 = acStack_db;
      local_30c = local_310;
    }
    local_300 = local_30c;
    ref2::formatString((char *)&local_88,"Failed to register: %s in %s",local_30c,local_324);
    if ((longlong)(-(((ulonglong)(byte)local_88 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2f4 = local_80;
      local_2f8 = local_80;
    }
    else {
      local_2fc = auStack_87;
      local_2f8 = local_2fc;
    }
    local_2f0 = local_2f8;
    _MessageBoxA(0,"Error RegisterData",local_2f8,0);
    std::string::~string(&local_88);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2e4 = local_f8;
      local_2e8 = local_f8;
    }
    else {
      local_2ec = acStack_ff;
      local_2e8 = local_2ec;
    }
    local_2e0 = local_2e8;
    meme::System::registerData(local_478,local_470,local_2e8);
  }
  std::string::~string(&local_dc);
  pcVar4 = "ShowServerInfo";
  std::string::string(&local_d0,"ShowServerInfo");
  local_46c = *(System **)(this + 4);
  local_464 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar4);
  if (local_464 != (BoolRefData *)0x0) {
    local_2dc = &local_d0;
    if ((longlong)(-(((ulonglong)(byte)local_d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2cc = &local_d0;
      local_2c8 = local_c8;
      local_2d0 = local_c8;
    }
    else {
      local_2d8 = &local_d0;
      local_2d4 = acStack_cf;
      local_2d0 = local_2d4;
    }
    local_2c4 = local_2d0;
    meme::BoolRefData::BoolRefData(local_464,this + 0x3c,local_2d0);
  }
  local_2c0 = &local_464;
  local_468 = (Data *)local_464;
  if (local_464 == (BoolRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2b4 = local_f8;
      local_2b8 = local_f8;
    }
    else {
      local_2bc = acStack_ff;
      local_2b8 = local_2bc;
    }
    local_2ac = &local_d0;
    local_2b0 = local_2b8;
    if ((longlong)(-(((ulonglong)(byte)local_d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_29c = &local_d0;
      local_298 = local_c8;
      local_2a0 = local_c8;
    }
    else {
      local_2a8 = &local_d0;
      local_2a4 = acStack_cf;
      local_2a0 = local_2a4;
    }
    local_294 = local_2a0;
    ref2::formatString((char *)&local_7c,"Failed to register: %s in %s",local_2a0,local_2b8);
    if ((longlong)(-(((ulonglong)(byte)local_7c << 0x20) >> 0x27) << 0x20) < 0) {
      local_288 = local_74;
      local_28c = local_74;
    }
    else {
      local_290 = auStack_7b;
      local_28c = local_290;
    }
    local_284 = local_28c;
    _MessageBoxA(0,"Error RegisterData",local_28c,0);
    std::string::~string(&local_7c);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
      local_278 = local_f8;
      local_27c = local_f8;
    }
    else {
      local_280 = acStack_ff;
      local_27c = local_280;
    }
    local_274 = local_27c;
    meme::System::registerData(local_46c,(Data *)local_464,local_27c);
  }
  std::string::~string(&local_d0);
  pcVar4 = "ServerInfo";
  std::string::assign(&local_100,"ServerInfo");
  pBVar2 = meme::Memory::operator_new((Memory *)0x6c,(ulong)pcVar4);
  if (pBVar2 != (BfListBoxData *)0x0) {
    meme::BfListBoxData::BfListBoxData(pBVar2,"PlayerInfoList");
  }
  local_270 = &local_4a0;
  *(int *)(this + 0x40) = local_4a0;
  if (local_4a0 == 0) {
    std::string::~string(&local_100);
    uVar3 = 0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
      local_264 = local_f8;
      local_268 = local_f8;
    }
    else {
      local_26c = acStack_ff;
      local_268 = local_26c;
    }
    local_260 = local_268;
    pDVar5 = *(Data **)(this + 0x40);
    meme::System::registerData(*(System **)(this + 4),pDVar5,local_268);
    pBVar2 = meme::Memory::operator_new((Memory *)0x6c,(ulong)pDVar5);
    if (pBVar2 != (BfListBoxData *)0x0) {
      meme::BfListBoxData::BfListBoxData(pBVar2,"RulesList");
    }
    local_25c = &local_49c;
    *(int *)(this + 0x44) = local_49c;
    if (local_49c == 0) {
      std::string::~string(&local_100);
      uVar3 = 0;
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
        local_250 = local_f8;
        local_254 = local_f8;
      }
      else {
        local_258 = acStack_ff;
        local_254 = local_258;
      }
      local_24c = local_254;
      pDVar5 = *(Data **)(this + 0x44);
      meme::System::registerData(*(System **)(this + 4),pDVar5,local_254);
      pBVar2 = meme::Memory::operator_new((Memory *)0x6c,(ulong)pDVar5);
      if (pBVar2 != (BfListBoxData *)0x0) {
        meme::BfListBoxData::BfListBoxData(pBVar2,"LanPlayerInfoList");
      }
      local_248 = &local_498;
      *(int *)(this + 0x48) = local_498;
      if (local_498 == 0) {
        std::string::~string(&local_100);
        uVar3 = 0;
      }
      else {
        if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
          local_23c = local_f8;
          local_240 = local_f8;
        }
        else {
          local_244 = acStack_ff;
          local_240 = local_244;
        }
        local_238 = local_240;
        pDVar5 = *(Data **)(this + 0x48);
        meme::System::registerData(*(System **)(this + 4),pDVar5,local_240);
        local_494 = meme::Memory::operator_new((Memory *)0x6c,(ulong)pDVar5);
        if (local_494 != (BfListBoxData *)0x0) {
          meme::BfListBoxData::BfListBoxData(local_494,"LanRulesList");
        }
        local_234 = &local_494;
        *(BfListBoxData **)(this + 0x4c) = local_494;
        if (local_494 == (BfListBoxData *)0x0) {
          std::string::~string(&local_100);
          uVar3 = 0;
        }
        else {
          if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
            local_228 = local_f8;
            local_22c = local_f8;
          }
          else {
            local_230 = acStack_ff;
            local_22c = local_230;
          }
          local_224 = local_22c;
          meme::System::registerData(*(System **)(this + 4),*(Data **)(this + 0x4c),local_22c);
          pcVar4 = "ServerIpPort";
          std::string::string(&local_c4,"ServerIpPort");
          local_45c = *(System **)(this + 4);
          this_00 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar4);
          if (this_00 != (StringData *)0x0) {
            if ((longlong)(-(((ulonglong)(byte)local_c4 << 0x20) >> 0x27) << 0x20) < 0) {
              local_218 = local_bc;
              local_21c = local_bc;
            }
            else {
              local_220 = acStack_c3;
              local_21c = local_220;
            }
            local_210 = this + 0x50;
            local_214 = local_21c;
            if ((longlong)(-(((ulonglong)(byte)this[0x50] << 0x20) >> 0x27) << 0x20) < 0) {
              local_200 = this + 0x50;
              local_204 = *(ServerInfo **)(this + 0x58);
              local_1fc = local_204;
            }
            else {
              local_20c = this + 0x50;
              local_208 = this + 0x51;
              local_204 = local_208;
            }
            local_1f8 = local_204;
            meme::StringData::StringData(this_00,(char *)local_204,local_21c);
          }
          local_1f4 = &local_454;
          local_458 = local_454;
          if (local_454 == (Data *)0x0) {
            if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
              local_1e8 = local_f8;
              local_1ec = local_f8;
            }
            else {
              local_1f0 = acStack_ff;
              local_1ec = local_1f0;
            }
            local_1e4 = local_1ec;
            if ((longlong)(-(((ulonglong)(byte)local_c4 << 0x20) >> 0x27) << 0x20) < 0) {
              local_1d8 = local_bc;
              local_1dc = local_bc;
            }
            else {
              local_1e0 = acStack_c3;
              local_1dc = local_1e0;
            }
            local_1d4 = local_1dc;
            ref2::formatString((char *)&local_70,"Failed to register: %s in %s",local_1dc,local_1ec)
            ;
            if ((longlong)(-(((ulonglong)(byte)local_70 << 0x20) >> 0x27) << 0x20) < 0) {
              local_1c8 = local_68;
              local_1cc = local_68;
            }
            else {
              local_1d0 = auStack_6f;
              local_1cc = local_1d0;
            }
            local_1c4 = local_1cc;
            _MessageBoxA(0,"Error RegisterData",local_1cc,0);
            std::string::~string(&local_70);
            local_460 = (Data *)0x0;
          }
          else {
            if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
              local_1b8 = local_f8;
              local_1bc = local_f8;
            }
            else {
              local_1c0 = acStack_ff;
              local_1bc = local_1c0;
            }
            local_1b4 = local_1bc;
            meme::System::registerData(local_45c,local_454,local_1bc);
            local_460 = local_458;
          }
          *(Data **)(this + 0x5c) = local_460;
          std::string::~string(&local_c4);
          pcVar4 = "ServerInfoName";
          std::string::string(&local_b8,"ServerInfoName");
          local_44c = *(System **)(this + 4);
          local_444 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar4);
          if (local_444 != (StringData *)0x0) {
            if ((longlong)(-(((ulonglong)(byte)local_b8 << 0x20) >> 0x27) << 0x20) < 0) {
              local_1a8 = local_b0;
              local_1ac = local_b0;
            }
            else {
              local_1b0 = acStack_b7;
              local_1ac = local_1b0;
            }
            local_1a0 = this + 0x60;
            local_1a4 = local_1ac;
            if ((longlong)(-(((ulonglong)(byte)this[0x60] << 0x20) >> 0x27) << 0x20) < 0) {
              local_190 = this + 0x60;
              local_194 = *(ServerInfo **)(this + 0x68);
              local_18c = local_194;
            }
            else {
              local_19c = this + 0x60;
              local_198 = this + 0x61;
              local_194 = local_198;
            }
            local_188 = local_194;
            meme::StringData::StringData(local_444,(char *)local_194,local_1ac);
          }
          local_184 = &local_444;
          local_448 = (Data *)local_444;
          if (local_444 == (StringData *)0x0) {
            if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
              local_17c = local_f8;
              local_178 = local_f8;
            }
            else {
              local_180 = acStack_ff;
              local_178 = local_180;
            }
            if ((longlong)(-(((ulonglong)(byte)local_b8 << 0x20) >> 0x27) << 0x20) < 0) {
              local_170 = local_b0;
            }
            else {
              local_b0 = acStack_b7;
              local_174 = local_b0;
            }
            local_16c = local_b0;
            ref2::formatString((char *)&local_64,"Failed to register: %s in %s",local_b0,local_178);
            if ((longlong)(-(((ulonglong)(byte)local_64 << 0x20) >> 0x27) << 0x20) < 0) {
              local_164 = local_5c;
            }
            else {
              local_5c = auStack_63;
              local_168 = local_5c;
            }
            local_160 = local_5c;
            _MessageBoxA(0,"Error RegisterData",local_5c,0);
            std::string::~string(&local_64);
            local_450 = (Data *)0x0;
          }
          else {
            if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
              local_158 = local_f8;
              local_154 = local_f8;
            }
            else {
              local_15c = acStack_ff;
              local_154 = local_15c;
            }
            meme::System::registerData(local_44c,(Data *)local_444,local_154);
            local_450 = local_448;
          }
          *(Data **)(this + 0x6c) = local_450;
          std::string::~string(&local_b8);
          pcVar4 = "ServerPing";
          std::string::string(&local_ac,"ServerPing");
          local_43c = *(System **)(this + 4);
          local_434 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar4);
          if (local_434 != (WstringData *)0x0) {
            if ((longlong)(-(((ulonglong)(byte)local_ac << 0x20) >> 0x27) << 0x20) < 0) {
              local_14c = local_a4;
              local_148 = local_a4;
            }
            else {
              local_150 = acStack_ab;
              local_148 = local_150;
            }
            local_144 = this + 0x70;
            if ((longlong)(-(((ulonglong)(byte)*local_144 << 0x20) >> 0x27) << 0x20) < 0) {
              local_134 = *(ServerInfo **)(this + 0x78);
              local_138 = local_134;
            }
            else {
              local_140 = this + 0x70;
              local_134 = this + 0x74;
              local_13c = local_134;
            }
            meme::WstringData::WstringData(local_434,(wchar_t *)local_134,local_148);
          }
          local_438 = (Data *)local_434;
          if (local_434 == (WstringData *)0x0) {
            if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
              local_12c = local_f8;
            }
            else {
              local_f8 = acStack_ff;
              local_130 = local_f8;
            }
            if ((longlong)(-(((ulonglong)(byte)local_ac << 0x20) >> 0x27) << 0x20) < 0) {
              local_120 = local_a4;
            }
            else {
              local_a4 = acStack_ab;
              local_124 = local_a4;
            }
            local_128 = local_f8;
            local_11c = local_a4;
            ref2::formatString((char *)&local_58,"Failed to register: %s in %s",local_a4,local_f8);
            if ((longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20) < 0) {
              local_114 = local_50;
            }
            else {
              local_50 = auStack_57;
              local_118 = local_50;
            }
            local_110 = local_50;
            _MessageBoxA(0,"Error RegisterData",local_50,0);
            std::string::~string(&local_58);
            local_440 = (Data *)0x0;
          }
          else {
            if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
              local_108 = local_f8;
            }
            else {
              local_f8 = acStack_ff;
              local_10c = local_f8;
            }
            local_104 = local_f8;
            meme::System::registerData(local_43c,(Data *)local_434,local_f8);
            local_440 = local_438;
          }
          *(Data **)(this + 0x7c) = local_440;
          std::string::~string(&local_ac);
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x40),0x84);
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x40),0xac);
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x40),0xd7);
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x40),0x101);
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x40),0x122);
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x40),0x15e);
          meme::BfListBoxData::addHiddenColumn(*(BfListBoxData **)(this + 0x40));
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x44),0x6e);
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x44),0x70);
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x44),0xdc);
          local_430 = *(int *)(this + 0x44);
          *(float *)(local_430 + 0x2c) = 0.5;
          local_42c = *(int *)(this + 0x40);
          *(float *)(local_42c + 0x2c) = 0.5;
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x48),0x84);
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x48),0xac);
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x48),0xd7);
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x48),0x101);
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x48),0x122);
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x48),0x15e);
          meme::BfListBoxData::addHiddenColumn(*(BfListBoxData **)(this + 0x48));
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x4c),0x6e);
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x4c),0x70);
          meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x4c),0xdc);
          local_428 = *(int *)(this + 0x4c);
          *(float *)(local_428 + 0x2c) = 0.5;
          local_424 = *(int *)(this + 0x48);
          *(float *)(local_424 + 0x2c) = 0.5;
          std::string::~string(&local_100);
          uVar3 = 1;
        }
      }
    }
  }
  return uVar3;
}


