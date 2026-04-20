/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::registerMenuData
 * Entry: 004cb314
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::menu::Filter::registerMenuData() */

undefined1 __thiscall dice::bf::menu::Filter::registerMenuData(Filter *this)

{
  StringData *pSVar1;
  BfEditData *pBVar2;
  BoolRefData *pBVar3;
  undefined1 uVar4;
  char *pcVar5;
  Data *pDVar6;
  char *pcVar7;
  int local_82c;
  int local_828;
  BfEditData *local_824;
  int local_820;
  int local_81c;
  BfListBoxData *local_818;
  Data *local_814;
  System *local_810;
  Data *local_80c;
  StringData *local_808;
  Data *local_804;
  System *local_800;
  Data *local_7fc;
  Data *local_7f8;
  Data *local_7f4;
  System *local_7f0;
  Data *local_7ec;
  Data *local_7e8;
  Data *local_7e4;
  System *local_7e0;
  Data *local_7dc;
  Data *local_7d8;
  Data *local_7d4;
  System *local_7d0;
  Data *local_7cc;
  StringData *local_7c8;
  System *local_7c4;
  Data *local_7c0;
  Data *local_7bc;
  System *local_7b8;
  Data *local_7b4;
  Data *local_7b0;
  System *local_7ac;
  Data *local_7a8;
  Data *local_7a4;
  System *local_7a0;
  Data *local_79c;
  Data *local_798;
  System *local_794;
  Data *local_790;
  BoolRefData *local_78c;
  System *local_788;
  Data *local_784;
  Data *local_780;
  System *local_77c;
  Data *local_778;
  Data *local_774;
  Data *local_770;
  System *local_76c;
  Data *local_768;
  WstringData *local_764;
  char *local_760;
  char *local_75c;
  char *local_758;
  char *local_754;
  Filter *local_750;
  Filter *local_74c;
  Filter *local_748;
  Filter *local_744;
  Filter *local_740;
  Filter *local_73c;
  Filter *local_738;
  StringData **local_734;
  char *local_730;
  char *local_72c;
  char *local_728;
  char *local_724;
  char *local_720;
  char *local_71c;
  char *local_718;
  char *local_714;
  undefined1 *local_710;
  undefined1 *local_70c;
  undefined1 *local_708;
  undefined1 *local_704;
  char *local_700;
  char *local_6fc;
  char *local_6f8;
  char *local_6f4;
  char *local_6f0;
  char *local_6ec;
  char *local_6e8;
  char *local_6e4;
  Filter *local_6e0;
  Filter *local_6dc;
  Filter *local_6d8;
  Filter *local_6d4;
  Filter *local_6d0;
  Filter *local_6cc;
  Filter *local_6c8;
  Data **local_6c4;
  char *local_6c0;
  char *local_6bc;
  char *local_6b8;
  char *local_6b4;
  char *local_6b0;
  char *local_6ac;
  char *local_6a8;
  char *local_6a4;
  undefined1 *local_6a0;
  undefined1 *local_69c;
  undefined1 *local_698;
  undefined1 *local_694;
  char *local_690;
  char *local_68c;
  char *local_688;
  char *local_684;
  char *local_680;
  char *local_67c;
  char *local_678;
  char *local_674;
  Filter *local_670;
  Filter *local_66c;
  Filter *local_668;
  Filter *local_664;
  Filter *local_660;
  Filter *local_65c;
  Filter *local_658;
  Data **local_654;
  char *local_650;
  char *local_64c;
  char *local_648;
  char *local_644;
  char *local_640;
  char *local_63c;
  char *local_638;
  char *local_634;
  undefined1 *local_630;
  undefined1 *local_62c;
  undefined1 *local_628;
  undefined1 *local_624;
  char *local_620;
  char *local_61c;
  char *local_618;
  char *local_614;
  char *local_610;
  char *local_60c;
  char *local_608;
  char *local_604;
  Filter *local_600;
  Filter *local_5fc;
  Filter *local_5f8;
  Filter *local_5f4;
  Filter *local_5f0;
  Filter *local_5ec;
  Filter *local_5e8;
  Data **local_5e4;
  char *local_5e0;
  char *local_5dc;
  char *local_5d8;
  char *local_5d4;
  char *local_5d0;
  char *local_5cc;
  char *local_5c8;
  char *local_5c4;
  undefined1 *local_5c0;
  undefined1 *local_5bc;
  undefined1 *local_5b8;
  undefined1 *local_5b4;
  char *local_5b0;
  char *local_5ac;
  char *local_5a8;
  char *local_5a4;
  char *local_5a0;
  char *local_59c;
  char *local_598;
  char *local_594;
  Filter *local_590;
  Filter *local_58c;
  Filter *local_588;
  Filter *local_584;
  Filter *local_580;
  Filter *local_57c;
  Filter *local_578;
  StringData **local_574;
  char *local_570;
  char *local_56c;
  char *local_568;
  char *local_564;
  char *local_560;
  char *local_55c;
  char *local_558;
  char *local_554;
  undefined1 *local_550;
  undefined1 *local_54c;
  undefined1 *local_548;
  undefined1 *local_544;
  char *local_540;
  char *local_53c;
  char *local_538;
  char *local_534;
  int *local_530;
  char *local_52c;
  char *local_528;
  char *local_524;
  char *local_520;
  int *local_51c;
  char *local_518;
  char *local_514;
  char *local_510;
  char *local_50c;
  BfEditData **local_508;
  char *local_504;
  char *local_500;
  char *local_4fc;
  char *local_4f8;
  int *local_4f4;
  char *local_4f0;
  char *local_4ec;
  char *local_4e8;
  char *local_4e4;
  int *local_4e0;
  char *local_4dc;
  char *local_4d8;
  char *local_4d4;
  char *local_4d0;
  string *local_4cc;
  string *local_4c8;
  char *local_4c4;
  char *local_4c0;
  string *local_4bc;
  char *local_4b8;
  char *local_4b4;
  Data **local_4b0;
  char *local_4ac;
  char *local_4a8;
  char *local_4a4;
  char *local_4a0;
  string *local_49c;
  string *local_498;
  char *local_494;
  char *local_490;
  string *local_48c;
  char *local_488;
  char *local_484;
  undefined1 *local_480;
  undefined1 *local_47c;
  undefined1 *local_478;
  undefined1 *local_474;
  char *local_470;
  char *local_46c;
  char *local_468;
  char *local_464;
  string *local_460;
  string *local_45c;
  char *local_458;
  char *local_454;
  string *local_450;
  char *local_44c;
  char *local_448;
  Data **local_444;
  char *local_440;
  char *local_43c;
  char *local_438;
  char *local_434;
  string *local_430;
  string *local_42c;
  char *local_428;
  char *local_424;
  string *local_420;
  char *local_41c;
  char *local_418;
  undefined1 *local_414;
  undefined1 *local_410;
  undefined1 *local_40c;
  undefined1 *local_408;
  char *local_404;
  char *local_400;
  char *local_3fc;
  char *local_3f8;
  string *local_3f4;
  string *local_3f0;
  char *local_3ec;
  char *local_3e8;
  string *local_3e4;
  char *local_3e0;
  char *local_3dc;
  Data **local_3d8;
  char *local_3d4;
  char *local_3d0;
  char *local_3cc;
  char *local_3c8;
  string *local_3c4;
  string *local_3c0;
  char *local_3bc;
  char *local_3b8;
  string *local_3b4;
  char *local_3b0;
  char *local_3ac;
  undefined1 *local_3a8;
  undefined1 *local_3a4;
  undefined1 *local_3a0;
  undefined1 *local_39c;
  char *local_398;
  char *local_394;
  char *local_390;
  char *local_38c;
  string *local_388;
  string *local_384;
  char *local_380;
  char *local_37c;
  string *local_378;
  char *local_374;
  char *local_370;
  Data **local_36c;
  char *local_368;
  char *local_364;
  char *local_360;
  char *local_35c;
  string *local_358;
  string *local_354;
  char *local_350;
  char *local_34c;
  string *local_348;
  char *local_344;
  char *local_340;
  undefined1 *local_33c;
  undefined1 *local_338;
  undefined1 *local_334;
  undefined1 *local_330;
  char *local_32c;
  char *local_328;
  char *local_324;
  char *local_320;
  string *local_31c;
  string *local_318;
  char *local_314;
  char *local_310;
  string *local_30c;
  char *local_308;
  char *local_304;
  BoolRefData **local_300;
  char *local_2fc;
  char *local_2f8;
  char *local_2f4;
  char *local_2f0;
  string *local_2ec;
  string *local_2e8;
  char *local_2e4;
  char *local_2e0;
  string *local_2dc;
  char *local_2d8;
  char *local_2d4;
  undefined1 *local_2d0;
  undefined1 *local_2cc;
  undefined1 *local_2c8;
  undefined1 *local_2c4;
  char *local_2c0;
  char *local_2bc;
  char *local_2b8;
  char *local_2b4;
  string *local_2b0;
  string *local_2ac;
  char *local_2a8;
  char *local_2a4;
  string *local_2a0;
  char *local_29c;
  char *local_298;
  Data **local_294;
  char *local_290;
  char *local_28c;
  char *local_288;
  char *local_284;
  string *local_280;
  string *local_27c;
  char *local_278;
  char *local_274;
  string *local_270;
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
  char *local_1ec;
  char *local_1e8;
  char *local_1e4;
  char *local_1e0;
  char *local_1dc;
  char *local_1d8;
  Filter *local_1d4;
  Filter *local_1d0;
  Filter *local_1cc;
  Filter *local_1c8;
  Filter *local_1c4;
  char *local_1c0;
  char *local_1bc;
  char *local_1b8;
  char *local_1b4;
  char *local_1b0;
  char *local_1ac;
  undefined1 *local_1a8;
  undefined1 *local_1a4;
  undefined1 *local_1a0;
  char *local_19c;
  char *local_198;
  char *local_194;
  char *local_190;
  char *local_18c;
  char *local_188;
  string local_184;
  char acStack_183 [7];
  char *local_17c;
  string local_178;
  char acStack_177 [7];
  char *local_170;
  string local_16c;
  char acStack_16b [7];
  char *local_164;
  string local_160;
  char acStack_15f [7];
  char *local_158;
  string local_154;
  char acStack_153 [7];
  char *local_14c;
  string local_148;
  char acStack_147 [7];
  char *local_140;
  string local_13c;
  char acStack_13b [7];
  char *local_134;
  string local_130;
  char acStack_12f [7];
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
  undefined1 auStack_db [7];
  undefined1 *local_d4;
  string local_d0;
  undefined1 auStack_cf [7];
  undefined1 *local_c8;
  string local_c4;
  undefined1 auStack_c3 [7];
  undefined1 *local_bc;
  string local_b8;
  undefined1 auStack_b7 [7];
  undefined1 *local_b0;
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
  
  pcVar7 = "Error RegisterData";
  std::string::string(&local_184,"Filter");
  pcVar5 = "ServerFilter";
  std::string::string(&local_178,"ServerFilter");
  local_810 = *(System **)(this + 4);
  local_808 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar5);
  if (local_808 != (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_178 << 0x20) >> 0x27) << 0x20) < 0) {
      local_758 = local_170;
      local_75c = local_170;
    }
    else {
      local_760 = acStack_177;
      local_75c = local_760;
    }
    local_750 = this + 0xc;
    local_754 = local_75c;
    if ((longlong)(-(((ulonglong)(byte)*local_750 << 0x20) >> 0x27) << 0x20) < 0) {
      local_740 = this + 0xc;
      local_744 = *(Filter **)(this + 0x14);
      local_73c = local_744;
    }
    else {
      local_74c = this + 0xc;
      local_748 = this + 0xd;
      local_744 = local_748;
    }
    local_738 = local_744;
    meme::StringData::StringData(local_808,(char *)local_744,local_75c);
  }
  local_734 = &local_808;
  local_80c = (Data *)local_808;
  if (local_808 == (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
      local_728 = local_17c;
      local_72c = local_17c;
    }
    else {
      local_730 = acStack_183;
      local_72c = local_730;
    }
    local_724 = local_72c;
    if ((longlong)(-(((ulonglong)(byte)local_178 << 0x20) >> 0x27) << 0x20) < 0) {
      local_718 = local_170;
      local_71c = local_170;
    }
    else {
      local_720 = acStack_177;
      local_71c = local_720;
    }
    local_714 = local_71c;
    ref2::formatString((char *)&local_dc,"Failed to register: %s in %s",ZEXT48(local_71c),local_72c)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_dc << 0x20) >> 0x27) << 0x20) < 0) {
      local_708 = local_d4;
      local_70c = local_d4;
    }
    else {
      local_710 = auStack_db;
      local_70c = local_710;
    }
    local_704 = local_70c;
    _MessageBoxA(0,"Error RegisterData",local_70c,0);
    std::string::~string(&local_dc);
    local_814 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
      local_6f8 = local_17c;
      local_6fc = local_17c;
    }
    else {
      local_700 = acStack_183;
      local_6fc = local_700;
    }
    local_6f4 = local_6fc;
    meme::System::registerData(local_810,(Data *)local_808,local_6fc);
    local_814 = local_80c;
  }
  *(Data **)(this + 0x18) = local_814;
  std::string::~string(&local_178);
  pcVar5 = "PlayersFilter";
  std::string::string(&local_16c,"PlayersFilter");
  local_800 = *(System **)(this + 4);
  pSVar1 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar5);
  if (pSVar1 != (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_16c << 0x20) >> 0x27) << 0x20) < 0) {
      local_6e8 = local_164;
      local_6ec = local_164;
    }
    else {
      local_6f0 = acStack_16b;
      local_6ec = local_6f0;
    }
    local_6e0 = this + 0x1c;
    local_6e4 = local_6ec;
    if ((longlong)(-(((ulonglong)(byte)*local_6e0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_6d0 = this + 0x1c;
      local_6d4 = *(Filter **)(this + 0x24);
      local_6cc = local_6d4;
    }
    else {
      local_6dc = this + 0x1c;
      local_6d8 = this + 0x1d;
      local_6d4 = local_6d8;
    }
    local_6c8 = local_6d4;
    meme::StringData::StringData(pSVar1,(char *)local_6d4,local_6ec);
  }
  local_6c4 = &local_7f8;
  local_7fc = local_7f8;
  if (local_7f8 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
      local_6b8 = local_17c;
      local_6bc = local_17c;
    }
    else {
      local_6c0 = acStack_183;
      local_6bc = local_6c0;
    }
    local_6b4 = local_6bc;
    if ((longlong)(-(((ulonglong)(byte)local_16c << 0x20) >> 0x27) << 0x20) < 0) {
      local_6a8 = local_164;
      local_6ac = local_164;
    }
    else {
      local_6b0 = acStack_16b;
      local_6ac = local_6b0;
    }
    local_6a4 = local_6ac;
    ref2::formatString((char *)&local_d0,"Failed to register: %s in %s",local_6ac,local_6bc);
    if ((longlong)(-(((ulonglong)(byte)local_d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_698 = local_c8;
      local_69c = local_c8;
    }
    else {
      local_6a0 = auStack_cf;
      local_69c = local_6a0;
    }
    local_694 = local_69c;
    _MessageBoxA(0,"Error RegisterData",local_69c,0);
    std::string::~string(&local_d0);
    local_804 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
      local_688 = local_17c;
      local_68c = local_17c;
    }
    else {
      local_690 = acStack_183;
      local_68c = local_690;
    }
    local_684 = local_68c;
    meme::System::registerData(local_800,local_7f8,local_68c);
    local_804 = local_7fc;
  }
  *(Data **)(this + 0x28) = local_804;
  std::string::~string(&local_16c);
  pcVar5 = "PingFilter";
  std::string::string(&local_160,"PingFilter");
  local_7f0 = *(System **)(this + 4);
  pSVar1 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar5);
  if (pSVar1 != (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_160 << 0x20) >> 0x27) << 0x20) < 0) {
      local_678 = local_158;
      local_67c = local_158;
    }
    else {
      local_680 = acStack_15f;
      local_67c = local_680;
    }
    local_670 = this + 0x34;
    local_674 = local_67c;
    if ((longlong)(-(((ulonglong)(byte)*local_670 << 0x20) >> 0x27) << 0x20) < 0) {
      local_660 = this + 0x34;
      local_664 = *(Filter **)(this + 0x3c);
      local_65c = local_664;
    }
    else {
      local_66c = this + 0x34;
      local_668 = this + 0x35;
      local_664 = local_668;
    }
    local_658 = local_664;
    meme::StringData::StringData(pSVar1,(char *)local_664,local_67c);
  }
  local_654 = &local_7e8;
  local_7ec = local_7e8;
  if (local_7e8 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
      local_648 = local_17c;
      local_64c = local_17c;
    }
    else {
      local_650 = acStack_183;
      local_64c = local_650;
    }
    local_644 = local_64c;
    if ((longlong)(-(((ulonglong)(byte)local_160 << 0x20) >> 0x27) << 0x20) < 0) {
      local_638 = local_158;
      local_63c = local_158;
    }
    else {
      local_640 = acStack_15f;
      local_63c = local_640;
    }
    local_634 = local_63c;
    ref2::formatString((char *)&local_c4,"Failed to register: %s in %s",local_63c,local_64c);
    if ((longlong)(-(((ulonglong)(byte)local_c4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_628 = local_bc;
      local_62c = local_bc;
    }
    else {
      local_630 = auStack_c3;
      local_62c = local_630;
    }
    local_624 = local_62c;
    _MessageBoxA(0,"Error RegisterData",local_62c,0);
    std::string::~string(&local_c4);
    local_7f4 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
      local_618 = local_17c;
      local_61c = local_17c;
    }
    else {
      local_620 = acStack_183;
      local_61c = local_620;
    }
    local_614 = local_61c;
    meme::System::registerData(local_7f0,local_7e8,local_61c);
    local_7f4 = local_7ec;
  }
  *(Data **)(this + 0x40) = local_7f4;
  std::string::~string(&local_160);
  pcVar5 = "GameFilter";
  std::string::string(&local_154,"GameFilter");
  local_7e0 = *(System **)(this + 4);
  pSVar1 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar5);
  if (pSVar1 != (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_154 << 0x20) >> 0x27) << 0x20) < 0) {
      local_608 = local_14c;
      local_60c = local_14c;
    }
    else {
      local_610 = acStack_153;
      local_60c = local_610;
    }
    local_600 = this + 0x4c;
    local_604 = local_60c;
    if ((longlong)(-(((ulonglong)(byte)*local_600 << 0x20) >> 0x27) << 0x20) < 0) {
      local_5f0 = this + 0x4c;
      local_5f4 = *(Filter **)(this + 0x54);
      local_5ec = local_5f4;
    }
    else {
      local_5fc = this + 0x4c;
      local_5f8 = this + 0x4d;
      local_5f4 = local_5f8;
    }
    local_5e8 = local_5f4;
    meme::StringData::StringData(pSVar1,(char *)local_5f4,local_60c);
  }
  local_5e4 = &local_7d8;
  local_7dc = local_7d8;
  if (local_7d8 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
      local_5d8 = local_17c;
      local_5dc = local_17c;
    }
    else {
      local_5e0 = acStack_183;
      local_5dc = local_5e0;
    }
    local_5d4 = local_5dc;
    if ((longlong)(-(((ulonglong)(byte)local_154 << 0x20) >> 0x27) << 0x20) < 0) {
      local_5c8 = local_14c;
      local_5cc = local_14c;
    }
    else {
      local_5d0 = acStack_153;
      local_5cc = local_5d0;
    }
    local_5c4 = local_5cc;
    ref2::formatString((char *)&local_b8,"Failed to register: %s in %s",local_5cc,local_5dc);
    if ((longlong)(-(((ulonglong)(byte)local_b8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_5b8 = local_b0;
      local_5bc = local_b0;
    }
    else {
      local_5c0 = auStack_b7;
      local_5bc = local_5c0;
    }
    local_5b4 = local_5bc;
    _MessageBoxA(0,"Error RegisterData",local_5bc,0);
    std::string::~string(&local_b8);
    local_7e4 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
      local_5a8 = local_17c;
      local_5ac = local_17c;
    }
    else {
      local_5b0 = acStack_183;
      local_5ac = local_5b0;
    }
    local_5a4 = local_5ac;
    meme::System::registerData(local_7e0,local_7d8,local_5ac);
    local_7e4 = local_7dc;
  }
  *(Data **)(this + 0x58) = local_7e4;
  std::string::~string(&local_154);
  pcVar5 = "MapFilter";
  std::string::string(&local_148,"MapFilter");
  local_7d0 = *(System **)(this + 4);
  local_7c8 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar5);
  if (local_7c8 != (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_148 << 0x20) >> 0x27) << 0x20) < 0) {
      local_598 = local_140;
      local_59c = local_140;
    }
    else {
      local_5a0 = acStack_147;
      local_59c = local_5a0;
    }
    local_590 = this + 0x5c;
    local_594 = local_59c;
    if ((longlong)(-(((ulonglong)(byte)this[0x5c] << 0x20) >> 0x27) << 0x20) < 0) {
      local_584 = *(Filter **)(this + 100);
      local_580 = this + 0x5c;
      local_57c = local_584;
    }
    else {
      local_58c = this + 0x5c;
      local_588 = this + 0x5d;
      local_584 = local_588;
    }
    local_578 = local_584;
    meme::StringData::StringData(local_7c8,(char *)local_584,local_59c);
  }
  local_574 = &local_7c8;
  local_7cc = (Data *)local_7c8;
  if (local_7c8 == (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
      local_568 = local_17c;
      local_56c = local_17c;
    }
    else {
      local_570 = acStack_183;
      local_56c = local_570;
    }
    local_564 = local_56c;
    if ((longlong)(-(((ulonglong)(byte)local_148 << 0x20) >> 0x27) << 0x20) < 0) {
      local_558 = local_140;
      local_55c = local_140;
    }
    else {
      local_560 = acStack_147;
      local_55c = local_560;
    }
    local_554 = local_55c;
    ref2::formatString((char *)&local_ac,"Failed to register: %s in %s",ZEXT48(local_55c),local_56c)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_ac << 0x20) >> 0x27) << 0x20) < 0) {
      local_548 = local_a4;
      local_54c = local_a4;
    }
    else {
      local_550 = auStack_ab;
      local_54c = local_550;
    }
    local_544 = local_54c;
    pSVar1 = (StringData *)pcVar7;
    _MessageBoxA(0,"Error RegisterData",local_54c,0);
    std::string::~string(&local_ac);
    local_7d4 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
      local_538 = local_17c;
      local_53c = local_17c;
    }
    else {
      local_540 = acStack_183;
      local_53c = local_540;
    }
    local_534 = local_53c;
    pSVar1 = local_7c8;
    meme::System::registerData(local_7d0,(Data *)local_7c8,local_53c);
    local_7d4 = local_7cc;
  }
  *(Data **)(this + 0x68) = local_7d4;
  std::string::~string(&local_148);
  pBVar2 = meme::Memory::operator_new((Memory *)0x1c,(ulong)pSVar1);
  if (pBVar2 != (BfEditData *)0x0) {
    meme::BfEditData::BfEditData(pBVar2,"FilterServerEditData");
  }
  local_530 = &local_82c;
  *(int *)(this + 0x6c) = local_82c;
  if (local_82c == 0) {
    std::string::~string(&local_184);
    uVar4 = 0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
      local_524 = local_17c;
      local_528 = local_17c;
    }
    else {
      local_52c = acStack_183;
      local_528 = local_52c;
    }
    local_520 = local_528;
    pDVar6 = *(Data **)(this + 0x6c);
    meme::System::registerData(*(System **)(this + 4),pDVar6,local_528);
    pBVar2 = meme::Memory::operator_new((Memory *)0x1c,(ulong)pDVar6);
    if (pBVar2 != (BfEditData *)0x0) {
      meme::BfEditData::BfEditData(pBVar2,"FilterPlayersEditData");
    }
    local_51c = &local_828;
    *(int *)(this + 0x70) = local_828;
    if (local_828 == 0) {
      std::string::~string(&local_184);
      uVar4 = 0;
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
        local_510 = local_17c;
        local_514 = local_17c;
      }
      else {
        local_518 = acStack_183;
        local_514 = local_518;
      }
      local_50c = local_514;
      pDVar6 = *(Data **)(this + 0x70);
      meme::System::registerData(*(System **)(this + 4),pDVar6,local_514);
      local_824 = meme::Memory::operator_new((Memory *)0x1c,(ulong)pDVar6);
      if (local_824 != (BfEditData *)0x0) {
        meme::BfEditData::BfEditData(local_824,"FilterPingEditData");
      }
      local_508 = &local_824;
      *(BfEditData **)(this + 0x74) = local_824;
      if (local_824 == (BfEditData *)0x0) {
        std::string::~string(&local_184);
        uVar4 = 0;
      }
      else {
        if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
          local_4fc = local_17c;
          local_500 = local_17c;
        }
        else {
          local_504 = acStack_183;
          local_500 = local_504;
        }
        local_4f8 = local_500;
        pDVar6 = *(Data **)(this + 0x74);
        meme::System::registerData(*(System **)(this + 4),pDVar6,local_500);
        pBVar2 = meme::Memory::operator_new((Memory *)0x1c,(ulong)pDVar6);
        if (pBVar2 != (BfEditData *)0x0) {
          meme::BfEditData::BfEditData(pBVar2,"FilterGameTypeEditData");
        }
        local_4f4 = &local_820;
        *(int *)(this + 0x78) = local_820;
        if (local_820 == 0) {
          std::string::~string(&local_184);
          uVar4 = 0;
        }
        else {
          if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
            local_4e8 = local_17c;
            local_4ec = local_17c;
          }
          else {
            local_4f0 = acStack_183;
            local_4ec = local_4f0;
          }
          local_4e4 = local_4ec;
          pDVar6 = *(Data **)(this + 0x78);
          meme::System::registerData(*(System **)(this + 4),pDVar6,local_4ec);
          pBVar2 = meme::Memory::operator_new((Memory *)0x1c,(ulong)pDVar6);
          if (pBVar2 != (BfEditData *)0x0) {
            meme::BfEditData::BfEditData(pBVar2,"FilterMapEditData");
          }
          local_4e0 = &local_81c;
          *(int *)(this + 0x7c) = local_81c;
          if (local_81c == 0) {
            std::string::~string(&local_184);
            uVar4 = 0;
          }
          else {
            if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
              local_4d4 = local_17c;
              local_4d8 = local_17c;
            }
            else {
              local_4dc = acStack_183;
              local_4d8 = local_4dc;
            }
            local_4d0 = local_4d8;
            meme::System::registerData(*(System **)(this + 4),*(Data **)(this + 0x7c),local_4d8);
            pcVar5 = "NonPasswordFilter";
            std::string::string(&local_13c,"NonPasswordFilter");
            local_7c4 = *(System **)(this + 4);
            pBVar3 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar5);
            if (pBVar3 != (BoolRefData *)0x0) {
              local_4cc = &local_13c;
              if ((longlong)(-(((ulonglong)(byte)local_13c << 0x20) >> 0x27) << 0x20) < 0) {
                local_4bc = &local_13c;
                local_4b8 = local_134;
                local_4c0 = local_134;
              }
              else {
                local_4c8 = &local_13c;
                local_4c4 = acStack_13b;
                local_4c0 = local_4c4;
              }
              local_4b4 = local_4c0;
              meme::BoolRefData::BoolRefData(pBVar3,this + 0x80,local_4c0);
            }
            local_4b0 = &local_7bc;
            local_7c0 = local_7bc;
            if (local_7bc == (Data *)0x0) {
              if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
                local_4a4 = local_17c;
                local_4a8 = local_17c;
              }
              else {
                local_4ac = acStack_183;
                local_4a8 = local_4ac;
              }
              local_49c = &local_13c;
              local_4a0 = local_4a8;
              if ((longlong)(-(((ulonglong)(byte)local_13c << 0x20) >> 0x27) << 0x20) < 0) {
                local_48c = &local_13c;
                local_488 = local_134;
                local_490 = local_134;
              }
              else {
                local_498 = &local_13c;
                local_494 = acStack_13b;
                local_490 = local_494;
              }
              local_484 = local_490;
              ref2::formatString((char *)&local_a0,"Failed to register: %s in %s",ZEXT48(local_490),
                                 local_4a8);
              if ((longlong)(-(((ulonglong)(byte)local_a0 << 0x20) >> 0x27) << 0x20) < 0) {
                local_478 = local_98;
                local_47c = local_98;
              }
              else {
                local_480 = auStack_9f;
                local_47c = local_480;
              }
              local_474 = local_47c;
              _MessageBoxA(0,"Error RegisterData",local_47c,0);
              std::string::~string(&local_a0);
            }
            else {
              if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
                local_468 = local_17c;
                local_46c = local_17c;
              }
              else {
                local_470 = acStack_183;
                local_46c = local_470;
              }
              local_464 = local_46c;
              meme::System::registerData(local_7c4,local_7bc,local_46c);
            }
            std::string::~string(&local_13c);
            pcVar5 = "DedicatedOnlyFilter";
            std::string::string(&local_130,"DedicatedOnlyFilter");
            local_7b8 = *(System **)(this + 4);
            pBVar3 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar5);
            if (pBVar3 != (BoolRefData *)0x0) {
              local_460 = &local_130;
              if ((longlong)(-(((ulonglong)(byte)local_130 << 0x20) >> 0x27) << 0x20) < 0) {
                local_450 = &local_130;
                local_44c = local_128;
                local_454 = local_128;
              }
              else {
                local_45c = &local_130;
                local_458 = acStack_12f;
                local_454 = local_458;
              }
              local_448 = local_454;
              meme::BoolRefData::BoolRefData(pBVar3,this + 0x81,local_454);
            }
            local_444 = &local_7b0;
            local_7b4 = local_7b0;
            if (local_7b0 == (Data *)0x0) {
              if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
                local_438 = local_17c;
                local_43c = local_17c;
              }
              else {
                local_440 = acStack_183;
                local_43c = local_440;
              }
              local_430 = &local_130;
              local_434 = local_43c;
              if ((longlong)(-(((ulonglong)(byte)local_130 << 0x20) >> 0x27) << 0x20) < 0) {
                local_420 = &local_130;
                local_41c = local_128;
                local_424 = local_128;
              }
              else {
                local_42c = &local_130;
                local_428 = acStack_12f;
                local_424 = local_428;
              }
              local_418 = local_424;
              ref2::formatString((char *)&local_94,"Failed to register: %s in %s",ZEXT48(local_424),
                                 local_43c);
              if ((longlong)(-(((ulonglong)(byte)local_94 << 0x20) >> 0x27) << 0x20) < 0) {
                local_40c = local_8c;
                local_410 = local_8c;
              }
              else {
                local_414 = auStack_93;
                local_410 = local_414;
              }
              local_408 = local_410;
              _MessageBoxA(0,"Error RegisterData",local_410,0);
              std::string::~string(&local_94);
            }
            else {
              if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
                local_3fc = local_17c;
                local_400 = local_17c;
              }
              else {
                local_404 = acStack_183;
                local_400 = local_404;
              }
              local_3f8 = local_400;
              meme::System::registerData(local_7b8,local_7b0,local_400);
            }
            std::string::~string(&local_130);
            pcVar5 = "NonEmptyOnlyFilter";
            std::string::string(&local_124,"NonEmptyOnlyFilter");
            local_7ac = *(System **)(this + 4);
            pBVar3 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar5);
            if (pBVar3 != (BoolRefData *)0x0) {
              local_3f4 = &local_124;
              if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
                local_3e4 = &local_124;
                local_3e0 = local_11c;
                local_3e8 = local_11c;
              }
              else {
                local_3f0 = &local_124;
                local_3ec = acStack_123;
                local_3e8 = local_3ec;
              }
              local_3dc = local_3e8;
              meme::BoolRefData::BoolRefData(pBVar3,this + 0x82,local_3e8);
            }
            local_3d8 = &local_7a4;
            local_7a8 = local_7a4;
            if (local_7a4 == (Data *)0x0) {
              if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
                local_3cc = local_17c;
                local_3d0 = local_17c;
              }
              else {
                local_3d4 = acStack_183;
                local_3d0 = local_3d4;
              }
              local_3c4 = &local_124;
              local_3c8 = local_3d0;
              if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
                local_3b4 = &local_124;
                local_3b0 = local_11c;
                local_3b8 = local_11c;
              }
              else {
                local_3c0 = &local_124;
                local_3bc = acStack_123;
                local_3b8 = local_3bc;
              }
              local_3ac = local_3b8;
              ref2::formatString((char *)&local_88,"Failed to register: %s in %s",ZEXT48(local_3b8),
                                 local_3d0);
              if ((longlong)(-(((ulonglong)(byte)local_88 << 0x20) >> 0x27) << 0x20) < 0) {
                local_3a0 = local_80;
                local_3a4 = local_80;
              }
              else {
                local_3a8 = auStack_87;
                local_3a4 = local_3a8;
              }
              local_39c = local_3a4;
              _MessageBoxA(0,"Error RegisterData",local_3a4,0);
              std::string::~string(&local_88);
            }
            else {
              if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
                local_390 = local_17c;
                local_394 = local_17c;
              }
              else {
                local_398 = acStack_183;
                local_394 = local_398;
              }
              local_38c = local_394;
              meme::System::registerData(local_7ac,local_7a4,local_394);
            }
            std::string::~string(&local_124);
            pcVar5 = "FavoritesOnlyFilter";
            std::string::string(&local_118,"FavoritesOnlyFilter");
            local_7a0 = *(System **)(this + 4);
            pBVar3 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar5);
            if (pBVar3 != (BoolRefData *)0x0) {
              local_388 = &local_118;
              if ((longlong)(-(((ulonglong)(byte)local_118 << 0x20) >> 0x27) << 0x20) < 0) {
                local_378 = &local_118;
                local_374 = local_110;
                local_37c = local_110;
              }
              else {
                local_384 = &local_118;
                local_380 = acStack_117;
                local_37c = local_380;
              }
              local_370 = local_37c;
              meme::BoolRefData::BoolRefData(pBVar3,this + 0x83,local_37c);
            }
            local_36c = &local_798;
            local_79c = local_798;
            if (local_798 == (Data *)0x0) {
              if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
                local_360 = local_17c;
                local_364 = local_17c;
              }
              else {
                local_368 = acStack_183;
                local_364 = local_368;
              }
              local_358 = &local_118;
              local_35c = local_364;
              if ((longlong)(-(((ulonglong)(byte)local_118 << 0x20) >> 0x27) << 0x20) < 0) {
                local_348 = &local_118;
                local_344 = local_110;
                local_34c = local_110;
              }
              else {
                local_354 = &local_118;
                local_350 = acStack_117;
                local_34c = local_350;
              }
              local_340 = local_34c;
              ref2::formatString((char *)&local_7c,"Failed to register: %s in %s",local_34c,
                                 local_364);
              if ((longlong)(-(((ulonglong)(byte)local_7c << 0x20) >> 0x27) << 0x20) < 0) {
                local_334 = local_74;
                local_338 = local_74;
              }
              else {
                local_33c = auStack_7b;
                local_338 = local_33c;
              }
              local_330 = local_338;
              _MessageBoxA(0,"Error RegisterData",local_338,0);
              std::string::~string(&local_7c);
            }
            else {
              if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
                local_324 = local_17c;
                local_328 = local_17c;
              }
              else {
                local_32c = acStack_183;
                local_328 = local_32c;
              }
              local_320 = local_328;
              meme::System::registerData(local_7a0,local_798,local_328);
            }
            std::string::~string(&local_118);
            pcVar5 = "PureOnlyFilter";
            std::string::string(&local_10c,"PureOnlyFilter");
            local_794 = *(System **)(this + 4);
            local_78c = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar5);
            if (local_78c != (BoolRefData *)0x0) {
              local_31c = &local_10c;
              if ((longlong)(-(((ulonglong)(byte)local_10c << 0x20) >> 0x27) << 0x20) < 0) {
                local_30c = &local_10c;
                local_308 = local_104;
                local_310 = local_104;
              }
              else {
                local_318 = &local_10c;
                local_314 = acStack_10b;
                local_310 = local_314;
              }
              local_304 = local_310;
              meme::BoolRefData::BoolRefData(local_78c,this + 0x84,local_310);
            }
            local_300 = &local_78c;
            local_790 = (Data *)local_78c;
            if (local_78c == (BoolRefData *)0x0) {
              if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
                local_2f4 = local_17c;
                local_2f8 = local_17c;
              }
              else {
                local_2fc = acStack_183;
                local_2f8 = local_2fc;
              }
              local_2ec = &local_10c;
              local_2f0 = local_2f8;
              if ((longlong)(-(((ulonglong)(byte)local_10c << 0x20) >> 0x27) << 0x20) < 0) {
                local_2dc = &local_10c;
                local_2d8 = local_104;
                local_2e0 = local_104;
              }
              else {
                local_2e8 = &local_10c;
                local_2e4 = acStack_10b;
                local_2e0 = local_2e4;
              }
              local_2d4 = local_2e0;
              ref2::formatString((char *)&local_70,"Failed to register: %s in %s",local_2e0,
                                 local_2f8);
              if ((longlong)(-(((ulonglong)(byte)local_70 << 0x20) >> 0x27) << 0x20) < 0) {
                local_2c8 = local_68;
                local_2cc = local_68;
              }
              else {
                local_2d0 = auStack_6f;
                local_2cc = local_2d0;
              }
              local_2c4 = local_2cc;
              _MessageBoxA(0,"Error RegisterData",local_2cc,0);
              std::string::~string(&local_70);
            }
            else {
              if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
                local_2b8 = local_17c;
                local_2bc = local_17c;
              }
              else {
                local_2c0 = acStack_183;
                local_2bc = local_2c0;
              }
              local_2b4 = local_2bc;
              meme::System::registerData(local_794,(Data *)local_78c,local_2bc);
            }
            std::string::~string(&local_10c);
            pcVar5 = "OfficialOnlyFilter";
            std::string::string(&local_100,"OfficialOnlyFilter");
            local_788 = *(System **)(this + 4);
            pBVar3 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar5);
            if (pBVar3 != (BoolRefData *)0x0) {
              local_2b0 = &local_100;
              if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
                local_2a0 = &local_100;
                local_29c = local_f8;
                local_2a4 = local_f8;
              }
              else {
                local_2ac = &local_100;
                local_2a8 = acStack_ff;
                local_2a4 = local_2a8;
              }
              local_298 = local_2a4;
              meme::BoolRefData::BoolRefData(pBVar3,this + 0x85,local_2a4);
            }
            local_294 = &local_780;
            local_784 = local_780;
            if (local_780 == (Data *)0x0) {
              if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
                local_288 = local_17c;
                local_28c = local_17c;
              }
              else {
                local_290 = acStack_183;
                local_28c = local_290;
              }
              local_280 = &local_100;
              local_284 = local_28c;
              if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
                local_270 = &local_100;
                local_26c = local_f8;
                local_274 = local_f8;
              }
              else {
                local_27c = &local_100;
                local_278 = acStack_ff;
                local_274 = local_278;
              }
              local_268 = local_274;
              ref2::formatString((char *)&local_64,"Failed to register: %s in %s",ZEXT48(local_274),
                                 local_28c);
              if ((longlong)(-(((ulonglong)(byte)local_64 << 0x20) >> 0x27) << 0x20) < 0) {
                local_25c = local_5c;
                local_260 = local_5c;
              }
              else {
                local_264 = auStack_63;
                local_260 = local_264;
              }
              local_258 = local_260;
              _MessageBoxA(0,"Error RegisterData",local_260,0);
              std::string::~string(&local_64);
            }
            else {
              if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
                local_24c = local_17c;
                local_250 = local_17c;
              }
              else {
                local_254 = acStack_183;
                local_250 = local_254;
              }
              local_248 = local_250;
              meme::System::registerData(local_788,local_780,local_250);
            }
            std::string::~string(&local_100);
            pcVar5 = "PunkbusterOnlyFilter";
            std::string::string(&local_f4,"PunkbusterOnlyFilter");
            local_77c = *(System **)(this + 4);
            pBVar3 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar5);
            if (pBVar3 != (BoolRefData *)0x0) {
              local_244 = &local_f4;
              if ((longlong)(-(((ulonglong)(byte)local_f4 << 0x20) >> 0x27) << 0x20) < 0) {
                local_234 = &local_f4;
                local_230 = local_ec;
                local_238 = local_ec;
              }
              else {
                local_240 = &local_f4;
                local_23c = acStack_f3;
                local_238 = local_23c;
              }
              local_22c = local_238;
              meme::BoolRefData::BoolRefData(pBVar3,this + 0x86,local_238);
            }
            local_228 = &local_774;
            local_778 = local_774;
            if (local_774 == (Data *)0x0) {
              if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
                local_21c = local_17c;
                local_220 = local_17c;
              }
              else {
                local_224 = acStack_183;
                local_220 = local_224;
              }
              local_214 = &local_f4;
              local_218 = local_220;
              if ((longlong)(-(((ulonglong)(byte)local_f4 << 0x20) >> 0x27) << 0x20) < 0) {
                local_204 = &local_f4;
                local_200 = local_ec;
                local_208 = local_ec;
              }
              else {
                local_210 = &local_f4;
                local_20c = acStack_f3;
                local_208 = local_20c;
              }
              local_1fc = local_208;
              ref2::formatString((char *)&local_58,"Failed to register: %s in %s",local_208,
                                 local_220);
              if ((longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20) < 0) {
                local_1f4 = local_50;
              }
              else {
                local_50 = auStack_57;
                local_1f8 = local_50;
              }
              local_1f0 = local_50;
              _MessageBoxA(0,"Error RegisterData",local_50,0);
              std::string::~string(&local_58);
            }
            else {
              if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
                local_1e8 = local_17c;
                local_1e4 = local_17c;
              }
              else {
                local_1ec = acStack_183;
                local_1e4 = local_1ec;
              }
              meme::System::registerData(local_77c,local_774,local_1e4);
            }
            std::string::~string(&local_f4);
            pcVar5 = "CustomGameFilter";
            std::string::string(&local_e8,"CustomGameFilter");
            local_76c = *(System **)(this + 4);
            local_764 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar5);
            if (local_764 != (WstringData *)0x0) {
              if ((longlong)(-(((ulonglong)(byte)local_e8 << 0x20) >> 0x27) << 0x20) < 0) {
                local_1dc = local_e0;
                local_1d8 = local_e0;
              }
              else {
                local_1e0 = acStack_e7;
                local_1d8 = local_1e0;
              }
              local_1d4 = this + 0x98;
              if ((longlong)(-(((ulonglong)(byte)*local_1d4 << 0x20) >> 0x27) << 0x20) < 0) {
                local_1c4 = *(Filter **)(this + 0xa0);
                local_1c8 = local_1c4;
              }
              else {
                local_1d0 = this + 0x98;
                local_1c4 = this + 0x9c;
                local_1cc = local_1c4;
              }
              meme::WstringData::WstringData(local_764,(wchar_t *)local_1c4,local_1d8);
            }
            local_768 = (Data *)local_764;
            if (local_764 == (WstringData *)0x0) {
              if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
                local_1bc = local_17c;
                local_1b8 = local_17c;
              }
              else {
                local_1c0 = acStack_183;
                local_1b8 = local_1c0;
              }
              if ((longlong)(-(((ulonglong)(byte)local_e8 << 0x20) >> 0x27) << 0x20) < 0) {
                local_1b0 = local_e0;
              }
              else {
                local_e0 = acStack_e7;
                local_1b4 = local_e0;
              }
              local_1ac = local_e0;
              ref2::formatString((char *)&local_4c,"Failed to register: %s in %s",local_e0,local_1b8
                                );
              if ((longlong)(-(((ulonglong)(byte)local_4c << 0x20) >> 0x27) << 0x20) < 0) {
                local_1a4 = local_44;
              }
              else {
                local_44 = auStack_4b;
                local_1a8 = local_44;
              }
              local_1a0 = local_44;
              _MessageBoxA(0,"Error RegisterData",local_44,0);
              std::string::~string(&local_4c);
              local_770 = (Data *)0x0;
            }
            else {
              if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
                local_198 = local_17c;
                local_194 = local_17c;
              }
              else {
                local_19c = acStack_183;
                local_194 = local_19c;
              }
              pcVar7 = (char *)local_764;
              meme::System::registerData(local_76c,(Data *)local_764,local_194);
              local_770 = local_768;
            }
            *(Data **)(this + 0xa4) = local_770;
            std::string::~string(&local_e8);
            local_818 = meme::Memory::operator_new((Memory *)0x6c,(ulong)pcVar7);
            if (local_818 != (BfListBoxData *)0x0) {
              meme::BfListBoxData::BfListBoxData(local_818,"CustomGameFilterList");
            }
            *(BfListBoxData **)(this + 0x88) = local_818;
            if (local_818 == (BfListBoxData *)0x0) {
              std::string::~string(&local_184);
              uVar4 = 0;
            }
            else {
              if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
                local_18c = local_17c;
              }
              else {
                local_17c = acStack_183;
                local_190 = local_17c;
              }
              local_188 = local_17c;
              meme::System::registerData(*(System **)(this + 4),*(Data **)(this + 0x88),local_17c);
              meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x88),8);
              meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x88),200);
              meme::BfListBoxData::addHiddenColumn(*(BfListBoxData **)(this + 0x88));
              std::string::~string(&local_184);
              uVar4 = 1;
            }
          }
        }
      }
    }
  }
  return uVar4;
}


