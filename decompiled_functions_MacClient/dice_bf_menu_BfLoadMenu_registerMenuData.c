/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::registerMenuData
 * Entry: 004c326c
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::menu::BfLoadMenu::registerMenuData() */

undefined1 __thiscall dice::bf::menu::BfLoadMenu::registerMenuData(BfLoadMenu *this)

{
  System *this_00;
  IntRefData *pIVar1;
  StringData *this_01;
  WstringData *pWVar2;
  BoolRefData *this_02;
  char *pcVar3;
  uint uVar4;
  Data *local_6cc;
  Data *local_6c8;
  System *local_6c4;
  Data *local_6c0;
  Data *local_6bc;
  System *local_6b8;
  Data *local_6b4;
  Data *local_6b0;
  System *local_6ac;
  Data *local_6a8;
  FloatRefData *local_6a4;
  System *local_6a0;
  Data *local_69c;
  Data *local_698;
  Data *local_694;
  System *local_690;
  Data *local_68c;
  Data *local_688;
  Data *local_684;
  System *local_680;
  Data *local_67c;
  Data *local_678;
  System *local_674;
  Data *local_670;
  Data *local_66c;
  Data *local_668;
  System *local_664;
  Data *local_660;
  StringData *local_65c;
  System *local_658;
  Data *local_654;
  Data *local_650;
  System *local_64c;
  Data *local_648;
  BoolRefData *local_644;
  string *local_640;
  string *local_63c;
  string *local_638;
  string *local_634;
  char *local_630;
  char *local_62c;
  string *local_628;
  char *local_624;
  char *local_620;
  Data **local_61c;
  char *local_618;
  char *local_614;
  char *local_610;
  char *local_60c;
  string *local_608;
  string *local_604;
  char *local_600;
  char *local_5fc;
  string *local_5f8;
  char *local_5f4;
  char *local_5f0;
  undefined1 *local_5ec;
  undefined1 *local_5e8;
  undefined1 *local_5e4;
  undefined1 *local_5e0;
  char *local_5dc;
  char *local_5d8;
  char *local_5d4;
  char *local_5d0;
  char *local_5cc;
  char *local_5c8;
  char *local_5c4;
  char *local_5c0;
  BfLoadMenu *local_5bc;
  BfLoadMenu *local_5b8;
  BfLoadMenu *local_5b4;
  BfLoadMenu *local_5b0;
  BfLoadMenu *local_5ac;
  BfLoadMenu *local_5a8;
  BfLoadMenu *local_5a4;
  Data **local_5a0;
  char *local_59c;
  char *local_598;
  char *local_594;
  char *local_590;
  char *local_58c;
  char *local_588;
  char *local_584;
  char *local_580;
  undefined1 *local_57c;
  undefined1 *local_578;
  undefined1 *local_574;
  undefined1 *local_570;
  char *local_56c;
  char *local_568;
  char *local_564;
  char *local_560;
  string *local_55c;
  string *local_558;
  char *local_554;
  char *local_550;
  string *local_54c;
  char *local_548;
  char *local_544;
  Data **local_540;
  char *local_53c;
  char *local_538;
  char *local_534;
  char *local_530;
  string *local_52c;
  string *local_528;
  char *local_524;
  char *local_520;
  string *local_51c;
  char *local_518;
  char *local_514;
  undefined1 *local_510;
  undefined1 *local_50c;
  undefined1 *local_508;
  undefined1 *local_504;
  char *local_500;
  char *local_4fc;
  char *local_4f8;
  char *local_4f4;
  string *local_4f0;
  string *local_4ec;
  char *local_4e8;
  char *local_4e4;
  string *local_4e0;
  char *local_4dc;
  char *local_4d8;
  FloatRefData **local_4d4;
  char *local_4d0;
  char *local_4cc;
  char *local_4c8;
  char *local_4c4;
  string *local_4c0;
  string *local_4bc;
  char *local_4b8;
  char *local_4b4;
  string *local_4b0;
  char *local_4ac;
  char *local_4a8;
  undefined1 *local_4a4;
  undefined1 *local_4a0;
  undefined1 *local_49c;
  undefined1 *local_498;
  char *local_494;
  char *local_490;
  char *local_48c;
  char *local_488;
  string *local_484;
  string *local_480;
  char *local_47c;
  char *local_478;
  string *local_474;
  char *local_470;
  char *local_46c;
  Data **local_468;
  char *local_464;
  char *local_460;
  char *local_45c;
  char *local_458;
  string *local_454;
  string *local_450;
  char *local_44c;
  char *local_448;
  string *local_444;
  char *local_440;
  char *local_43c;
  undefined1 *local_438;
  undefined1 *local_434;
  undefined1 *local_430;
  undefined1 *local_42c;
  char *local_428;
  char *local_424;
  char *local_420;
  char *local_41c;
  char *local_418;
  char *local_414;
  char *local_410;
  char *local_40c;
  BfLoadMenu *local_408;
  BfLoadMenu *local_404;
  BfLoadMenu *local_400;
  BfLoadMenu *local_3fc;
  BfLoadMenu *local_3f8;
  BfLoadMenu *local_3f4;
  BfLoadMenu *local_3f0;
  Data **local_3ec;
  char *local_3e8;
  char *local_3e4;
  char *local_3e0;
  char *local_3dc;
  char *local_3d8;
  char *local_3d4;
  char *local_3d0;
  char *local_3cc;
  undefined1 *local_3c8;
  undefined1 *local_3c4;
  undefined1 *local_3c0;
  undefined1 *local_3bc;
  char *local_3b8;
  char *local_3b4;
  char *local_3b0;
  char *local_3ac;
  char *local_3a8;
  char *local_3a4;
  char *local_3a0;
  char *local_39c;
  BfLoadMenu *local_398;
  BfLoadMenu *local_394;
  BfLoadMenu *local_390;
  BfLoadMenu *local_38c;
  BfLoadMenu *local_388;
  BfLoadMenu *local_384;
  BfLoadMenu *local_380;
  Data **local_37c;
  char *local_378;
  char *local_374;
  char *local_370;
  char *local_36c;
  char *local_368;
  char *local_364;
  char *local_360;
  char *local_35c;
  undefined1 *local_358;
  undefined1 *local_354;
  undefined1 *local_350;
  undefined1 *local_34c;
  char *local_348;
  char *local_344;
  char *local_340;
  char *local_33c;
  string *local_338;
  string *local_334;
  char *local_330;
  char *local_32c;
  string *local_328;
  char *local_324;
  char *local_320;
  Data **local_31c;
  string *local_318;
  string *local_314;
  char *local_310;
  char *local_30c;
  string *local_308;
  char *local_304;
  char *local_300;
  string *local_2fc;
  string *local_2f8;
  char *local_2f4;
  char *local_2f0;
  string *local_2ec;
  char *local_2e8;
  char *local_2e4;
  undefined1 *local_2e0;
  undefined1 *local_2dc;
  undefined1 *local_2d8;
  undefined1 *local_2d4;
  string *local_2d0;
  string *local_2cc;
  char *local_2c8;
  char *local_2c4;
  string *local_2c0;
  char *local_2bc;
  char *local_2b8;
  char *local_2b4;
  char *local_2b0;
  char *local_2ac;
  char *local_2a8;
  BfLoadMenu *local_2a4;
  BfLoadMenu *local_2a0;
  BfLoadMenu *local_29c;
  BfLoadMenu *local_298;
  BfLoadMenu *local_294;
  BfLoadMenu *local_290;
  BfLoadMenu *local_28c;
  StringData **local_288;
  char *local_284;
  char *local_280;
  char *local_27c;
  char *local_278;
  char *local_274;
  char *local_270;
  char *local_26c;
  char *local_268;
  undefined1 *local_264;
  undefined1 *local_260;
  undefined1 *local_25c;
  undefined1 *local_258;
  char *local_254;
  char *local_250;
  char *local_24c;
  char *local_248;
  string *local_244;
  string *local_240;
  char *local_23c;
  char *local_238;
  string *local_234;
  char *local_230;
  char *local_22c;
  Data **local_228;
  char *local_224;
  char *local_220;
  char *local_21c;
  char *local_218;
  string *local_214;
  string *local_210;
  char *local_20c;
  char *local_208;
  string *local_204;
  char *local_200;
  char *local_1fc;
  undefined1 *local_1f8;
  undefined1 *local_1f4;
  undefined1 *local_1f0;
  undefined1 *local_1ec;
  char *local_1e8;
  char *local_1e4;
  char *local_1e0;
  string *local_1dc;
  string *local_1d8;
  char *local_1d4;
  char *local_1d0;
  char *local_1cc;
  string *local_1c8;
  string *local_1c4;
  char *local_1c0;
  char *local_1bc;
  char *local_1b8;
  string *local_1b4;
  string *local_1b0;
  char *local_1ac;
  char *local_1a8;
  char *local_1a4;
  undefined1 *local_1a0;
  undefined1 *local_19c;
  undefined1 *local_198;
  string *local_194;
  string *local_190;
  char *local_18c;
  char *local_188;
  char *local_184;
  string local_180 [8];
  char *local_178;
  string local_174;
  char acStack_173 [7];
  char *local_16c;
  string local_168;
  char acStack_167 [7];
  char *local_160;
  string local_15c;
  char acStack_15b [7];
  char *local_154;
  string local_150;
  char acStack_14f [7];
  char *local_148;
  string local_144;
  char acStack_143 [7];
  char *local_13c;
  string local_138;
  char acStack_137 [7];
  char *local_130;
  string local_12c;
  char acStack_12b [7];
  char *local_124;
  string local_120;
  char acStack_11f [7];
  char *local_118;
  string local_114;
  char acStack_113 [7];
  char *local_10c;
  string local_108;
  char acStack_107 [7];
  char *local_100;
  string local_fc;
  char acStack_fb [7];
  char *local_f4;
  string local_f0;
  char acStack_ef [7];
  char *local_e8;
  string local_e4;
  char acStack_e3 [7];
  char *local_dc;
  string local_d8;
  char acStack_d7 [7];
  char *local_d0;
  string local_cc;
  undefined1 auStack_cb [7];
  undefined1 *local_c4;
  string local_c0;
  undefined1 auStack_bf [7];
  undefined1 *local_b8;
  string local_b4;
  undefined1 auStack_b3 [7];
  undefined1 *local_ac;
  string local_a8;
  undefined1 auStack_a7 [7];
  undefined1 *local_a0;
  string local_9c;
  undefined1 auStack_9b [7];
  undefined1 *local_94;
  string local_90;
  undefined1 auStack_8f [7];
  undefined1 *local_88;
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
  
  local_640 = local_180;
  for (uVar4 = 0; uVar4 < 3; uVar4 = uVar4 + 1) {
    *(undefined4 *)(local_640 + uVar4 * 4) = 0;
  }
  local_63c = local_640;
  std::string::assign(local_180,"Password");
  pcVar3 = "ShowPassword";
  std::string::string(&local_174,"ShowPassword");
  this_00 = *(System **)(this + 4);
  pIVar1 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  if (pIVar1 != (IntRefData *)0x0) {
    local_638 = &local_174;
    if ((longlong)(-(((ulonglong)(byte)local_174 << 0x20) >> 0x27) << 0x20) < 0) {
      local_628 = &local_174;
      local_624 = local_16c;
      local_62c = local_16c;
    }
    else {
      local_634 = &local_174;
      local_630 = acStack_173;
      local_62c = local_630;
    }
    local_620 = local_62c;
    meme::IntRefData::IntRefData(pIVar1,(int *)(this + 8),local_62c);
  }
  local_61c = &local_6cc;
  if (local_6cc == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_180[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_610 = local_178;
      local_614 = local_178;
    }
    else {
      local_618 = (char *)(local_180 + 1);
      local_614 = local_618;
    }
    local_608 = &local_174;
    local_60c = local_614;
    if ((longlong)(-(((ulonglong)(byte)local_174 << 0x20) >> 0x27) << 0x20) < 0) {
      local_5f8 = &local_174;
      local_5f4 = local_16c;
      local_5fc = local_16c;
    }
    else {
      local_604 = &local_174;
      local_600 = acStack_173;
      local_5fc = local_600;
    }
    local_5f0 = local_5fc;
    ref2::formatString((char *)&local_cc,"Failed to register: %s in %s",ZEXT48(local_5fc),local_614)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_cc << 0x20) >> 0x27) << 0x20) < 0) {
      local_5e4 = local_c4;
      local_5e8 = local_c4;
    }
    else {
      local_5ec = auStack_cb;
      local_5e8 = local_5ec;
    }
    local_5e0 = local_5e8;
    _MessageBoxA(0,"Error RegisterData",local_5e8,0);
    std::string::~string(&local_cc);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_180[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_5d4 = local_178;
      local_5d8 = local_178;
    }
    else {
      local_5dc = (char *)(local_180 + 1);
      local_5d8 = local_5dc;
    }
    local_5d0 = local_5d8;
    meme::System::registerData(this_00,local_6cc,local_5d8);
  }
  std::string::~string(&local_174);
  pcVar3 = "NewPassword";
  std::string::string(&local_168,"NewPassword");
  local_6c4 = *(System **)(this + 4);
  this_01 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar3);
  if (this_01 != (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_168 << 0x20) >> 0x27) << 0x20) < 0) {
      local_5c4 = local_160;
      local_5c8 = local_160;
    }
    else {
      local_5cc = acStack_167;
      local_5c8 = local_5cc;
    }
    local_5bc = this + 0xc;
    local_5c0 = local_5c8;
    if ((longlong)(-(((ulonglong)(byte)*local_5bc << 0x20) >> 0x27) << 0x20) < 0) {
      local_5b0 = *(BfLoadMenu **)(this + 0x14);
      local_5ac = this + 0xc;
      local_5a8 = local_5b0;
    }
    else {
      local_5b8 = this + 0xc;
      local_5b4 = this + 0xd;
      local_5b0 = local_5b4;
    }
    local_5a4 = local_5b0;
    meme::StringData::StringData(this_01,(char *)local_5b0,local_5c8);
  }
  local_5a0 = &local_6bc;
  local_6c0 = local_6bc;
  if (local_6bc == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_180[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_594 = local_178;
      local_598 = local_178;
    }
    else {
      local_59c = (char *)(local_180 + 1);
      local_598 = local_59c;
    }
    local_590 = local_598;
    if ((longlong)(-(((ulonglong)(byte)local_168 << 0x20) >> 0x27) << 0x20) < 0) {
      local_584 = local_160;
      local_588 = local_160;
    }
    else {
      local_58c = acStack_167;
      local_588 = local_58c;
    }
    local_580 = local_588;
    ref2::formatString((char *)&local_c0,"Failed to register: %s in %s",ZEXT48(local_588),local_598)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_c0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_574 = local_b8;
      local_578 = local_b8;
    }
    else {
      local_57c = auStack_bf;
      local_578 = local_57c;
    }
    local_570 = local_578;
    _MessageBoxA(0,"Error RegisterData",local_578,0);
    std::string::~string(&local_c0);
    local_6c8 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_180[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_564 = local_178;
      local_568 = local_178;
    }
    else {
      local_56c = (char *)(local_180 + 1);
      local_568 = local_56c;
    }
    local_560 = local_568;
    meme::System::registerData(local_6c4,local_6bc,local_568);
    local_6c8 = local_6c0;
  }
  *(Data **)(this + 0x18) = local_6c8;
  std::string::~string(&local_168);
  std::string::assign(local_180,"Join");
  pcVar3 = "ShowFailedToJoin";
  std::string::string(&local_15c,"ShowFailedToJoin");
  local_6b8 = *(System **)(this + 4);
  pIVar1 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  if (pIVar1 != (IntRefData *)0x0) {
    local_55c = &local_15c;
    if ((longlong)(-(((ulonglong)(byte)local_15c << 0x20) >> 0x27) << 0x20) < 0) {
      local_54c = &local_15c;
      local_548 = local_154;
      local_550 = local_154;
    }
    else {
      local_558 = &local_15c;
      local_554 = acStack_15b;
      local_550 = local_554;
    }
    local_544 = local_550;
    meme::IntRefData::IntRefData(pIVar1,(int *)(this + 0x34),local_550);
  }
  local_540 = &local_6b0;
  local_6b4 = local_6b0;
  if (local_6b0 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_180[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_534 = local_178;
      local_538 = local_178;
    }
    else {
      local_53c = (char *)(local_180 + 1);
      local_538 = local_53c;
    }
    local_52c = &local_15c;
    local_530 = local_538;
    if ((longlong)(-(((ulonglong)(byte)local_15c << 0x20) >> 0x27) << 0x20) < 0) {
      local_51c = &local_15c;
      local_518 = local_154;
      local_520 = local_154;
    }
    else {
      local_528 = &local_15c;
      local_524 = acStack_15b;
      local_520 = local_524;
    }
    local_514 = local_520;
    ref2::formatString((char *)&local_b4,"Failed to register: %s in %s",ZEXT48(local_520),local_538)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_b4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_508 = local_ac;
      local_50c = local_ac;
    }
    else {
      local_510 = auStack_b3;
      local_50c = local_510;
    }
    local_504 = local_50c;
    _MessageBoxA(0,"Error RegisterData",local_50c,0);
    std::string::~string(&local_b4);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_180[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_4f8 = local_178;
      local_4fc = local_178;
    }
    else {
      local_500 = (char *)(local_180 + 1);
      local_4fc = local_500;
    }
    local_4f4 = local_4fc;
    meme::System::registerData(local_6b8,local_6b0,local_4fc);
  }
  std::string::~string(&local_15c);
  std::string::assign(local_180,"Load");
  pcVar3 = "LoadPercent";
  std::string::string(&local_150,"LoadPercent");
  local_6ac = *(System **)(this + 4);
  local_6a4 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  if (local_6a4 != (FloatRefData *)0x0) {
    local_4f0 = &local_150;
    if ((longlong)(-(((ulonglong)(byte)local_150 << 0x20) >> 0x27) << 0x20) < 0) {
      local_4e0 = &local_150;
      local_4dc = local_148;
      local_4e4 = local_148;
    }
    else {
      local_4ec = &local_150;
      local_4e8 = acStack_14f;
      local_4e4 = local_4e8;
    }
    local_4d8 = local_4e4;
    meme::FloatRefData::FloatRefData(local_6a4,(float *)(this + 0x38),local_4e4);
  }
  local_4d4 = &local_6a4;
  local_6a8 = (Data *)local_6a4;
  if (local_6a4 == (FloatRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_180[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_4c8 = local_178;
      local_4cc = local_178;
    }
    else {
      local_4d0 = (char *)(local_180 + 1);
      local_4cc = local_4d0;
    }
    local_4c0 = &local_150;
    local_4c4 = local_4cc;
    if ((longlong)(-(((ulonglong)(byte)local_150 << 0x20) >> 0x27) << 0x20) < 0) {
      local_4b0 = &local_150;
      local_4ac = local_148;
      local_4b4 = local_148;
    }
    else {
      local_4bc = &local_150;
      local_4b8 = acStack_14f;
      local_4b4 = local_4b8;
    }
    local_4a8 = local_4b4;
    ref2::formatString((char *)&local_a8,"Failed to register: %s in %s",ZEXT48(local_4b4),local_4cc)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_a8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_49c = local_a0;
      local_4a0 = local_a0;
    }
    else {
      local_4a4 = auStack_a7;
      local_4a0 = local_4a4;
    }
    local_498 = local_4a0;
    _MessageBoxA(0,"Error RegisterData",local_4a0,0);
    std::string::~string(&local_a8);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_180[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_48c = local_178;
      local_490 = local_178;
    }
    else {
      local_494 = (char *)(local_180 + 1);
      local_490 = local_494;
    }
    local_488 = local_490;
    meme::System::registerData(local_6ac,(Data *)local_6a4,local_490);
  }
  std::string::~string(&local_150);
  pcVar3 = "LoadState";
  std::string::string(&local_144,"LoadState");
  local_6a0 = *(System **)(this + 4);
  pIVar1 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  if (pIVar1 != (IntRefData *)0x0) {
    local_484 = &local_144;
    if ((longlong)(-(((ulonglong)(byte)local_144 << 0x20) >> 0x27) << 0x20) < 0) {
      local_474 = &local_144;
      local_470 = local_13c;
      local_478 = local_13c;
    }
    else {
      local_480 = &local_144;
      local_47c = acStack_143;
      local_478 = local_47c;
    }
    local_46c = local_478;
    meme::IntRefData::IntRefData(pIVar1,(int *)(this + 0x3c),local_478);
  }
  local_468 = &local_698;
  local_69c = local_698;
  if (local_698 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_180[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_45c = local_178;
      local_460 = local_178;
    }
    else {
      local_464 = (char *)(local_180 + 1);
      local_460 = local_464;
    }
    local_454 = &local_144;
    local_458 = local_460;
    if ((longlong)(-(((ulonglong)(byte)local_144 << 0x20) >> 0x27) << 0x20) < 0) {
      local_444 = &local_144;
      local_440 = local_13c;
      local_448 = local_13c;
    }
    else {
      local_450 = &local_144;
      local_44c = acStack_143;
      local_448 = local_44c;
    }
    local_43c = local_448;
    ref2::formatString((char *)&local_9c,"Failed to register: %s in %s",ZEXT48(local_448),local_460)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_9c << 0x20) >> 0x27) << 0x20) < 0) {
      local_430 = local_94;
      local_434 = local_94;
    }
    else {
      local_438 = auStack_9b;
      local_434 = local_438;
    }
    local_42c = local_434;
    _MessageBoxA(0,"Error RegisterData",local_434,0);
    std::string::~string(&local_9c);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_180[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_420 = local_178;
      local_424 = local_178;
    }
    else {
      local_428 = (char *)(local_180 + 1);
      local_424 = local_428;
    }
    local_41c = local_424;
    meme::System::registerData(local_6a0,local_698,local_424);
  }
  std::string::~string(&local_144);
  std::string::string(&local_138,"LevelName");
  local_690 = *(System **)(this + 4);
  pWVar2 = meme::Memory::operator_new((Memory *)0xc,(ulong)local_690);
  if (pWVar2 != (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_138 << 0x20) >> 0x27) << 0x20) < 0) {
      local_410 = local_130;
      local_414 = local_130;
    }
    else {
      local_418 = acStack_137;
      local_414 = local_418;
    }
    local_408 = this + 0x40;
    local_40c = local_414;
    if ((longlong)(-(((ulonglong)(byte)*local_408 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3fc = *(BfLoadMenu **)(this + 0x48);
      local_3f8 = this + 0x40;
      local_3f4 = local_3fc;
    }
    else {
      local_404 = this + 0x40;
      local_400 = this + 0x44;
      local_3fc = local_400;
    }
    local_3f0 = local_3fc;
    meme::WstringData::WstringData(pWVar2,(wchar_t *)local_3fc,local_414);
  }
  local_3ec = &local_688;
  local_68c = local_688;
  if (local_688 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_180[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_3e0 = local_178;
      local_3e4 = local_178;
    }
    else {
      local_3e8 = (char *)(local_180 + 1);
      local_3e4 = local_3e8;
    }
    local_3dc = local_3e4;
    if ((longlong)(-(((ulonglong)(byte)local_138 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3d0 = local_130;
      local_3d4 = local_130;
    }
    else {
      local_3d8 = acStack_137;
      local_3d4 = local_3d8;
    }
    local_3cc = local_3d4;
    ref2::formatString((char *)&local_90,"Failed to register: %s in %s",local_3d4,local_3e4);
    if ((longlong)(-(((ulonglong)(byte)local_90 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3c0 = local_88;
      local_3c4 = local_88;
    }
    else {
      local_3c8 = auStack_8f;
      local_3c4 = local_3c8;
    }
    local_3bc = local_3c4;
    _MessageBoxA(0,"Error RegisterData",local_3c4,0);
    std::string::~string(&local_90);
    local_694 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_180[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_3b0 = local_178;
      local_3b4 = local_178;
    }
    else {
      local_3b8 = (char *)(local_180 + 1);
      local_3b4 = local_3b8;
    }
    local_3ac = local_3b4;
    meme::System::registerData(local_690,local_688,local_3b4);
    local_694 = local_68c;
  }
  *(Data **)(this + 0x4c) = local_694;
  std::string::~string(&local_138);
  std::string::string(&local_12c,"EscapeToCancel");
  std::string::string(&local_120,"Briefing");
  local_680 = *(System **)(this + 4);
  pWVar2 = meme::Memory::operator_new((Memory *)0xc,(ulong)local_680);
  if (pWVar2 != (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_12c << 0x20) >> 0x27) << 0x20) < 0) {
      local_3a0 = local_124;
      local_3a4 = local_124;
    }
    else {
      local_3a8 = acStack_12b;
      local_3a4 = local_3a8;
    }
    local_398 = this + 0x50;
    local_39c = local_3a4;
    if ((longlong)(-(((ulonglong)(byte)*local_398 << 0x20) >> 0x27) << 0x20) < 0) {
      local_388 = this + 0x50;
      local_38c = *(BfLoadMenu **)(this + 0x58);
      local_384 = local_38c;
    }
    else {
      local_394 = this + 0x50;
      local_390 = this + 0x54;
      local_38c = local_390;
    }
    local_380 = local_38c;
    meme::WstringData::WstringData(pWVar2,(wchar_t *)local_38c,local_3a4);
  }
  local_37c = &local_678;
  local_67c = local_678;
  if (local_678 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_120 << 0x20) >> 0x27) << 0x20) < 0) {
      local_370 = local_118;
      local_374 = local_118;
    }
    else {
      local_378 = acStack_11f;
      local_374 = local_378;
    }
    local_36c = local_374;
    if ((longlong)(-(((ulonglong)(byte)local_12c << 0x20) >> 0x27) << 0x20) < 0) {
      local_360 = local_124;
      local_364 = local_124;
    }
    else {
      local_368 = acStack_12b;
      local_364 = local_368;
    }
    local_35c = local_364;
    ref2::formatString((char *)&local_84,"Failed to register: %s in %s",ZEXT48(local_364),
                       ZEXT48(local_374));
    if ((longlong)(-(((ulonglong)(byte)local_84 << 0x20) >> 0x27) << 0x20) < 0) {
      local_350 = local_7c;
      local_354 = local_7c;
    }
    else {
      local_358 = auStack_83;
      local_354 = local_358;
    }
    local_34c = local_354;
    _MessageBoxA(0,"Error RegisterData",local_354,0);
    std::string::~string(&local_84);
    local_684 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_120 << 0x20) >> 0x27) << 0x20) < 0) {
      local_340 = local_118;
      local_344 = local_118;
    }
    else {
      local_348 = acStack_11f;
      local_344 = local_348;
    }
    local_33c = local_344;
    meme::System::registerData(local_680,local_678,local_344);
    local_684 = local_67c;
  }
  *(Data **)(this + 0x5c) = local_684;
  std::string::~string(&local_120);
  std::string::~string(&local_12c);
  std::string::string(&local_114,"TransitionEffect");
  pcVar3 = "";
  std::string::string(&local_108,"");
  local_674 = *(System **)(this + 4);
  pIVar1 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  if (pIVar1 != (IntRefData *)0x0) {
    local_338 = &local_114;
    if ((longlong)(-(((ulonglong)(byte)local_114 << 0x20) >> 0x27) << 0x20) < 0) {
      local_328 = &local_114;
      local_324 = local_10c;
      local_32c = local_10c;
    }
    else {
      local_334 = &local_114;
      local_330 = acStack_113;
      local_32c = local_330;
    }
    local_320 = local_32c;
    meme::IntRefData::IntRefData(pIVar1,(int *)(this + 0x60),local_32c);
  }
  local_31c = &local_66c;
  local_670 = local_66c;
  if (local_66c == (Data *)0x0) {
    local_318 = &local_108;
    if ((longlong)(-(((ulonglong)(byte)local_108 << 0x20) >> 0x27) << 0x20) < 0) {
      local_308 = &local_108;
      local_304 = local_100;
      local_30c = local_100;
    }
    else {
      local_314 = &local_108;
      local_310 = acStack_107;
      local_30c = local_310;
    }
    local_2fc = &local_114;
    local_300 = local_30c;
    if ((longlong)(-(((ulonglong)(byte)local_114 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2ec = &local_114;
      local_2e8 = local_10c;
      local_2f0 = local_10c;
    }
    else {
      local_2f8 = &local_114;
      local_2f4 = acStack_113;
      local_2f0 = local_2f4;
    }
    local_2e4 = local_2f0;
    ref2::formatString((char *)&local_78,"Failed to register: %s in %s",ZEXT48(local_2f0),
                       ZEXT48(local_30c));
    if ((longlong)(-(((ulonglong)(byte)local_78 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2d8 = local_70;
      local_2dc = local_70;
    }
    else {
      local_2e0 = auStack_77;
      local_2dc = local_2e0;
    }
    local_2d4 = local_2dc;
    _MessageBoxA(0,"Error RegisterData",local_2dc,0);
    std::string::~string(&local_78);
  }
  else {
    local_2d0 = &local_108;
    if ((longlong)(-(((ulonglong)(byte)local_108 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2c0 = &local_108;
      local_2bc = local_100;
      local_2c4 = local_100;
    }
    else {
      local_2cc = &local_108;
      local_2c8 = acStack_107;
      local_2c4 = local_2c8;
    }
    local_2b8 = local_2c4;
    meme::System::registerData(local_674,local_66c,local_2c4);
  }
  std::string::~string(&local_108);
  std::string::~string(&local_114);
  pcVar3 = "LoadPicture";
  std::string::string(&local_fc,"LoadPicture");
  local_664 = *(System **)(this + 4);
  local_65c = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar3);
  if (local_65c != (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_fc << 0x20) >> 0x27) << 0x20) < 0) {
      local_2ac = local_f4;
      local_2b0 = local_f4;
    }
    else {
      local_2b4 = acStack_fb;
      local_2b0 = local_2b4;
    }
    local_2a4 = this + 100;
    local_2a8 = local_2b0;
    if ((longlong)(-(((ulonglong)(byte)*local_2a4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_294 = this + 100;
      local_298 = *(BfLoadMenu **)(this + 0x6c);
      local_290 = local_298;
    }
    else {
      local_2a0 = this + 100;
      local_29c = this + 0x65;
      local_298 = local_29c;
    }
    local_28c = local_298;
    meme::StringData::StringData(local_65c,(char *)local_298,local_2b0);
  }
  local_288 = &local_65c;
  local_660 = (Data *)local_65c;
  if (local_65c == (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_180[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_27c = local_178;
      local_280 = local_178;
    }
    else {
      local_284 = (char *)(local_180 + 1);
      local_280 = local_284;
    }
    local_278 = local_280;
    if ((longlong)(-(((ulonglong)(byte)local_fc << 0x20) >> 0x27) << 0x20) < 0) {
      local_26c = local_f4;
      local_270 = local_f4;
    }
    else {
      local_274 = acStack_fb;
      local_270 = local_274;
    }
    local_268 = local_270;
    ref2::formatString((char *)&local_6c,"Failed to register: %s in %s",local_270,local_280);
    if ((longlong)(-(((ulonglong)(byte)local_6c << 0x20) >> 0x27) << 0x20) < 0) {
      local_25c = local_64;
      local_260 = local_64;
    }
    else {
      local_264 = auStack_6b;
      local_260 = local_264;
    }
    local_258 = local_260;
    _MessageBoxA(0,"Error RegisterData",local_260,0);
    std::string::~string(&local_6c);
    local_668 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_180[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_24c = local_178;
      local_250 = local_178;
    }
    else {
      local_254 = (char *)(local_180 + 1);
      local_250 = local_254;
    }
    local_248 = local_250;
    meme::System::registerData(local_664,(Data *)local_65c,local_250);
    local_668 = local_660;
  }
  *(Data **)(this + 0x70) = local_668;
  std::string::~string(&local_fc);
  pcVar3 = "ShowDefaultLoadingPicture";
  std::string::string(&local_f0,"ShowDefaultLoadingPicture");
  local_658 = *(System **)(this + 4);
  this_02 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar3);
  if (this_02 != (BoolRefData *)0x0) {
    local_244 = &local_f0;
    if ((longlong)(-(((ulonglong)(byte)local_f0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_234 = &local_f0;
      local_230 = local_e8;
      local_238 = local_e8;
    }
    else {
      local_240 = &local_f0;
      local_23c = acStack_ef;
      local_238 = local_23c;
    }
    local_22c = local_238;
    meme::BoolRefData::BoolRefData(this_02,this + 0x74,local_238);
  }
  local_228 = &local_650;
  local_654 = local_650;
  if (local_650 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_180[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_21c = local_178;
      local_220 = local_178;
    }
    else {
      local_224 = (char *)(local_180 + 1);
      local_220 = local_224;
    }
    local_214 = &local_f0;
    local_218 = local_220;
    if ((longlong)(-(((ulonglong)(byte)local_f0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_204 = &local_f0;
      local_200 = local_e8;
      local_208 = local_e8;
    }
    else {
      local_210 = &local_f0;
      local_20c = acStack_ef;
      local_208 = local_20c;
    }
    local_1fc = local_208;
    ref2::formatString((char *)&local_60,"Failed to register: %s in %s",local_208,local_220);
    if ((longlong)(-(((ulonglong)(byte)local_60 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1f0 = local_58;
      local_1f4 = local_58;
    }
    else {
      local_1f8 = auStack_5f;
      local_1f4 = local_1f8;
    }
    local_1ec = local_1f4;
    _MessageBoxA(0,"Error RegisterData",local_1f4,0);
    std::string::~string(&local_60);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_180[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_1e4 = local_178;
    }
    else {
      local_178 = (char *)(local_180 + 1);
      local_1e8 = local_178;
    }
    local_1e0 = local_178;
    meme::System::registerData(local_658,local_650,local_178);
  }
  std::string::~string(&local_f0);
  std::string::string(&local_e4,"ShowLoadingText");
  pcVar3 = "Loading";
  std::string::string(&local_d8,"Loading");
  local_64c = *(System **)(this + 4);
  local_644 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar3);
  if (local_644 != (BoolRefData *)0x0) {
    local_1dc = &local_e4;
    if ((longlong)(-(((ulonglong)(byte)local_e4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1d0 = local_dc;
      local_1cc = local_dc;
    }
    else {
      local_1d8 = &local_e4;
      local_1d4 = acStack_e3;
      local_1cc = local_1d4;
    }
    meme::BoolRefData::BoolRefData(local_644,this + 0x75,local_1cc);
  }
  local_648 = (Data *)local_644;
  if (local_644 == (BoolRefData *)0x0) {
    local_1c8 = &local_d8;
    if ((longlong)(-(((ulonglong)(byte)local_d8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1bc = local_d0;
    }
    else {
      local_1c4 = &local_d8;
      local_d0 = acStack_d7;
      local_1c0 = local_d0;
    }
    local_1b4 = &local_e4;
    if ((longlong)(-(((ulonglong)(byte)local_e4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1a8 = local_dc;
    }
    else {
      local_1b0 = &local_e4;
      local_dc = acStack_e3;
      local_1ac = local_dc;
    }
    local_1b8 = local_d0;
    local_1a4 = local_dc;
    ref2::formatString((char *)&local_54,"Failed to register: %s in %s",local_dc,ZEXT48(local_d0));
    if ((longlong)(-(((ulonglong)(byte)local_54 << 0x20) >> 0x27) << 0x20) < 0) {
      local_19c = local_4c;
    }
    else {
      local_4c = auStack_53;
      local_1a0 = local_4c;
    }
    local_198 = local_4c;
    _MessageBoxA(0,"Error RegisterData",local_4c,0);
    std::string::~string(&local_54);
  }
  else {
    local_194 = &local_d8;
    if ((longlong)(-(((ulonglong)(byte)local_d8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_188 = local_d0;
    }
    else {
      local_190 = &local_d8;
      local_d0 = acStack_d7;
      local_18c = local_d0;
    }
    local_184 = local_d0;
    meme::System::registerData(local_64c,(Data *)local_644,local_d0);
  }
  std::string::~string(&local_d8);
  std::string::~string(&local_e4);
  std::string::~string(local_180);
  return 1;
}


