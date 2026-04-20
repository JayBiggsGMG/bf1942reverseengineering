/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::registerMenuData
 * Entry: 004790a8
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::menu::Controls::registerMenuData() */

undefined1 __thiscall dice::bf::menu::Controls::registerMenuData(Controls *this)

{
  System *this_00;
  IntRefData *pIVar1;
  WstringData *pWVar2;
  int iVar3;
  BoolRefData *this_01;
  char *pcVar4;
  string *psVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  BoolRefData *local_5a4;
  System *local_5a0;
  Data *local_59c;
  Data *local_598;
  System *local_594;
  Data *local_590;
  BoolRefData *local_58c;
  System *local_588;
  Data *local_584;
  Data *local_580;
  Data *local_57c;
  System *local_578;
  Data *local_574;
  Data *local_570;
  Data *local_56c;
  System *local_568;
  Data *local_564;
  Data *local_560;
  Data *local_55c;
  System *local_558;
  Data *local_554;
  Data *local_550;
  System *local_54c;
  Data *local_548;
  Data *local_544;
  System *local_540;
  Data *local_53c;
  BoolRefData *local_538;
  string *local_534;
  string *local_530;
  string *local_52c;
  char *local_528;
  char *local_524;
  string *local_520;
  char *local_51c;
  char *local_518;
  BoolRefData **local_514;
  char *local_510;
  char *local_50c;
  char *local_508;
  char *local_504;
  string *local_500;
  string *local_4fc;
  char *local_4f8;
  char *local_4f4;
  string *local_4f0;
  char *local_4ec;
  char *local_4e8;
  undefined1 *local_4e4;
  undefined1 *local_4e0;
  undefined1 *local_4dc;
  undefined1 *local_4d8;
  char *local_4d4;
  char *local_4d0;
  char *local_4cc;
  char *local_4c8;
  string *local_4c4;
  string *local_4c0;
  char *local_4bc;
  char *local_4b8;
  string *local_4b4;
  char *local_4b0;
  char *local_4ac;
  Data **local_4a8;
  char *local_4a4;
  char *local_4a0;
  char *local_49c;
  char *local_498;
  string *local_494;
  string *local_490;
  char *local_48c;
  char *local_488;
  string *local_484;
  char *local_480;
  char *local_47c;
  undefined1 *local_478;
  undefined1 *local_474;
  undefined1 *local_470;
  undefined1 *local_46c;
  char *local_468;
  char *local_464;
  char *local_460;
  char *local_45c;
  string *local_458;
  string *local_454;
  char *local_450;
  char *local_44c;
  string *local_448;
  char *local_444;
  char *local_440;
  BoolRefData **local_43c;
  char *local_438;
  char *local_434;
  char *local_430;
  char *local_42c;
  string *local_428;
  string *local_424;
  char *local_420;
  char *local_41c;
  string *local_418;
  char *local_414;
  char *local_410;
  undefined1 *local_40c;
  undefined1 *local_408;
  undefined1 *local_404;
  undefined1 *local_400;
  char *local_3fc;
  char *local_3f8;
  char *local_3f4;
  char *local_3f0;
  string *local_3ec;
  string *local_3e8;
  char *local_3e4;
  char *local_3e0;
  string *local_3dc;
  char *local_3d8;
  char *local_3d4;
  Data **local_3d0;
  char *local_3cc;
  char *local_3c8;
  char *local_3c4;
  char *local_3c0;
  string *local_3bc;
  string *local_3b8;
  char *local_3b4;
  char *local_3b0;
  string *local_3ac;
  char *local_3a8;
  char *local_3a4;
  undefined1 *local_3a0;
  undefined1 *local_39c;
  undefined1 *local_398;
  undefined1 *local_394;
  char *local_390;
  char *local_38c;
  char *local_388;
  char *local_384;
  char *local_380;
  char *local_37c;
  char *local_378;
  char *local_374;
  Controls *local_370;
  Controls *local_36c;
  Controls *local_368;
  Controls *local_364;
  Controls *local_360;
  Controls *local_35c;
  Controls *local_358;
  Data **local_354;
  char *local_350;
  char *local_34c;
  char *local_348;
  char *local_344;
  char *local_340;
  char *local_33c;
  char *local_338;
  char *local_334;
  undefined1 *local_330;
  undefined1 *local_32c;
  undefined1 *local_328;
  undefined1 *local_324;
  char *local_320;
  char *local_31c;
  char *local_318;
  char *local_314;
  string *local_310;
  char *local_30c;
  char *local_308;
  char *local_304;
  char *local_300;
  Controls *local_2fc;
  Controls *local_2f8;
  Controls *local_2f4;
  Controls *local_2f0;
  Controls *local_2ec;
  Controls *local_2e8;
  Controls *local_2e4;
  Data **local_2e0;
  char *local_2dc;
  char *local_2d8;
  char *local_2d4;
  char *local_2d0;
  char *local_2cc;
  char *local_2c8;
  char *local_2c4;
  char *local_2c0;
  undefined1 *local_2bc;
  undefined1 *local_2b8;
  undefined1 *local_2b4;
  undefined1 *local_2b0;
  char *local_2ac;
  char *local_2a8;
  char *local_2a4;
  char *local_2a0;
  char *local_29c;
  char *local_298;
  char *local_294;
  char *local_290;
  Controls *local_28c;
  Controls *local_288;
  Controls *local_284;
  Controls *local_280;
  Controls *local_27c;
  Controls *local_278;
  Controls *local_274;
  Data **local_270;
  char *local_26c;
  char *local_268;
  char *local_264;
  char *local_260;
  char *local_25c;
  char *local_258;
  char *local_254;
  char *local_250;
  undefined1 *local_24c;
  undefined1 *local_248;
  undefined1 *local_244;
  undefined1 *local_240;
  char *local_23c;
  char *local_238;
  char *local_234;
  char *local_230;
  char *local_22c;
  char *local_228;
  char *local_224;
  char *local_220;
  Data **local_21c;
  char *local_218;
  char *local_214;
  char *local_210;
  char *local_20c;
  char *local_208;
  char *local_204;
  undefined1 *local_200;
  undefined1 *local_1fc;
  undefined1 *local_1f8;
  char *local_1f4;
  char *local_1f0;
  char *local_1ec;
  char *local_1e8;
  char *local_1e4;
  char *local_1e0;
  char *local_1dc;
  char *local_1d8;
  char *local_1d4;
  char *local_1d0;
  char *local_1cc;
  char *local_1c8;
  undefined1 *local_1c4;
  undefined1 *local_1c0;
  undefined1 *local_1bc;
  char *local_1b8;
  char *local_1b4;
  char *local_1b0;
  string local_1ac;
  char acStack_1ab [7];
  char *local_1a4;
  string asStack_1a0 [12];
  string local_194;
  char acStack_193 [7];
  char *local_18c;
  string local_188;
  char acStack_187 [7];
  char *local_180;
  string local_17c;
  char acStack_17b [7];
  char *local_174;
  string local_170;
  char acStack_16f [7];
  char *local_168;
  string local_164;
  char acStack_163 [7];
  char *local_15c;
  string local_158;
  char acStack_157 [7];
  char *local_150;
  string local_14c;
  char acStack_14b [7];
  char *local_144;
  string asStack_140 [12];
  string asStack_134 [12];
  string asStack_128 [12];
  string asStack_11c [12];
  string local_110;
  char acStack_10f [7];
  char *local_108;
  string local_104;
  char acStack_103 [7];
  char *local_fc;
  string local_f8;
  char acStack_f7 [7];
  char *local_f0;
  string local_ec;
  char acStack_eb [7];
  char *local_e4;
  string local_e0;
  char acStack_df [7];
  char *local_d8;
  string local_d4;
  char acStack_d3 [7];
  char *local_cc;
  string local_c8;
  char acStack_c7 [7];
  char *local_c0;
  string local_bc;
  char acStack_bb [7];
  char *local_b4;
  string local_b0;
  undefined1 auStack_af [7];
  undefined1 *local_a8;
  string local_a4;
  undefined1 auStack_a3 [7];
  undefined1 *local_9c;
  string local_98;
  undefined1 auStack_97 [7];
  undefined1 *local_90;
  string local_8c;
  undefined1 auStack_8b [7];
  undefined1 *local_84;
  string local_80;
  undefined1 auStack_7f [7];
  undefined1 *local_78;
  string local_74;
  undefined1 auStack_73 [7];
  undefined1 *local_6c;
  string local_68;
  undefined1 auStack_67 [7];
  undefined1 *local_60;
  string local_5c;
  undefined1 auStack_5b [7];
  undefined1 *local_54;
  string local_50;
  undefined1 auStack_4f [7];
  undefined1 *local_48;
  
  std::string::string(&local_1ac,"Options/Controls");
  pcVar4 = "WaitForKey";
  std::string::string(&local_194,"WaitForKey");
  this_00 = *(System **)(this + 4);
  local_5a4 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar4);
  if (local_5a4 != (BoolRefData *)0x0) {
    local_530 = &local_194;
    if ((longlong)(-(((ulonglong)(byte)local_194 << 0x20) >> 0x27) << 0x20) < 0) {
      local_520 = &local_194;
      local_51c = local_18c;
      local_524 = local_18c;
    }
    else {
      local_52c = &local_194;
      local_528 = acStack_193;
      local_524 = local_528;
    }
    local_518 = local_524;
    meme::BoolRefData::BoolRefData(local_5a4,this + 0x18,local_524);
  }
  local_514 = &local_5a4;
  if (local_5a4 == (BoolRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_1ac << 0x20) >> 0x27) << 0x20) < 0) {
      local_508 = local_1a4;
      local_50c = local_1a4;
    }
    else {
      local_510 = acStack_1ab;
      local_50c = local_510;
    }
    local_500 = &local_194;
    local_504 = local_50c;
    if ((longlong)(-(((ulonglong)(byte)local_194 << 0x20) >> 0x27) << 0x20) < 0) {
      local_4f0 = &local_194;
      local_4ec = local_18c;
      local_4f4 = local_18c;
    }
    else {
      local_4fc = &local_194;
      local_4f8 = acStack_193;
      local_4f4 = local_4f8;
    }
    local_4e8 = local_4f4;
    ref2::formatString((char *)&local_b0,"Failed to register: %s in %s",ZEXT48(local_4f4),local_50c)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_b0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_4dc = local_a8;
      local_4e0 = local_a8;
    }
    else {
      local_4e4 = auStack_af;
      local_4e0 = local_4e4;
    }
    local_4d8 = local_4e0;
    _MessageBoxA(0,"Error RegisterData",local_4e0,0);
    std::string::~string(&local_b0);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_1ac << 0x20) >> 0x27) << 0x20) < 0) {
      local_4cc = local_1a4;
      local_4d0 = local_1a4;
    }
    else {
      local_4d4 = acStack_1ab;
      local_4d0 = local_4d4;
    }
    local_4c8 = local_4d0;
    meme::System::registerData(this_00,(Data *)local_5a4,local_4d0);
  }
  std::string::~string(&local_194);
  std::string::string(&local_188,"ActiveKey");
  psVar5 = &local_1ac;
  std::operator+(&local_17c,(char *)psVar5);
  local_5a0 = *(System **)(this + 4);
  pIVar1 = meme::Memory::operator_new((Memory *)0x14,(ulong)psVar5);
  if (pIVar1 != (IntRefData *)0x0) {
    local_4c4 = &local_188;
    if ((longlong)(-(((ulonglong)(byte)local_188 << 0x20) >> 0x27) << 0x20) < 0) {
      local_4b4 = &local_188;
      local_4b0 = local_180;
      local_4b8 = local_180;
    }
    else {
      local_4c0 = &local_188;
      local_4bc = acStack_187;
      local_4b8 = local_4bc;
    }
    local_4ac = local_4b8;
    meme::IntRefData::IntRefData(pIVar1,(int *)(this + 0x1c),local_4b8);
  }
  local_4a8 = &local_598;
  local_59c = local_598;
  if (local_598 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
      local_49c = local_174;
      local_4a0 = local_174;
    }
    else {
      local_4a4 = acStack_17b;
      local_4a0 = local_4a4;
    }
    local_494 = &local_188;
    local_498 = local_4a0;
    if ((longlong)(-(((ulonglong)(byte)local_188 << 0x20) >> 0x27) << 0x20) < 0) {
      local_484 = &local_188;
      local_480 = local_180;
      local_488 = local_180;
    }
    else {
      local_490 = &local_188;
      local_48c = acStack_187;
      local_488 = local_48c;
    }
    local_47c = local_488;
    ref2::formatString((char *)&local_a4,"Failed to register: %s in %s",local_488,local_4a0);
    if ((longlong)(-(((ulonglong)(byte)local_a4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_470 = local_9c;
      local_474 = local_9c;
    }
    else {
      local_478 = auStack_a3;
      local_474 = local_478;
    }
    local_46c = local_474;
    _MessageBoxA(0,"Error RegisterData",local_474,0);
    std::string::~string(&local_a4);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
      local_460 = local_174;
      local_464 = local_174;
    }
    else {
      local_468 = acStack_17b;
      local_464 = local_468;
    }
    local_45c = local_464;
    meme::System::registerData(local_5a0,local_598,local_464);
  }
  std::string::~string(&local_17c);
  std::string::~string(&local_188);
  pcVar4 = "Alternate";
  std::string::string(&local_170,"Alternate");
  local_594 = *(System **)(this + 4);
  local_58c = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar4);
  if (local_58c != (BoolRefData *)0x0) {
    local_458 = &local_170;
    if ((longlong)(-(((ulonglong)(byte)local_170 << 0x20) >> 0x27) << 0x20) < 0) {
      local_448 = &local_170;
      local_444 = local_168;
      local_44c = local_168;
    }
    else {
      local_454 = &local_170;
      local_450 = acStack_16f;
      local_44c = local_450;
    }
    local_440 = local_44c;
    meme::BoolRefData::BoolRefData(local_58c,this + 0x20,local_44c);
  }
  local_43c = &local_58c;
  local_590 = (Data *)local_58c;
  if (local_58c == (BoolRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_1ac << 0x20) >> 0x27) << 0x20) < 0) {
      local_430 = local_1a4;
      local_434 = local_1a4;
    }
    else {
      local_438 = acStack_1ab;
      local_434 = local_438;
    }
    local_428 = &local_170;
    local_42c = local_434;
    if ((longlong)(-(((ulonglong)(byte)local_170 << 0x20) >> 0x27) << 0x20) < 0) {
      local_418 = &local_170;
      local_414 = local_168;
      local_41c = local_168;
    }
    else {
      local_424 = &local_170;
      local_420 = acStack_16f;
      local_41c = local_420;
    }
    local_410 = local_41c;
    ref2::formatString((char *)&local_98,"Failed to register: %s in %s",local_41c,local_434);
    if ((longlong)(-(((ulonglong)(byte)local_98 << 0x20) >> 0x27) << 0x20) < 0) {
      local_404 = local_90;
      local_408 = local_90;
    }
    else {
      local_40c = auStack_97;
      local_408 = local_40c;
    }
    local_400 = local_408;
    _MessageBoxA(0,"Error RegisterData",local_408,0);
    std::string::~string(&local_98);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_1ac << 0x20) >> 0x27) << 0x20) < 0) {
      local_3f4 = local_1a4;
      local_3f8 = local_1a4;
    }
    else {
      local_3fc = acStack_1ab;
      local_3f8 = local_3fc;
    }
    local_3f0 = local_3f8;
    meme::System::registerData(local_594,(Data *)local_58c,local_3f8);
  }
  std::string::~string(&local_170);
  pcVar4 = "Tab";
  std::string::string(&local_164,"Tab");
  local_588 = *(System **)(this + 4);
  pIVar1 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar4);
  if (pIVar1 != (IntRefData *)0x0) {
    local_3ec = &local_164;
    if ((longlong)(-(((ulonglong)(byte)local_164 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3dc = &local_164;
      local_3d8 = local_15c;
      local_3e0 = local_15c;
    }
    else {
      local_3e8 = &local_164;
      local_3e4 = acStack_163;
      local_3e0 = local_3e4;
    }
    local_3d4 = local_3e0;
    meme::IntRefData::IntRefData(pIVar1,(int *)(this + 0x24),local_3e0);
  }
  local_3d0 = &local_580;
  local_584 = local_580;
  if (local_580 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_1ac << 0x20) >> 0x27) << 0x20) < 0) {
      local_3c4 = local_1a4;
      local_3c8 = local_1a4;
    }
    else {
      local_3cc = acStack_1ab;
      local_3c8 = local_3cc;
    }
    local_3bc = &local_164;
    local_3c0 = local_3c8;
    if ((longlong)(-(((ulonglong)(byte)local_164 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3ac = &local_164;
      local_3a8 = local_15c;
      local_3b0 = local_15c;
    }
    else {
      local_3b8 = &local_164;
      local_3b4 = acStack_163;
      local_3b0 = local_3b4;
    }
    local_3a4 = local_3b0;
    ref2::formatString((char *)&local_8c,"Failed to register: %s in %s",ZEXT48(local_3b0),local_3c8)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_8c << 0x20) >> 0x27) << 0x20) < 0) {
      local_398 = local_84;
      local_39c = local_84;
    }
    else {
      local_3a0 = auStack_8b;
      local_39c = local_3a0;
    }
    local_394 = local_39c;
    _MessageBoxA(0,"Error RegisterData",local_39c,0);
    std::string::~string(&local_8c);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_1ac << 0x20) >> 0x27) << 0x20) < 0) {
      local_388 = local_1a4;
      local_38c = local_1a4;
    }
    else {
      local_390 = acStack_1ab;
      local_38c = local_390;
    }
    local_384 = local_38c;
    meme::System::registerData(local_588,local_580,local_38c);
  }
  std::string::~string(&local_164);
  std::string::string(&local_158,"ConflictText");
  psVar5 = &local_1ac;
  std::operator+(&local_14c,(char *)psVar5);
  local_578 = *(System **)(this + 4);
  pWVar2 = meme::Memory::operator_new((Memory *)0xc,(ulong)psVar5);
  if (pWVar2 != (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_158 << 0x20) >> 0x27) << 0x20) < 0) {
      local_378 = local_150;
      local_37c = local_150;
    }
    else {
      local_380 = acStack_157;
      local_37c = local_380;
    }
    local_370 = this + 0x28;
    local_374 = local_37c;
    if ((longlong)(-(((ulonglong)(byte)*local_370 << 0x20) >> 0x27) << 0x20) < 0) {
      local_364 = *(Controls **)(this + 0x30);
      local_360 = this + 0x28;
      local_35c = local_364;
    }
    else {
      local_36c = this + 0x28;
      local_368 = this + 0x2c;
      local_364 = local_368;
    }
    local_358 = local_364;
    meme::WstringData::WstringData(pWVar2,(wchar_t *)local_364,local_37c);
  }
  local_354 = &local_570;
  local_574 = local_570;
  if (local_570 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_14c << 0x20) >> 0x27) << 0x20) < 0) {
      local_348 = local_144;
      local_34c = local_144;
    }
    else {
      local_350 = acStack_14b;
      local_34c = local_350;
    }
    local_344 = local_34c;
    if ((longlong)(-(((ulonglong)(byte)local_158 << 0x20) >> 0x27) << 0x20) < 0) {
      local_338 = local_150;
      local_33c = local_150;
    }
    else {
      local_340 = acStack_157;
      local_33c = local_340;
    }
    local_334 = local_33c;
    ref2::formatString((char *)&local_80,"Failed to register: %s in %s",ZEXT48(local_33c),local_34c)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_80 << 0x20) >> 0x27) << 0x20) < 0) {
      local_328 = local_78;
      local_32c = local_78;
    }
    else {
      local_330 = auStack_7f;
      local_32c = local_330;
    }
    local_324 = local_32c;
    _MessageBoxA(0,"Error RegisterData",local_32c,0);
    std::string::~string(&local_80);
    local_57c = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_14c << 0x20) >> 0x27) << 0x20) < 0) {
      local_318 = local_144;
      local_31c = local_144;
    }
    else {
      local_320 = acStack_14b;
      local_31c = local_320;
    }
    local_314 = local_31c;
    meme::System::registerData(local_578,local_570,local_31c);
    local_57c = local_574;
  }
  *(Data **)(this + 0x34) = local_57c;
  std::string::~string(&local_14c);
  std::string::~string(&local_158);
  for (uVar7 = 0; iVar8 = (int)uVar7, iVar8 < 0x53; uVar7 = uVar7 + 1) {
    local_534 = asStack_1a0;
    for (uVar6 = 0; uVar6 < 3; uVar6 = uVar6 + 1) {
      *(undefined4 *)(local_534 + uVar6 * 4) = 0;
    }
    local_310 = local_534;
    iVar3 = getControl(this,iVar8);
    if (iVar3 == 1) {
      std::operator+(asStack_140,(char *)&local_1ac);
      std::string::assign(asStack_1a0,asStack_140);
      std::string::~string(asStack_140);
    }
    else {
      iVar3 = getControl(this,iVar8);
      if (iVar3 == 2) {
        std::operator+(asStack_134,(char *)&local_1ac);
        std::string::assign(asStack_1a0,asStack_134);
        std::string::~string(asStack_134);
      }
      else {
        iVar3 = getControl(this,iVar8);
        if (iVar3 == 3) {
          std::operator+(asStack_128,(char *)&local_1ac);
          std::string::assign(asStack_1a0,asStack_128);
          std::string::~string(asStack_128);
        }
        else {
          iVar3 = getControl(this,iVar8);
          if (iVar3 == 4) {
            std::operator+(asStack_11c,(char *)&local_1ac);
            std::string::assign(asStack_1a0,asStack_11c);
            std::string::~string(asStack_11c);
          }
        }
      }
    }
    ref2::formatString((char *)&local_110,"Key%d",uVar7 + 1);
    psVar5 = asStack_1a0;
    std::operator+(&local_104,(char *)psVar5);
    local_568 = *(System **)(this + 4);
    pWVar2 = meme::Memory::operator_new((Memory *)0xc,(ulong)psVar5);
    if (pWVar2 != (WstringData *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_110 << 0x20) >> 0x27) << 0x20) < 0) {
        local_304 = local_108;
        local_308 = local_108;
      }
      else {
        local_30c = acStack_10f;
        local_308 = local_30c;
      }
      local_300 = local_308;
      local_2fc = this + iVar8 * 0xc + 0x80;
      if ((longlong)(-(((ulonglong)(byte)*local_2fc << 0x20) >> 0x27) << 0x20) < 0) {
        local_2f0 = *(Controls **)(this + iVar8 * 0xc + 0x88);
        local_2ec = this + iVar8 * 0xc + 0x80;
        local_2e8 = local_2f0;
      }
      else {
        local_2f8 = this + iVar8 * 0xc + 0x80;
        local_2f4 = this + iVar8 * 0xc + 0x84;
        local_2f0 = local_2f4;
      }
      local_2e4 = local_2f0;
      meme::WstringData::WstringData(pWVar2,(wchar_t *)local_2f0,local_308);
    }
    local_2e0 = &local_560;
    local_564 = local_560;
    if (local_560 == (Data *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_104 << 0x20) >> 0x27) << 0x20) < 0) {
        local_2d4 = local_fc;
        local_2d8 = local_fc;
      }
      else {
        local_2dc = acStack_103;
        local_2d8 = local_2dc;
      }
      local_2d0 = local_2d8;
      if ((longlong)(-(((ulonglong)(byte)local_110 << 0x20) >> 0x27) << 0x20) < 0) {
        local_2c4 = local_108;
        local_2c8 = local_108;
      }
      else {
        local_2cc = acStack_10f;
        local_2c8 = local_2cc;
      }
      local_2c0 = local_2c8;
      ref2::formatString((char *)&local_74,"Failed to register: %s in %s",local_2c8,
                         ZEXT48(local_2d8));
      if ((longlong)(-(((ulonglong)(byte)local_74 << 0x20) >> 0x27) << 0x20) < 0) {
        local_2b4 = local_6c;
        local_2b8 = local_6c;
      }
      else {
        local_2bc = auStack_73;
        local_2b8 = local_2bc;
      }
      local_2b0 = local_2b8;
      _MessageBoxA(0,"Error RegisterData",local_2b8,0);
      std::string::~string(&local_74);
      local_56c = (Data *)0x0;
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_104 << 0x20) >> 0x27) << 0x20) < 0) {
        local_2a4 = local_fc;
        local_2a8 = local_fc;
      }
      else {
        local_2ac = acStack_103;
        local_2a8 = local_2ac;
      }
      local_2a0 = local_2a8;
      meme::System::registerData(local_568,local_560,local_2a8);
      local_56c = local_564;
    }
    *(Data **)(this + (int)((uVar7 & 0xffffffff) << 2) + 0x854) = local_56c;
    std::string::~string(&local_104);
    std::string::~string(&local_110);
    ref2::formatString((char *)&local_f8,"AltKey%d",uVar7 + 1);
    psVar5 = asStack_1a0;
    std::operator+(&local_ec,(char *)psVar5);
    local_558 = *(System **)(this + 4);
    pWVar2 = meme::Memory::operator_new((Memory *)0xc,(ulong)psVar5);
    if (pWVar2 != (WstringData *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
        local_294 = local_f0;
        local_298 = local_f0;
      }
      else {
        local_29c = acStack_f7;
        local_298 = local_29c;
      }
      local_290 = local_298;
      local_28c = this + iVar8 * 0xc + 0x9a0;
      if ((longlong)(-(((ulonglong)(byte)*local_28c << 0x20) >> 0x27) << 0x20) < 0) {
        local_27c = this + iVar8 * 0xc + 0x9a0;
        local_280 = *(Controls **)(this + iVar8 * 0xc + 0x9a8);
        local_278 = local_280;
      }
      else {
        local_288 = this + iVar8 * 0xc + 0x9a0;
        local_284 = this + iVar8 * 0xc + 0x9a4;
        local_280 = local_284;
      }
      local_274 = local_280;
      meme::WstringData::WstringData(pWVar2,(wchar_t *)local_280,local_298);
    }
    local_270 = &local_550;
    local_554 = local_550;
    if (local_550 == (Data *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_ec << 0x20) >> 0x27) << 0x20) < 0) {
        local_264 = local_e4;
        local_268 = local_e4;
      }
      else {
        local_26c = acStack_eb;
        local_268 = local_26c;
      }
      local_260 = local_268;
      if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
        local_254 = local_f0;
        local_258 = local_f0;
      }
      else {
        local_25c = acStack_f7;
        local_258 = local_25c;
      }
      local_250 = local_258;
      ref2::formatString((char *)&local_68,"Failed to register: %s in %s",ZEXT48(local_258),
                         local_268);
      if ((longlong)(-(((ulonglong)(byte)local_68 << 0x20) >> 0x27) << 0x20) < 0) {
        local_244 = local_60;
        local_248 = local_60;
      }
      else {
        local_24c = auStack_67;
        local_248 = local_24c;
      }
      local_240 = local_248;
      _MessageBoxA(0,"Error RegisterData",local_248,0);
      std::string::~string(&local_68);
      local_55c = (Data *)0x0;
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_ec << 0x20) >> 0x27) << 0x20) < 0) {
        local_234 = local_e4;
        local_238 = local_e4;
      }
      else {
        local_23c = acStack_eb;
        local_238 = local_23c;
      }
      local_230 = local_238;
      meme::System::registerData(local_558,local_550,local_238);
      local_55c = local_554;
    }
    *(Data **)(this + (int)((uVar7 & 0xffffffff) << 2) + 0x1174) = local_55c;
    std::string::~string(&local_ec);
    std::string::~string(&local_f8);
    this[iVar8 + 0x1366] = (Controls)0x0;
    ref2::formatString((char *)&local_e0,"Conflict%d",uVar7 + 1);
    psVar5 = asStack_1a0;
    std::operator+(&local_d4,(char *)psVar5);
    local_54c = *(System **)(this + 4);
    this_01 = meme::Memory::operator_new((Memory *)0x10,(ulong)psVar5);
    if (this_01 != (BoolRefData *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_e0 << 0x20) >> 0x27) << 0x20) < 0) {
        local_224 = local_d8;
        local_228 = local_d8;
      }
      else {
        local_22c = acStack_df;
        local_228 = local_22c;
      }
      local_220 = local_228;
      meme::BoolRefData::BoolRefData(this_01,this + iVar8 + 0x1366,local_228);
    }
    local_21c = &local_544;
    local_548 = local_544;
    if (local_544 == (Data *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_d4 << 0x20) >> 0x27) << 0x20) < 0) {
        local_214 = local_cc;
        local_210 = local_cc;
      }
      else {
        local_218 = acStack_d3;
        local_210 = local_218;
      }
      if ((longlong)(-(((ulonglong)(byte)local_e0 << 0x20) >> 0x27) << 0x20) < 0) {
        local_208 = local_d8;
        local_204 = local_d8;
      }
      else {
        local_20c = acStack_df;
        local_204 = local_20c;
      }
      ref2::formatString((char *)&local_5c,"Failed to register: %s in %s",local_204,
                         ZEXT48(local_210));
      if ((longlong)(-(((ulonglong)(byte)local_5c << 0x20) >> 0x27) << 0x20) < 0) {
        local_1fc = local_54;
        local_1f8 = local_54;
      }
      else {
        local_200 = auStack_5b;
        local_1f8 = local_200;
      }
      _MessageBoxA(0,"Error RegisterData",local_1f8,0);
      std::string::~string(&local_5c);
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_d4 << 0x20) >> 0x27) << 0x20) < 0) {
        local_1f0 = local_cc;
        local_1ec = local_cc;
      }
      else {
        local_1f4 = acStack_d3;
        local_1ec = local_1f4;
      }
      meme::System::registerData(local_54c,local_544,local_1ec);
    }
    std::string::~string(&local_d4);
    std::string::~string(&local_e0);
    this[iVar8 + 0x13b9] = (Controls)0x0;
    ref2::formatString((char *)&local_c8,"AltConflict%d",uVar7 + 1);
    psVar5 = asStack_1a0;
    std::operator+(&local_bc,(char *)psVar5);
    local_540 = *(System **)(this + 4);
    local_538 = meme::Memory::operator_new((Memory *)0x10,(ulong)psVar5);
    if (local_538 != (BoolRefData *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
        local_1e4 = local_c0;
        local_1e0 = local_c0;
      }
      else {
        local_1e8 = acStack_c7;
        local_1e0 = local_1e8;
      }
      meme::BoolRefData::BoolRefData(local_538,this + iVar8 + 0x13b9,local_1e0);
    }
    local_53c = (Data *)local_538;
    if (local_538 == (BoolRefData *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_bc << 0x20) >> 0x27) << 0x20) < 0) {
        local_1d8 = local_b4;
        local_1d4 = local_b4;
      }
      else {
        local_1dc = acStack_bb;
        local_1d4 = local_1dc;
      }
      if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
        local_1cc = local_c0;
        local_1c8 = local_c0;
      }
      else {
        local_1d0 = acStack_c7;
        local_1c8 = local_1d0;
      }
      ref2::formatString((char *)&local_50,"Failed to register: %s in %s",local_1c8,
                         ZEXT48(local_1d4));
      if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
        local_1c0 = local_48;
        local_1bc = local_48;
      }
      else {
        local_1c4 = auStack_4f;
        local_1bc = local_1c4;
      }
      _MessageBoxA(0,"Error RegisterData",local_1bc,0);
      std::string::~string(&local_50);
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_bc << 0x20) >> 0x27) << 0x20) < 0) {
        local_1b4 = local_b4;
        local_1b0 = local_b4;
      }
      else {
        local_1b8 = acStack_bb;
        local_1b0 = local_1b8;
      }
      meme::System::registerData(local_540,(Data *)local_538,local_1b0);
    }
    std::string::~string(&local_bc);
    std::string::~string(&local_c8);
    std::string::~string(asStack_1a0);
  }
  (**(code **)(**(int **)(this + 8) + 0xc))();
  (**(code **)(**(int **)(this + 0xc) + 4))();
  (**(code **)(**(int **)(this + 0x10) + 0xc))();
  (**(code **)(**(int **)(this + 0x14) + 0xc))();
  std::string::~string(&local_1ac);
  return 1;
}


