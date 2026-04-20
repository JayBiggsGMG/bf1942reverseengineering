/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BriefingMenu::registerMenuData
 * Entry: 00440074
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::menu::BriefingMenu::registerMenuData() */

undefined1 __thiscall dice::bf::menu::BriefingMenu::registerMenuData(BriefingMenu *this)

{
  System *this_00;
  WstringData *pWVar1;
  StringData *this_01;
  char *pcVar2;
  ulonglong uVar3;
  int iVar4;
  Data *local_578;
  Data *local_56c;
  Data *local_568;
  System *local_564;
  Data *local_560;
  WstringData *local_55c;
  Data *local_558;
  System *local_554;
  Data *local_550;
  Data *local_54c;
  Data *local_548;
  System *local_544;
  Data *local_540;
  Data *local_53c;
  Data *local_538;
  System *local_534;
  Data *local_530;
  Data *local_52c;
  Data *local_528;
  System *local_524;
  Data *local_520;
  Data *local_51c;
  Data *local_518;
  System *local_514;
  Data *local_510;
  WstringData *local_50c;
  Data *local_508;
  System *local_504;
  Data *local_500;
  Data *local_4fc;
  Data *local_4f8;
  System *local_4f4;
  Data *local_4f0;
  StringData *local_4ec;
  char *local_4e8;
  char *local_4e4;
  char *local_4e0;
  char *local_4dc;
  BriefingMenu *local_4d8;
  BriefingMenu *local_4d4;
  BriefingMenu *local_4d0;
  BriefingMenu *local_4cc;
  BriefingMenu *local_4c8;
  BriefingMenu *local_4c4;
  BriefingMenu *local_4c0;
  Data **local_4bc;
  char *local_4b8;
  char *local_4b4;
  char *local_4b0;
  char *local_4ac;
  char *local_4a8;
  char *local_4a4;
  char *local_4a0;
  char *local_49c;
  undefined1 *local_498;
  undefined1 *local_494;
  undefined1 *local_490;
  undefined1 *local_48c;
  char *local_488;
  char *local_484;
  char *local_480;
  char *local_47c;
  char *local_478;
  char *local_474;
  char *local_470;
  char *local_46c;
  BriefingMenu *local_468;
  BriefingMenu *local_464;
  BriefingMenu *local_460;
  BriefingMenu *local_45c;
  BriefingMenu *local_458;
  BriefingMenu *local_454;
  BriefingMenu *local_450;
  WstringData **local_44c;
  char *local_448;
  char *local_444;
  char *local_440;
  char *local_43c;
  char *local_438;
  char *local_434;
  char *local_430;
  char *local_42c;
  undefined1 *local_428;
  undefined1 *local_424;
  undefined1 *local_420;
  undefined1 *local_41c;
  char *local_418;
  char *local_414;
  char *local_410;
  char *local_40c;
  char *local_408;
  char *local_404;
  char *local_400;
  char *local_3fc;
  BriefingMenu *local_3f8;
  BriefingMenu *local_3f4;
  BriefingMenu *local_3f0;
  BriefingMenu *local_3ec;
  BriefingMenu *local_3e8;
  BriefingMenu *local_3e4;
  BriefingMenu *local_3e0;
  Data **local_3dc;
  char *local_3d8;
  char *local_3d4;
  char *local_3d0;
  char *local_3cc;
  char *local_3c8;
  char *local_3c4;
  char *local_3c0;
  char *local_3bc;
  undefined1 *local_3b8;
  undefined1 *local_3b4;
  undefined1 *local_3b0;
  undefined1 *local_3ac;
  char *local_3a8;
  char *local_3a4;
  char *local_3a0;
  char *local_39c;
  char *local_398;
  char *local_394;
  char *local_390;
  char *local_38c;
  BriefingMenu *local_388;
  BriefingMenu *local_384;
  BriefingMenu *local_380;
  BriefingMenu *local_37c;
  BriefingMenu *local_378;
  BriefingMenu *local_374;
  BriefingMenu *local_370;
  Data **local_36c;
  char *local_368;
  char *local_364;
  char *local_360;
  char *local_35c;
  char *local_358;
  char *local_354;
  char *local_350;
  char *local_34c;
  undefined1 *local_348;
  undefined1 *local_344;
  undefined1 *local_340;
  undefined1 *local_33c;
  char *local_338;
  char *local_334;
  char *local_330;
  char *local_32c;
  char *local_328;
  char *local_324;
  char *local_320;
  char *local_31c;
  BriefingMenu *local_318;
  BriefingMenu *local_314;
  BriefingMenu *local_310;
  BriefingMenu *local_30c;
  BriefingMenu *local_308;
  BriefingMenu *local_304;
  BriefingMenu *local_300;
  Data **local_2fc;
  char *local_2f8;
  char *local_2f4;
  char *local_2f0;
  char *local_2ec;
  char *local_2e8;
  char *local_2e4;
  char *local_2e0;
  char *local_2dc;
  undefined1 *local_2d8;
  undefined1 *local_2d4;
  undefined1 *local_2d0;
  undefined1 *local_2cc;
  char *local_2c8;
  char *local_2c4;
  char *local_2c0;
  char *local_2bc;
  char *local_2b8;
  char *local_2b4;
  char *local_2b0;
  char *local_2ac;
  BriefingMenu *local_2a8;
  BriefingMenu *local_2a4;
  BriefingMenu *local_2a0;
  BriefingMenu *local_29c;
  BriefingMenu *local_298;
  BriefingMenu *local_294;
  BriefingMenu *local_290;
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
  BriefingMenu *local_238;
  BriefingMenu *local_234;
  BriefingMenu *local_230;
  BriefingMenu *local_22c;
  BriefingMenu *local_228;
  BriefingMenu *local_224;
  BriefingMenu *local_220;
  WstringData **local_21c;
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
  char *local_1d8;
  char *local_1d4;
  char *local_1d0;
  char *local_1cc;
  BriefingMenu *local_1c8;
  BriefingMenu *local_1c4;
  BriefingMenu *local_1c0;
  BriefingMenu *local_1bc;
  BriefingMenu *local_1b8;
  BriefingMenu *local_1b4;
  BriefingMenu *local_1b0;
  Data **local_1ac;
  char *local_1a8;
  char *local_1a4;
  char *local_1a0;
  char *local_19c;
  char *local_198;
  char *local_194;
  char *local_190;
  undefined1 *local_18c;
  undefined1 *local_188;
  undefined1 *local_184;
  char *local_180;
  char *local_17c;
  char *local_178;
  char *local_174;
  char *local_170;
  char *local_16c;
  BriefingMenu *local_168;
  BriefingMenu *local_164;
  BriefingMenu *local_160;
  BriefingMenu *local_15c;
  BriefingMenu *local_158;
  char *local_154;
  char *local_150;
  char *local_14c;
  char *local_148;
  char *local_144;
  char *local_140;
  undefined1 *local_13c;
  undefined1 *local_138;
  undefined1 *local_134;
  char *local_130;
  char *local_12c;
  char *local_128;
  string local_124;
  char acStack_123 [7];
  char *local_11c;
  string local_118;
  char acStack_117 [7];
  char *local_110;
  string local_10c;
  char acStack_10b [7];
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
  undefined1 auStack_ab [7];
  undefined1 *local_a4;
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
  string local_4c;
  undefined1 auStack_4b [7];
  undefined1 *local_44;
  
  std::string::string(&local_124,"InfoMenu");
  std::string::string(&local_100,"InfoMenuHeading");
  this_00 = *(System **)(this + 4);
  pWVar1 = meme::Memory::operator_new((Memory *)0xc,(ulong)this_00);
  if (pWVar1 != (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
      local_4e0 = local_f8;
      local_4e4 = local_f8;
    }
    else {
      local_4e8 = acStack_ff;
      local_4e4 = local_4e8;
    }
    local_4d8 = this + 8;
    local_4dc = local_4e4;
    if ((longlong)(-(((ulonglong)(byte)*local_4d8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_4c8 = this + 8;
      local_4cc = *(BriefingMenu **)(this + 0x10);
      local_4c4 = local_4cc;
    }
    else {
      local_4d4 = this + 8;
      local_4d0 = this + 0xc;
      local_4cc = local_4d0;
    }
    local_4c0 = local_4cc;
    meme::WstringData::WstringData(pWVar1,(wchar_t *)local_4cc,local_4e4);
  }
  local_4bc = &local_56c;
  if (local_56c == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
      local_4b0 = local_11c;
      local_4b4 = local_11c;
    }
    else {
      local_4b8 = acStack_123;
      local_4b4 = local_4b8;
    }
    local_4ac = local_4b4;
    if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
      local_4a0 = local_f8;
      local_4a4 = local_f8;
    }
    else {
      local_4a8 = acStack_ff;
      local_4a4 = local_4a8;
    }
    local_49c = local_4a4;
    ref2::formatString((char *)&local_ac,"Failed to register: %s in %s",local_4a4,local_4b4);
    if ((longlong)(-(((ulonglong)(byte)local_ac << 0x20) >> 0x27) << 0x20) < 0) {
      local_490 = local_a4;
      local_494 = local_a4;
    }
    else {
      local_498 = auStack_ab;
      local_494 = local_498;
    }
    local_48c = local_494;
    _MessageBoxA(0,"Error RegisterData",local_494,0);
    std::string::~string(&local_ac);
    local_578 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
      local_480 = local_11c;
      local_484 = local_11c;
    }
    else {
      local_488 = acStack_123;
      local_484 = local_488;
    }
    local_47c = local_484;
    meme::System::registerData(this_00,local_56c,local_484);
    local_578 = local_56c;
  }
  *(Data **)(this + 0x14) = local_578;
  std::string::~string(&local_100);
  pcVar2 = "InfoMenuGameType";
  std::string::string(&local_f4,"InfoMenuGameType");
  local_564 = *(System **)(this + 4);
  local_55c = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar2);
  if (local_55c != (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_f4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_470 = local_ec;
      local_474 = local_ec;
    }
    else {
      local_478 = acStack_f3;
      local_474 = local_478;
    }
    local_468 = this + 0x18;
    local_46c = local_474;
    if ((longlong)(-(((ulonglong)(byte)this[0x18] << 0x20) >> 0x27) << 0x20) < 0) {
      local_458 = this + 0x18;
      local_45c = *(BriefingMenu **)(this + 0x20);
      local_454 = local_45c;
    }
    else {
      local_464 = this + 0x18;
      local_460 = this + 0x1c;
      local_45c = local_460;
    }
    local_450 = local_45c;
    meme::WstringData::WstringData(local_55c,(wchar_t *)local_45c,local_474);
  }
  local_44c = &local_55c;
  local_560 = (Data *)local_55c;
  if (local_55c == (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
      local_440 = local_11c;
      local_444 = local_11c;
    }
    else {
      local_448 = acStack_123;
      local_444 = local_448;
    }
    local_43c = local_444;
    if ((longlong)(-(((ulonglong)(byte)local_f4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_430 = local_ec;
      local_434 = local_ec;
    }
    else {
      local_438 = acStack_f3;
      local_434 = local_438;
    }
    local_42c = local_434;
    ref2::formatString((char *)&local_a0,"Failed to register: %s in %s",local_434,local_444);
    if ((longlong)(-(((ulonglong)(byte)local_a0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_420 = local_98;
      local_424 = local_98;
    }
    else {
      local_428 = auStack_9f;
      local_424 = local_428;
    }
    local_41c = local_424;
    _MessageBoxA(0,"Error RegisterData",local_424,0);
    std::string::~string(&local_a0);
    local_568 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
      local_410 = local_11c;
      local_414 = local_11c;
    }
    else {
      local_418 = acStack_123;
      local_414 = local_418;
    }
    local_40c = local_414;
    meme::System::registerData(local_564,(Data *)local_55c,local_414);
    local_568 = local_560;
  }
  *(Data **)(this + 0x24) = local_568;
  std::string::~string(&local_f4);
  pcVar2 = "InfoMenuObjectives";
  std::string::string(&local_e8,"InfoMenuObjectives");
  local_554 = *(System **)(this + 4);
  pWVar1 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar2);
  if (pWVar1 != (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_e8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_400 = local_e0;
      local_404 = local_e0;
    }
    else {
      local_408 = acStack_e7;
      local_404 = local_408;
    }
    local_3f8 = this + 0x28;
    local_3fc = local_404;
    if ((longlong)(-(((ulonglong)(byte)*local_3f8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3e8 = this + 0x28;
      local_3ec = *(BriefingMenu **)(this + 0x30);
      local_3e4 = local_3ec;
    }
    else {
      local_3f4 = this + 0x28;
      local_3f0 = this + 0x2c;
      local_3ec = local_3f0;
    }
    local_3e0 = local_3ec;
    meme::WstringData::WstringData(pWVar1,(wchar_t *)local_3ec,local_404);
  }
  local_3dc = &local_54c;
  local_550 = local_54c;
  if (local_54c == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3d0 = local_11c;
      local_3d4 = local_11c;
    }
    else {
      local_3d8 = acStack_123;
      local_3d4 = local_3d8;
    }
    local_3cc = local_3d4;
    if ((longlong)(-(((ulonglong)(byte)local_e8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3c0 = local_e0;
      local_3c4 = local_e0;
    }
    else {
      local_3c8 = acStack_e7;
      local_3c4 = local_3c8;
    }
    local_3bc = local_3c4;
    ref2::formatString((char *)&local_94,"Failed to register: %s in %s",ZEXT48(local_3c4),local_3d4)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_94 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3b0 = local_8c;
      local_3b4 = local_8c;
    }
    else {
      local_3b8 = auStack_93;
      local_3b4 = local_3b8;
    }
    local_3ac = local_3b4;
    _MessageBoxA(0,"Error RegisterData",local_3b4,0);
    std::string::~string(&local_94);
    local_558 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3a0 = local_11c;
      local_3a4 = local_11c;
    }
    else {
      local_3a8 = acStack_123;
      local_3a4 = local_3a8;
    }
    local_39c = local_3a4;
    meme::System::registerData(local_554,local_54c,local_3a4);
    local_558 = local_550;
  }
  *(Data **)(this + 0x34) = local_558;
  std::string::~string(&local_e8);
  uVar3 = 0;
  while( true ) {
    iVar4 = (int)uVar3;
    if (9 < iVar4) break;
    pcVar2 = "InfoMenuGeneralInfo%d";
    ref2::formatString((char *)&local_118,"InfoMenuGeneralInfo%d",uVar3 + 1);
    local_544 = *(System **)(this + 4);
    pWVar1 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar2);
    if (pWVar1 != (WstringData *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_118 << 0x20) >> 0x27) << 0x20) < 0) {
        local_390 = local_110;
        local_394 = local_110;
      }
      else {
        local_398 = acStack_117;
        local_394 = local_398;
      }
      local_38c = local_394;
      local_388 = this + iVar4 * 0xc + 0x38;
      if ((longlong)(-(((ulonglong)(byte)*local_388 << 0x20) >> 0x27) << 0x20) < 0) {
        local_37c = *(BriefingMenu **)(this + iVar4 * 0xc + 0x40);
        local_378 = this + iVar4 * 0xc + 0x38;
        local_374 = local_37c;
      }
      else {
        local_384 = this + iVar4 * 0xc + 0x38;
        local_380 = this + iVar4 * 0xc + 0x3c;
        local_37c = local_380;
      }
      local_370 = local_37c;
      meme::WstringData::WstringData(pWVar1,(wchar_t *)local_37c,local_394);
    }
    local_36c = &local_53c;
    local_540 = local_53c;
    if (local_53c == (Data *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
        local_360 = local_11c;
        local_364 = local_11c;
      }
      else {
        local_368 = acStack_123;
        local_364 = local_368;
      }
      local_35c = local_364;
      if ((longlong)(-(((ulonglong)(byte)local_118 << 0x20) >> 0x27) << 0x20) < 0) {
        local_350 = local_110;
        local_354 = local_110;
      }
      else {
        local_358 = acStack_117;
        local_354 = local_358;
      }
      local_34c = local_354;
      ref2::formatString((char *)&local_88,"Failed to register: %s in %s",local_354,local_364);
      if ((longlong)(-(((ulonglong)(byte)local_88 << 0x20) >> 0x27) << 0x20) < 0) {
        local_340 = local_80;
        local_344 = local_80;
      }
      else {
        local_348 = auStack_87;
        local_344 = local_348;
      }
      local_33c = local_344;
      _MessageBoxA(0,"Error RegisterData",local_344,0);
      std::string::~string(&local_88);
      local_548 = (Data *)0x0;
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
        local_330 = local_11c;
        local_334 = local_11c;
      }
      else {
        local_338 = acStack_123;
        local_334 = local_338;
      }
      local_32c = local_334;
      meme::System::registerData(local_544,local_53c,local_334);
      local_548 = local_540;
    }
    *(Data **)(this + (int)((uVar3 & 0xffffffff) << 2) + 0xb0) = local_548;
    pcVar2 = "InfoMenuComments%d";
    ref2::formatString((char *)&local_10c,"InfoMenuComments%d",uVar3 + 1);
    local_534 = *(System **)(this + 4);
    this_01 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar2);
    if (this_01 != (StringData *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_10c << 0x20) >> 0x27) << 0x20) < 0) {
        local_320 = local_104;
        local_324 = local_104;
      }
      else {
        local_328 = acStack_10b;
        local_324 = local_328;
      }
      local_31c = local_324;
      local_318 = this + iVar4 * 0xc + 0xd8;
      if ((longlong)(-(((ulonglong)(byte)*local_318 << 0x20) >> 0x27) << 0x20) < 0) {
        local_30c = *(BriefingMenu **)(this + iVar4 * 0xc + 0xe0);
        local_308 = this + iVar4 * 0xc + 0xd8;
        local_304 = local_30c;
      }
      else {
        local_314 = this + iVar4 * 0xc + 0xd8;
        local_310 = this + iVar4 * 0xc + 0xd9;
        local_30c = local_310;
      }
      local_300 = local_30c;
      meme::StringData::StringData(this_01,(char *)local_30c,local_324);
    }
    local_2fc = &local_52c;
    local_530 = local_52c;
    if (local_52c == (Data *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
        local_2f0 = local_11c;
        local_2f4 = local_11c;
      }
      else {
        local_2f8 = acStack_123;
        local_2f4 = local_2f8;
      }
      local_2ec = local_2f4;
      if ((longlong)(-(((ulonglong)(byte)local_10c << 0x20) >> 0x27) << 0x20) < 0) {
        local_2e0 = local_104;
        local_2e4 = local_104;
      }
      else {
        local_2e8 = acStack_10b;
        local_2e4 = local_2e8;
      }
      local_2dc = local_2e4;
      ref2::formatString((char *)&local_7c,"Failed to register: %s in %s",local_2e4,local_2f4);
      if ((longlong)(-(((ulonglong)(byte)local_7c << 0x20) >> 0x27) << 0x20) < 0) {
        local_2d0 = local_74;
        local_2d4 = local_74;
      }
      else {
        local_2d8 = auStack_7b;
        local_2d4 = local_2d8;
      }
      local_2cc = local_2d4;
      _MessageBoxA(0,"Error RegisterData",local_2d4,0);
      std::string::~string(&local_7c);
      local_538 = (Data *)0x0;
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
        local_2c0 = local_11c;
        local_2c4 = local_11c;
      }
      else {
        local_2c8 = acStack_123;
        local_2c4 = local_2c8;
      }
      local_2bc = local_2c4;
      meme::System::registerData(local_534,local_52c,local_2c4);
      local_538 = local_530;
    }
    *(Data **)(this + (int)((uVar3 & 0xffffffff) << 2) + 0x150) = local_538;
    std::string::~string(&local_10c);
    std::string::~string(&local_118);
    uVar3 = uVar3 + 1;
  }
  std::string::assign(&local_124,"Briefing");
  std::string::string(&local_dc,"BriefingText");
  local_524 = *(System **)(this + 4);
  pWVar1 = meme::Memory::operator_new((Memory *)0xc,(ulong)local_524);
  if (pWVar1 != (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_dc << 0x20) >> 0x27) << 0x20) < 0) {
      local_2b0 = local_d4;
      local_2b4 = local_d4;
    }
    else {
      local_2b8 = acStack_db;
      local_2b4 = local_2b8;
    }
    local_2a8 = this + 0x17c;
    local_2ac = local_2b4;
    if ((longlong)(-(((ulonglong)(byte)this[0x17c] << 0x20) >> 0x27) << 0x20) < 0) {
      local_298 = this + 0x17c;
      local_29c = *(BriefingMenu **)(this + 0x184);
      local_294 = local_29c;
    }
    else {
      local_2a4 = this + 0x17c;
      local_2a0 = this + 0x180;
      local_29c = local_2a0;
    }
    local_290 = local_29c;
    meme::WstringData::WstringData(pWVar1,(wchar_t *)local_29c,local_2b4);
  }
  local_28c = &local_51c;
  local_520 = local_51c;
  if (local_51c == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
      local_280 = local_11c;
      local_284 = local_11c;
    }
    else {
      local_288 = acStack_123;
      local_284 = local_288;
    }
    local_27c = local_284;
    if ((longlong)(-(((ulonglong)(byte)local_dc << 0x20) >> 0x27) << 0x20) < 0) {
      local_270 = local_d4;
      local_274 = local_d4;
    }
    else {
      local_278 = acStack_db;
      local_274 = local_278;
    }
    local_26c = local_274;
    ref2::formatString((char *)&local_70,"Failed to register: %s in %s",local_274,local_284);
    if ((longlong)(-(((ulonglong)(byte)local_70 << 0x20) >> 0x27) << 0x20) < 0) {
      local_260 = local_68;
      local_264 = local_68;
    }
    else {
      local_268 = auStack_6f;
      local_264 = local_268;
    }
    local_25c = local_264;
    _MessageBoxA(0,"Error RegisterData",local_264,0);
    std::string::~string(&local_70);
    local_528 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
      local_250 = local_11c;
      local_254 = local_11c;
    }
    else {
      local_258 = acStack_123;
      local_254 = local_258;
    }
    local_24c = local_254;
    meme::System::registerData(local_524,local_51c,local_254);
    local_528 = local_520;
  }
  *(Data **)(this + 0x188) = local_528;
  std::string::~string(&local_dc);
  pcVar2 = "ObjectivesText";
  std::string::string(&local_d0,"ObjectivesText");
  local_514 = *(System **)(this + 4);
  local_50c = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar2);
  if (local_50c != (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_240 = local_c8;
      local_244 = local_c8;
    }
    else {
      local_248 = acStack_cf;
      local_244 = local_248;
    }
    local_238 = this + 0x18c;
    local_23c = local_244;
    if ((longlong)(-(((ulonglong)(byte)*local_238 << 0x20) >> 0x27) << 0x20) < 0) {
      local_228 = this + 0x18c;
      local_22c = *(BriefingMenu **)(this + 0x194);
      local_224 = local_22c;
    }
    else {
      local_234 = this + 0x18c;
      local_230 = this + 400;
      local_22c = local_230;
    }
    local_220 = local_22c;
    meme::WstringData::WstringData(local_50c,(wchar_t *)local_22c,local_244);
  }
  local_21c = &local_50c;
  local_510 = (Data *)local_50c;
  if (local_50c == (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
      local_210 = local_11c;
      local_214 = local_11c;
    }
    else {
      local_218 = acStack_123;
      local_214 = local_218;
    }
    local_20c = local_214;
    if ((longlong)(-(((ulonglong)(byte)local_d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_200 = local_c8;
      local_204 = local_c8;
    }
    else {
      local_208 = acStack_cf;
      local_204 = local_208;
    }
    local_1fc = local_204;
    ref2::formatString((char *)&local_64,"Failed to register: %s in %s",local_204,local_214);
    if ((longlong)(-(((ulonglong)(byte)local_64 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1f0 = local_5c;
      local_1f4 = local_5c;
    }
    else {
      local_1f8 = auStack_63;
      local_1f4 = local_1f8;
    }
    local_1ec = local_1f4;
    _MessageBoxA(0,"Error RegisterData",local_1f4,0);
    std::string::~string(&local_64);
    local_518 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1e0 = local_11c;
      local_1e4 = local_11c;
    }
    else {
      local_1e8 = acStack_123;
      local_1e4 = local_1e8;
    }
    local_1dc = local_1e4;
    meme::System::registerData(local_514,(Data *)local_50c,local_1e4);
    local_518 = local_510;
  }
  *(Data **)(this + 0x198) = local_518;
  std::string::~string(&local_d0);
  pcVar2 = "HintsText";
  std::string::string(&local_c4,"HintsText");
  local_504 = *(System **)(this + 4);
  pWVar1 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar2);
  if (pWVar1 != (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_c4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1d0 = local_bc;
      local_1d4 = local_bc;
    }
    else {
      local_1d8 = acStack_c3;
      local_1d4 = local_1d8;
    }
    local_1c8 = this + 0x19c;
    local_1cc = local_1d4;
    if ((longlong)(-(((ulonglong)(byte)this[0x19c] << 0x20) >> 0x27) << 0x20) < 0) {
      local_1bc = *(BriefingMenu **)(this + 0x1a4);
      local_1b8 = this + 0x19c;
      local_1b4 = local_1bc;
    }
    else {
      local_1c4 = this + 0x19c;
      local_1c0 = this + 0x1a0;
      local_1bc = local_1c0;
    }
    local_1b0 = local_1bc;
    meme::WstringData::WstringData(pWVar1,(wchar_t *)local_1bc,local_1d4);
  }
  local_1ac = &local_4fc;
  local_500 = local_4fc;
  if (local_4fc == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1a0 = local_11c;
      local_1a4 = local_11c;
    }
    else {
      local_1a8 = acStack_123;
      local_1a4 = local_1a8;
    }
    local_19c = local_1a4;
    if ((longlong)(-(((ulonglong)(byte)local_c4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_194 = local_bc;
    }
    else {
      local_bc = acStack_c3;
      local_198 = local_bc;
    }
    local_190 = local_bc;
    ref2::formatString((char *)&local_58,"Failed to register: %s in %s",local_bc,local_1a4);
    if ((longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20) < 0) {
      local_188 = local_50;
    }
    else {
      local_50 = auStack_57;
      local_18c = local_50;
    }
    local_184 = local_50;
    _MessageBoxA(0,"Error RegisterData",local_50,0);
    std::string::~string(&local_58);
    local_508 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
      local_17c = local_11c;
      local_178 = local_11c;
    }
    else {
      local_180 = acStack_123;
      local_178 = local_180;
    }
    meme::System::registerData(local_504,local_4fc,local_178);
    local_508 = local_500;
  }
  *(Data **)(this + 0x1a8) = local_508;
  std::string::~string(&local_c4);
  pcVar2 = "BriefingPicture";
  std::string::string(&local_b8,"BriefingPicture");
  local_4f4 = *(System **)(this + 4);
  local_4ec = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar2);
  if (local_4ec != (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_b8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_170 = local_b0;
      local_16c = local_b0;
    }
    else {
      local_174 = acStack_b7;
      local_16c = local_174;
    }
    local_168 = this + 0x1ac;
    if ((longlong)(-(((ulonglong)(byte)*local_168 << 0x20) >> 0x27) << 0x20) < 0) {
      local_158 = *(BriefingMenu **)(this + 0x1b4);
      local_15c = local_158;
    }
    else {
      local_164 = this + 0x1ac;
      local_158 = this + 0x1ad;
      local_160 = local_158;
    }
    meme::StringData::StringData(local_4ec,(char *)local_158,local_16c);
  }
  local_4f0 = (Data *)local_4ec;
  if (local_4ec == (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
      local_150 = local_11c;
    }
    else {
      local_11c = acStack_123;
      local_154 = local_11c;
    }
    if ((longlong)(-(((ulonglong)(byte)local_b8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_144 = local_b0;
    }
    else {
      local_b0 = acStack_b7;
      local_148 = local_b0;
    }
    local_14c = local_11c;
    local_140 = local_b0;
    ref2::formatString((char *)&local_4c,"Failed to register: %s in %s",local_b0,local_11c);
    if ((longlong)(-(((ulonglong)(byte)local_4c << 0x20) >> 0x27) << 0x20) < 0) {
      local_138 = local_44;
    }
    else {
      local_44 = auStack_4b;
      local_13c = local_44;
    }
    local_134 = local_44;
    _MessageBoxA(0,"Error RegisterData",local_44,0);
    std::string::~string(&local_4c);
    local_4f8 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
      local_12c = local_11c;
    }
    else {
      local_11c = acStack_123;
      local_130 = local_11c;
    }
    local_128 = local_11c;
    meme::System::registerData(local_4f4,(Data *)local_4ec,local_11c);
    local_4f8 = local_4f0;
  }
  *(Data **)(this + 0x1b8) = local_4f8;
  std::string::~string(&local_b8);
  std::string::~string(&local_124);
  return 1;
}


