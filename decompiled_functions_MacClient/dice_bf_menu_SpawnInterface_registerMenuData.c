/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::registerMenuData
 * Entry: 004593e0
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::menu::SpawnInterface::registerMenuData() */

undefined1 __thiscall dice::bf::menu::SpawnInterface::registerMenuData(SpawnInterface *this)

{
  System *this_00;
  BoolRefData *pBVar1;
  IntRefData *pIVar2;
  StringData *this_01;
  WstringData *this_02;
  char *pcVar3;
  string *psVar4;
  ulonglong uVar5;
  int iVar6;
  Data *local_b64;
  System *local_b60;
  Data *local_b5c;
  IntRefData *local_b58;
  System *local_b54;
  Data *local_b50;
  Data *local_b4c;
  System *local_b48;
  Data *local_b44;
  Data *local_b40;
  System *local_b3c;
  Data *local_b38;
  Data *local_b34;
  System *local_b30;
  Data *local_b2c;
  Data *local_b28;
  System *local_b24;
  Data *local_b20;
  Data *local_b1c;
  System *local_b18;
  Data *local_b14;
  Data *local_b10;
  System *local_b0c;
  Data *local_b08;
  IntRefData *local_b04;
  System *local_b00;
  Data *local_afc;
  Data *local_af8;
  System *local_af4;
  Data *local_af0;
  Data *local_aec;
  System *local_ae8;
  Data *local_ae4;
  Data *local_ae0;
  System *local_adc;
  Data *local_ad8;
  Data *local_ad4;
  Data *local_ad0;
  System *local_acc;
  Data *local_ac8;
  StringData *local_ac4;
  Data *local_ac0;
  System *local_abc;
  Data *local_ab8;
  StringData *local_ab4;
  Data *local_ab0;
  System *local_aac;
  Data *local_aa8;
  Data *local_aa4;
  System *local_aa0;
  Data *local_a9c;
  Data *local_a98;
  Data *local_a94;
  System *local_a90;
  Data *local_a8c;
  Data *local_a88;
  System *local_a84;
  Data *local_a80;
  BoolRefData *local_a7c;
  string *local_a78;
  string *local_a74;
  char *local_a70;
  char *local_a6c;
  string *local_a68;
  char *local_a64;
  char *local_a60;
  Data **local_a5c;
  char *local_a58;
  char *local_a54;
  char *local_a50;
  char *local_a4c;
  string *local_a48;
  string *local_a44;
  char *local_a40;
  char *local_a3c;
  string *local_a38;
  char *local_a34;
  char *local_a30;
  undefined1 *local_a2c;
  undefined1 *local_a28;
  undefined1 *local_a24;
  undefined1 *local_a20;
  char *local_a1c;
  char *local_a18;
  char *local_a14;
  char *local_a10;
  string *local_a0c;
  string *local_a08;
  char *local_a04;
  char *local_a00;
  string *local_9fc;
  char *local_9f8;
  char *local_9f4;
  IntRefData **local_9f0;
  char *local_9ec;
  char *local_9e8;
  char *local_9e4;
  char *local_9e0;
  string *local_9dc;
  string *local_9d8;
  char *local_9d4;
  char *local_9d0;
  string *local_9cc;
  char *local_9c8;
  char *local_9c4;
  undefined1 *local_9c0;
  undefined1 *local_9bc;
  undefined1 *local_9b8;
  undefined1 *local_9b4;
  char *local_9b0;
  char *local_9ac;
  char *local_9a8;
  char *local_9a4;
  string *local_9a0;
  string *local_99c;
  char *local_998;
  char *local_994;
  string *local_990;
  char *local_98c;
  char *local_988;
  Data **local_984;
  char *local_980;
  char *local_97c;
  char *local_978;
  char *local_974;
  string *local_970;
  string *local_96c;
  char *local_968;
  char *local_964;
  string *local_960;
  char *local_95c;
  char *local_958;
  undefined1 *local_954;
  undefined1 *local_950;
  undefined1 *local_94c;
  undefined1 *local_948;
  char *local_944;
  char *local_940;
  char *local_93c;
  char *local_938;
  string *local_934;
  string *local_930;
  char *local_92c;
  char *local_928;
  string *local_924;
  char *local_920;
  char *local_91c;
  Data **local_918;
  char *local_914;
  char *local_910;
  char *local_90c;
  char *local_908;
  string *local_904;
  string *local_900;
  char *local_8fc;
  char *local_8f8;
  string *local_8f4;
  char *local_8f0;
  char *local_8ec;
  undefined1 *local_8e8;
  undefined1 *local_8e4;
  undefined1 *local_8e0;
  undefined1 *local_8dc;
  char *local_8d8;
  char *local_8d4;
  char *local_8d0;
  char *local_8cc;
  string *local_8c8;
  string *local_8c4;
  char *local_8c0;
  char *local_8bc;
  string *local_8b8;
  char *local_8b4;
  char *local_8b0;
  Data **local_8ac;
  char *local_8a8;
  char *local_8a4;
  char *local_8a0;
  char *local_89c;
  string *local_898;
  string *local_894;
  char *local_890;
  char *local_88c;
  string *local_888;
  char *local_884;
  char *local_880;
  undefined1 *local_87c;
  undefined1 *local_878;
  undefined1 *local_874;
  undefined1 *local_870;
  char *local_86c;
  char *local_868;
  char *local_864;
  char *local_860;
  string *local_85c;
  string *local_858;
  char *local_854;
  char *local_850;
  string *local_84c;
  char *local_848;
  char *local_844;
  Data **local_840;
  char *local_83c;
  char *local_838;
  char *local_834;
  char *local_830;
  string *local_82c;
  string *local_828;
  char *local_824;
  char *local_820;
  string *local_81c;
  char *local_818;
  char *local_814;
  undefined1 *local_810;
  undefined1 *local_80c;
  undefined1 *local_808;
  undefined1 *local_804;
  char *local_800;
  char *local_7fc;
  char *local_7f8;
  char *local_7f4;
  string *local_7f0;
  string *local_7ec;
  char *local_7e8;
  char *local_7e4;
  string *local_7e0;
  char *local_7dc;
  char *local_7d8;
  Data **local_7d4;
  char *local_7d0;
  char *local_7cc;
  char *local_7c8;
  char *local_7c4;
  string *local_7c0;
  string *local_7bc;
  char *local_7b8;
  char *local_7b4;
  string *local_7b0;
  char *local_7ac;
  char *local_7a8;
  undefined1 *local_7a4;
  undefined1 *local_7a0;
  undefined1 *local_79c;
  undefined1 *local_798;
  char *local_794;
  char *local_790;
  char *local_78c;
  char *local_788;
  string *local_784;
  string *local_780;
  char *local_77c;
  char *local_778;
  string *local_774;
  char *local_770;
  char *local_76c;
  Data **local_768;
  char *local_764;
  char *local_760;
  char *local_75c;
  char *local_758;
  string *local_754;
  string *local_750;
  char *local_74c;
  char *local_748;
  string *local_744;
  char *local_740;
  char *local_73c;
  undefined1 *local_738;
  undefined1 *local_734;
  undefined1 *local_730;
  undefined1 *local_72c;
  char *local_728;
  char *local_724;
  char *local_720;
  char *local_71c;
  string *local_718;
  string *local_714;
  char *local_710;
  char *local_70c;
  string *local_708;
  char *local_704;
  char *local_700;
  IntRefData **local_6fc;
  char *local_6f8;
  char *local_6f4;
  char *local_6f0;
  char *local_6ec;
  string *local_6e8;
  string *local_6e4;
  char *local_6e0;
  char *local_6dc;
  string *local_6d8;
  char *local_6d4;
  char *local_6d0;
  undefined1 *local_6cc;
  undefined1 *local_6c8;
  undefined1 *local_6c4;
  undefined1 *local_6c0;
  char *local_6bc;
  char *local_6b8;
  char *local_6b4;
  char *local_6b0;
  string *local_6ac;
  string *local_6a8;
  char *local_6a4;
  char *local_6a0;
  string *local_69c;
  char *local_698;
  char *local_694;
  Data **local_690;
  char *local_68c;
  char *local_688;
  char *local_684;
  char *local_680;
  string *local_67c;
  string *local_678;
  char *local_674;
  char *local_670;
  string *local_66c;
  char *local_668;
  char *local_664;
  undefined1 *local_660;
  undefined1 *local_65c;
  undefined1 *local_658;
  undefined1 *local_654;
  char *local_650;
  char *local_64c;
  char *local_648;
  char *local_644;
  string *local_640;
  string *local_63c;
  char *local_638;
  char *local_634;
  string *local_630;
  char *local_62c;
  char *local_628;
  Data **local_624;
  char *local_620;
  char *local_61c;
  char *local_618;
  char *local_614;
  string *local_610;
  string *local_60c;
  char *local_608;
  char *local_604;
  string *local_600;
  char *local_5fc;
  char *local_5f8;
  undefined1 *local_5f4;
  undefined1 *local_5f0;
  undefined1 *local_5ec;
  undefined1 *local_5e8;
  char *local_5e4;
  char *local_5e0;
  char *local_5dc;
  char *local_5d8;
  string *local_5d4;
  string *local_5d0;
  char *local_5cc;
  char *local_5c8;
  string *local_5c4;
  char *local_5c0;
  char *local_5bc;
  Data **local_5b8;
  char *local_5b4;
  char *local_5b0;
  char *local_5ac;
  char *local_5a8;
  string *local_5a4;
  string *local_5a0;
  char *local_59c;
  char *local_598;
  string *local_594;
  char *local_590;
  char *local_58c;
  undefined1 *local_588;
  undefined1 *local_584;
  undefined1 *local_580;
  undefined1 *local_57c;
  char *local_578;
  char *local_574;
  char *local_570;
  char *local_56c;
  string *local_568;
  string *local_564;
  char *local_560;
  char *local_55c;
  string *local_558;
  char *local_554;
  char *local_550;
  Data **local_54c;
  char *local_548;
  char *local_544;
  char *local_540;
  char *local_53c;
  string *local_538;
  string *local_534;
  char *local_530;
  char *local_52c;
  string *local_528;
  char *local_524;
  char *local_520;
  undefined1 *local_51c;
  undefined1 *local_518;
  undefined1 *local_514;
  undefined1 *local_510;
  char *local_50c;
  char *local_508;
  char *local_504;
  char *local_500;
  char *local_4fc;
  char *local_4f8;
  char *local_4f4;
  char *local_4f0;
  SpawnInterface *local_4ec;
  SpawnInterface *local_4e8;
  SpawnInterface *local_4e4;
  SpawnInterface *local_4e0;
  SpawnInterface *local_4dc;
  SpawnInterface *local_4d8;
  SpawnInterface *local_4d4;
  StringData **local_4d0;
  char *local_4cc;
  char *local_4c8;
  char *local_4c4;
  char *local_4c0;
  char *local_4bc;
  char *local_4b8;
  char *local_4b4;
  char *local_4b0;
  undefined1 *local_4ac;
  undefined1 *local_4a8;
  undefined1 *local_4a4;
  undefined1 *local_4a0;
  char *local_49c;
  char *local_498;
  char *local_494;
  char *local_490;
  char *local_48c;
  char *local_488;
  char *local_484;
  char *local_480;
  SpawnInterface *local_47c;
  SpawnInterface *local_478;
  SpawnInterface *local_474;
  SpawnInterface *local_470;
  SpawnInterface *local_46c;
  SpawnInterface *local_468;
  SpawnInterface *local_464;
  StringData **local_460;
  char *local_45c;
  char *local_458;
  char *local_454;
  char *local_450;
  char *local_44c;
  char *local_448;
  char *local_444;
  char *local_440;
  undefined1 *local_43c;
  undefined1 *local_438;
  undefined1 *local_434;
  undefined1 *local_430;
  char *local_42c;
  char *local_428;
  char *local_424;
  char *local_420;
  char *local_41c;
  char *local_418;
  char *local_414;
  char *local_410;
  SpawnInterface *local_40c;
  SpawnInterface *local_408;
  SpawnInterface *local_404;
  SpawnInterface *local_400;
  SpawnInterface *local_3fc;
  SpawnInterface *local_3f8;
  SpawnInterface *local_3f4;
  Data **local_3f0;
  char *local_3ec;
  char *local_3e8;
  char *local_3e4;
  char *local_3e0;
  char *local_3dc;
  char *local_3d8;
  char *local_3d4;
  char *local_3d0;
  undefined1 *local_3cc;
  undefined1 *local_3c8;
  undefined1 *local_3c4;
  undefined1 *local_3c0;
  char *local_3bc;
  char *local_3b8;
  char *local_3b4;
  char *local_3b0;
  string *local_3ac;
  string *local_3a8;
  char *local_3a4;
  char *local_3a0;
  string *local_39c;
  char *local_398;
  char *local_394;
  Data **local_390;
  string *local_38c;
  string *local_388;
  char *local_384;
  char *local_380;
  string *local_37c;
  char *local_378;
  char *local_374;
  string *local_370;
  string *local_36c;
  char *local_368;
  char *local_364;
  string *local_360;
  char *local_35c;
  char *local_358;
  undefined1 *local_354;
  undefined1 *local_350;
  undefined1 *local_34c;
  undefined1 *local_348;
  string *local_344;
  string *local_340;
  char *local_33c;
  char *local_338;
  string *local_334;
  char *local_330;
  char *local_32c;
  char *local_328;
  char *local_324;
  char *local_320;
  char *local_31c;
  SpawnInterface *local_318;
  SpawnInterface *local_314;
  SpawnInterface *local_310;
  SpawnInterface *local_30c;
  SpawnInterface *local_308;
  SpawnInterface *local_304;
  SpawnInterface *local_300;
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
  string *local_2bc;
  string *local_2b8;
  char *local_2b4;
  char *local_2b0;
  char *local_2ac;
  string *local_2a8;
  string *local_2a4;
  char *local_2a0;
  char *local_29c;
  char *local_298;
  string *local_294;
  string *local_290;
  char *local_28c;
  char *local_288;
  char *local_284;
  undefined1 *local_280;
  undefined1 *local_27c;
  undefined1 *local_278;
  string *local_274;
  string *local_270;
  char *local_26c;
  char *local_268;
  char *local_264;
  string local_260;
  char acStack_25f [7];
  char *local_258;
  string local_254;
  char acStack_253 [7];
  char *local_24c;
  string local_248;
  char acStack_247 [7];
  char *local_240;
  string local_23c;
  char acStack_23b [7];
  char *local_234;
  string local_230;
  char acStack_22f [7];
  char *local_228;
  string local_224;
  char acStack_223 [7];
  char *local_21c;
  string local_218;
  char acStack_217 [7];
  char *local_210;
  string local_20c;
  char acStack_20b [7];
  char *local_204;
  string local_200;
  char acStack_1ff [7];
  char *local_1f8;
  string local_1f4;
  char acStack_1f3 [7];
  char *local_1ec;
  string local_1e8;
  char acStack_1e7 [7];
  char *local_1e0;
  string local_1dc;
  char acStack_1db [7];
  char *local_1d4;
  string local_1d0;
  char acStack_1cf [7];
  char *local_1c8;
  string local_1c4;
  char acStack_1c3 [7];
  char *local_1bc;
  string local_1b8;
  char acStack_1b7 [7];
  char *local_1b0;
  string local_1ac;
  char acStack_1ab [7];
  char *local_1a4;
  string local_1a0;
  char acStack_19f [7];
  char *local_198;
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
  string local_140;
  char acStack_13f [7];
  char *local_138;
  string local_134;
  char acStack_133 [7];
  char *local_12c;
  string local_128;
  undefined1 auStack_127 [7];
  undefined1 *local_120;
  string local_11c;
  undefined1 auStack_11b [7];
  undefined1 *local_114;
  string local_110;
  undefined1 auStack_10f [7];
  undefined1 *local_108;
  string local_104;
  undefined1 auStack_103 [7];
  undefined1 *local_fc;
  string local_f8;
  undefined1 auStack_f7 [7];
  undefined1 *local_f0;
  string local_ec;
  undefined1 auStack_eb [7];
  undefined1 *local_e4;
  string local_e0;
  undefined1 auStack_df [7];
  undefined1 *local_d8;
  string local_d4;
  undefined1 auStack_d3 [7];
  undefined1 *local_cc;
  string local_c8;
  undefined1 auStack_c7 [7];
  undefined1 *local_c0;
  string local_bc;
  undefined1 auStack_bb [7];
  undefined1 *local_b4;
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
  
  std::string::string(&local_260,"ChangeTeam");
  pcVar3 = "ShowChangeTeam";
  std::string::string(&local_224,"ShowChangeTeam");
  this_00 = *(System **)(this + 4);
  pBVar1 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar3);
  if (pBVar1 != (BoolRefData *)0x0) {
    local_a78 = &local_224;
    if ((longlong)(-(((ulonglong)(byte)local_224 << 0x20) >> 0x27) << 0x20) < 0) {
      local_a68 = &local_224;
      local_a64 = local_21c;
      local_a6c = local_21c;
    }
    else {
      local_a74 = &local_224;
      local_a70 = acStack_223;
      local_a6c = local_a70;
    }
    local_a60 = local_a6c;
    meme::BoolRefData::BoolRefData(pBVar1,this + 8,local_a6c);
  }
  local_a5c = &local_b64;
  if (local_b64 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_260 << 0x20) >> 0x27) << 0x20) < 0) {
      local_a50 = local_258;
      local_a54 = local_258;
    }
    else {
      local_a58 = acStack_25f;
      local_a54 = local_a58;
    }
    local_a48 = &local_224;
    local_a4c = local_a54;
    if ((longlong)(-(((ulonglong)(byte)local_224 << 0x20) >> 0x27) << 0x20) < 0) {
      local_a38 = &local_224;
      local_a34 = local_21c;
      local_a3c = local_21c;
    }
    else {
      local_a44 = &local_224;
      local_a40 = acStack_223;
      local_a3c = local_a40;
    }
    local_a30 = local_a3c;
    ref2::formatString((char *)&local_128,"Failed to register: %s in %s",ZEXT48(local_a3c),local_a54
                      );
    if ((longlong)(-(((ulonglong)(byte)local_128 << 0x20) >> 0x27) << 0x20) < 0) {
      local_a24 = local_120;
      local_a28 = local_120;
    }
    else {
      local_a2c = auStack_127;
      local_a28 = local_a2c;
    }
    local_a20 = local_a28;
    _MessageBoxA(0,"Error RegisterData",local_a28,0);
    std::string::~string(&local_128);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_260 << 0x20) >> 0x27) << 0x20) < 0) {
      local_a14 = local_258;
      local_a18 = local_258;
    }
    else {
      local_a1c = acStack_25f;
      local_a18 = local_a1c;
    }
    local_a10 = local_a18;
    meme::System::registerData(this_00,local_b64,local_a18);
  }
  std::string::~string(&local_224);
  pcVar3 = "AllowTeamChange";
  std::string::string(&local_218,"AllowTeamChange");
  local_b60 = *(System **)(this + 4);
  local_b58 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  if (local_b58 != (IntRefData *)0x0) {
    local_a0c = &local_218;
    if ((longlong)(-(((ulonglong)(byte)local_218 << 0x20) >> 0x27) << 0x20) < 0) {
      local_9fc = &local_218;
      local_9f8 = local_210;
      local_a00 = local_210;
    }
    else {
      local_a08 = &local_218;
      local_a04 = acStack_217;
      local_a00 = local_a04;
    }
    local_9f4 = local_a00;
    meme::IntRefData::IntRefData(local_b58,(int *)(this + 0xc),local_a00);
  }
  local_9f0 = &local_b58;
  local_b5c = (Data *)local_b58;
  if (local_b58 == (IntRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_260 << 0x20) >> 0x27) << 0x20) < 0) {
      local_9e4 = local_258;
      local_9e8 = local_258;
    }
    else {
      local_9ec = acStack_25f;
      local_9e8 = local_9ec;
    }
    local_9dc = &local_218;
    local_9e0 = local_9e8;
    if ((longlong)(-(((ulonglong)(byte)local_218 << 0x20) >> 0x27) << 0x20) < 0) {
      local_9cc = &local_218;
      local_9c8 = local_210;
      local_9d0 = local_210;
    }
    else {
      local_9d8 = &local_218;
      local_9d4 = acStack_217;
      local_9d0 = local_9d4;
    }
    local_9c4 = local_9d0;
    ref2::formatString((char *)&local_11c,"Failed to register: %s in %s",ZEXT48(local_9d0),local_9e8
                      );
    if ((longlong)(-(((ulonglong)(byte)local_11c << 0x20) >> 0x27) << 0x20) < 0) {
      local_9b8 = local_114;
      local_9bc = local_114;
    }
    else {
      local_9c0 = auStack_11b;
      local_9bc = local_9c0;
    }
    local_9b4 = local_9bc;
    _MessageBoxA(0,"Error RegisterData",local_9bc,0);
    std::string::~string(&local_11c);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_260 << 0x20) >> 0x27) << 0x20) < 0) {
      local_9a8 = local_258;
      local_9ac = local_258;
    }
    else {
      local_9b0 = acStack_25f;
      local_9ac = local_9b0;
    }
    local_9a4 = local_9ac;
    meme::System::registerData(local_b60,(Data *)local_b58,local_9ac);
  }
  std::string::~string(&local_218);
  pcVar3 = "NewTeam";
  std::string::string(&local_20c,"NewTeam");
  local_b54 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  if (pIVar2 != (IntRefData *)0x0) {
    local_9a0 = &local_20c;
    if ((longlong)(-(((ulonglong)(byte)local_20c << 0x20) >> 0x27) << 0x20) < 0) {
      local_990 = &local_20c;
      local_98c = local_204;
      local_994 = local_204;
    }
    else {
      local_99c = &local_20c;
      local_998 = acStack_20b;
      local_994 = local_998;
    }
    local_988 = local_994;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x10),local_994);
  }
  local_984 = &local_b4c;
  local_b50 = local_b4c;
  if (local_b4c == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_260 << 0x20) >> 0x27) << 0x20) < 0) {
      local_978 = local_258;
      local_97c = local_258;
    }
    else {
      local_980 = acStack_25f;
      local_97c = local_980;
    }
    local_970 = &local_20c;
    local_974 = local_97c;
    if ((longlong)(-(((ulonglong)(byte)local_20c << 0x20) >> 0x27) << 0x20) < 0) {
      local_960 = &local_20c;
      local_95c = local_204;
      local_964 = local_204;
    }
    else {
      local_96c = &local_20c;
      local_968 = acStack_20b;
      local_964 = local_968;
    }
    local_958 = local_964;
    ref2::formatString((char *)&local_110,"Failed to register: %s in %s",ZEXT48(local_964),local_97c
                      );
    if ((longlong)(-(((ulonglong)(byte)local_110 << 0x20) >> 0x27) << 0x20) < 0) {
      local_94c = local_108;
      local_950 = local_108;
    }
    else {
      local_954 = auStack_10f;
      local_950 = local_954;
    }
    local_948 = local_950;
    _MessageBoxA(0,"Error RegisterData",local_950,0);
    std::string::~string(&local_110);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_260 << 0x20) >> 0x27) << 0x20) < 0) {
      local_93c = local_258;
      local_940 = local_258;
    }
    else {
      local_944 = acStack_25f;
      local_940 = local_944;
    }
    local_938 = local_940;
    meme::System::registerData(local_b54,local_b4c,local_940);
  }
  std::string::~string(&local_20c);
  std::string::string(&local_254,"Kit");
  pcVar3 = "IsAlive";
  std::string::string(&local_200,"IsAlive");
  local_b48 = *(System **)(this + 4);
  pBVar1 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar3);
  if (pBVar1 != (BoolRefData *)0x0) {
    local_934 = &local_200;
    if ((longlong)(-(((ulonglong)(byte)local_200 << 0x20) >> 0x27) << 0x20) < 0) {
      local_924 = &local_200;
      local_920 = local_1f8;
      local_928 = local_1f8;
    }
    else {
      local_930 = &local_200;
      local_92c = acStack_1ff;
      local_928 = local_92c;
    }
    local_91c = local_928;
    meme::BoolRefData::BoolRefData(pBVar1,this + 0x53,local_928);
  }
  local_918 = &local_b40;
  local_b44 = local_b40;
  if (local_b40 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_90c = local_24c;
      local_910 = local_24c;
    }
    else {
      local_914 = acStack_253;
      local_910 = local_914;
    }
    local_904 = &local_200;
    local_908 = local_910;
    if ((longlong)(-(((ulonglong)(byte)local_200 << 0x20) >> 0x27) << 0x20) < 0) {
      local_8f4 = &local_200;
      local_8f0 = local_1f8;
      local_8f8 = local_1f8;
    }
    else {
      local_900 = &local_200;
      local_8fc = acStack_1ff;
      local_8f8 = local_8fc;
    }
    local_8ec = local_8f8;
    ref2::formatString((char *)&local_104,"Failed to register: %s in %s",ZEXT48(local_8f8),local_910
                      );
    if ((longlong)(-(((ulonglong)(byte)local_104 << 0x20) >> 0x27) << 0x20) < 0) {
      local_8e0 = local_fc;
      local_8e4 = local_fc;
    }
    else {
      local_8e8 = auStack_103;
      local_8e4 = local_8e8;
    }
    local_8dc = local_8e4;
    _MessageBoxA(0,"Error RegisterData",local_8e4,0);
    std::string::~string(&local_104);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_8d0 = local_24c;
      local_8d4 = local_24c;
    }
    else {
      local_8d8 = acStack_253;
      local_8d4 = local_8d8;
    }
    local_8cc = local_8d4;
    meme::System::registerData(local_b48,local_b40,local_8d4);
  }
  std::string::~string(&local_200);
  pcVar3 = "SelectedKit";
  std::string::string(&local_1f4,"SelectedKit");
  local_b3c = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  if (pIVar2 != (IntRefData *)0x0) {
    local_8c8 = &local_1f4;
    if ((longlong)(-(((ulonglong)(byte)local_1f4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_8b8 = &local_1f4;
      local_8b4 = local_1ec;
      local_8bc = local_1ec;
    }
    else {
      local_8c4 = &local_1f4;
      local_8c0 = acStack_1f3;
      local_8bc = local_8c0;
    }
    local_8b0 = local_8bc;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x54),local_8bc);
  }
  local_8ac = &local_b34;
  local_b38 = local_b34;
  if (local_b34 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_8a0 = local_24c;
      local_8a4 = local_24c;
    }
    else {
      local_8a8 = acStack_253;
      local_8a4 = local_8a8;
    }
    local_898 = &local_1f4;
    local_89c = local_8a4;
    if ((longlong)(-(((ulonglong)(byte)local_1f4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_888 = &local_1f4;
      local_884 = local_1ec;
      local_88c = local_1ec;
    }
    else {
      local_894 = &local_1f4;
      local_890 = acStack_1f3;
      local_88c = local_890;
    }
    local_880 = local_88c;
    ref2::formatString((char *)&local_f8,"Failed to register: %s in %s",ZEXT48(local_88c),local_8a4)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_874 = local_f0;
      local_878 = local_f0;
    }
    else {
      local_87c = auStack_f7;
      local_878 = local_87c;
    }
    local_870 = local_878;
    _MessageBoxA(0,"Error RegisterData",local_878,0);
    std::string::~string(&local_f8);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_864 = local_24c;
      local_868 = local_24c;
    }
    else {
      local_86c = acStack_253;
      local_868 = local_86c;
    }
    local_860 = local_868;
    meme::System::registerData(local_b3c,local_b34,local_868);
  }
  std::string::~string(&local_1f4);
  std::string::string(&local_1e8,"GameKit");
  local_b30 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)local_b30);
  if (pIVar2 != (IntRefData *)0x0) {
    local_85c = &local_1e8;
    if ((longlong)(-(((ulonglong)(byte)local_1e8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_84c = &local_1e8;
      local_848 = local_1e0;
      local_850 = local_1e0;
    }
    else {
      local_858 = &local_1e8;
      local_854 = acStack_1e7;
      local_850 = local_854;
    }
    local_844 = local_850;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x58),local_850);
  }
  local_840 = &local_b28;
  local_b2c = local_b28;
  if (local_b28 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_834 = local_24c;
      local_838 = local_24c;
    }
    else {
      local_83c = acStack_253;
      local_838 = local_83c;
    }
    local_82c = &local_1e8;
    local_830 = local_838;
    if ((longlong)(-(((ulonglong)(byte)local_1e8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_81c = &local_1e8;
      local_818 = local_1e0;
      local_820 = local_1e0;
    }
    else {
      local_828 = &local_1e8;
      local_824 = acStack_1e7;
      local_820 = local_824;
    }
    local_814 = local_820;
    ref2::formatString((char *)&local_ec,"Failed to register: %s in %s",ZEXT48(local_820),local_838)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_ec << 0x20) >> 0x27) << 0x20) < 0) {
      local_808 = local_e4;
      local_80c = local_e4;
    }
    else {
      local_810 = auStack_eb;
      local_80c = local_810;
    }
    local_804 = local_80c;
    _MessageBoxA(0,"Error RegisterData",local_80c,0);
    std::string::~string(&local_ec);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_7f8 = local_24c;
      local_7fc = local_24c;
    }
    else {
      local_800 = acStack_253;
      local_7fc = local_800;
    }
    local_7f4 = local_7fc;
    meme::System::registerData(local_b30,local_b28,local_7fc);
  }
  std::string::~string(&local_1e8);
  pcVar3 = "ShowKit";
  std::string::string(&local_1dc,"ShowKit");
  local_b24 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  if (pIVar2 != (IntRefData *)0x0) {
    local_7f0 = &local_1dc;
    if ((longlong)(-(((ulonglong)(byte)local_1dc << 0x20) >> 0x27) << 0x20) < 0) {
      local_7e0 = &local_1dc;
      local_7dc = local_1d4;
      local_7e4 = local_1d4;
    }
    else {
      local_7ec = &local_1dc;
      local_7e8 = acStack_1db;
      local_7e4 = local_7e8;
    }
    local_7d8 = local_7e4;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x5c),local_7e4);
  }
  local_7d4 = &local_b1c;
  local_b20 = local_b1c;
  if (local_b1c == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_7c8 = local_24c;
      local_7cc = local_24c;
    }
    else {
      local_7d0 = acStack_253;
      local_7cc = local_7d0;
    }
    local_7c0 = &local_1dc;
    local_7c4 = local_7cc;
    if ((longlong)(-(((ulonglong)(byte)local_1dc << 0x20) >> 0x27) << 0x20) < 0) {
      local_7b0 = &local_1dc;
      local_7ac = local_1d4;
      local_7b4 = local_1d4;
    }
    else {
      local_7bc = &local_1dc;
      local_7b8 = acStack_1db;
      local_7b4 = local_7b8;
    }
    local_7a8 = local_7b4;
    ref2::formatString((char *)&local_e0,"Failed to register: %s in %s",ZEXT48(local_7b4),local_7cc)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_e0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_79c = local_d8;
      local_7a0 = local_d8;
    }
    else {
      local_7a4 = auStack_df;
      local_7a0 = local_7a4;
    }
    local_798 = local_7a0;
    _MessageBoxA(0,"Error RegisterData",local_7a0,0);
    std::string::~string(&local_e0);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_78c = local_24c;
      local_790 = local_24c;
    }
    else {
      local_794 = acStack_253;
      local_790 = local_794;
    }
    local_788 = local_790;
    meme::System::registerData(local_b24,local_b1c,local_790);
  }
  std::string::~string(&local_1dc);
  pcVar3 = "NrOfScout";
  std::string::string(&local_1d0,"NrOfScout");
  local_b18 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  if (pIVar2 != (IntRefData *)0x0) {
    local_784 = &local_1d0;
    if ((longlong)(-(((ulonglong)(byte)local_1d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_774 = &local_1d0;
      local_770 = local_1c8;
      local_778 = local_1c8;
    }
    else {
      local_780 = &local_1d0;
      local_77c = acStack_1cf;
      local_778 = local_77c;
    }
    local_76c = local_778;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 100),local_778);
  }
  local_768 = &local_b10;
  local_b14 = local_b10;
  if (local_b10 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_75c = local_24c;
      local_760 = local_24c;
    }
    else {
      local_764 = acStack_253;
      local_760 = local_764;
    }
    local_754 = &local_1d0;
    local_758 = local_760;
    if ((longlong)(-(((ulonglong)(byte)local_1d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_744 = &local_1d0;
      local_740 = local_1c8;
      local_748 = local_1c8;
    }
    else {
      local_750 = &local_1d0;
      local_74c = acStack_1cf;
      local_748 = local_74c;
    }
    local_73c = local_748;
    ref2::formatString((char *)&local_d4,"Failed to register: %s in %s",ZEXT48(local_748),local_760)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_d4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_730 = local_cc;
      local_734 = local_cc;
    }
    else {
      local_738 = auStack_d3;
      local_734 = local_738;
    }
    local_72c = local_734;
    _MessageBoxA(0,"Error RegisterData",local_734,0);
    std::string::~string(&local_d4);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_720 = local_24c;
      local_724 = local_24c;
    }
    else {
      local_728 = acStack_253;
      local_724 = local_728;
    }
    local_71c = local_724;
    meme::System::registerData(local_b18,local_b10,local_724);
  }
  std::string::~string(&local_1d0);
  pcVar3 = "NrOfAssault";
  std::string::string(&local_1c4,"NrOfAssault");
  local_b0c = *(System **)(this + 4);
  local_b04 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  if (local_b04 != (IntRefData *)0x0) {
    local_718 = &local_1c4;
    if ((longlong)(-(((ulonglong)(byte)local_1c4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_708 = &local_1c4;
      local_704 = local_1bc;
      local_70c = local_1bc;
    }
    else {
      local_714 = &local_1c4;
      local_710 = acStack_1c3;
      local_70c = local_710;
    }
    local_700 = local_70c;
    meme::IntRefData::IntRefData(local_b04,(int *)(this + 0x68),local_70c);
  }
  local_6fc = &local_b04;
  local_b08 = (Data *)local_b04;
  if (local_b04 == (IntRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_6f0 = local_24c;
      local_6f4 = local_24c;
    }
    else {
      local_6f8 = acStack_253;
      local_6f4 = local_6f8;
    }
    local_6e8 = &local_1c4;
    local_6ec = local_6f4;
    if ((longlong)(-(((ulonglong)(byte)local_1c4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_6d8 = &local_1c4;
      local_6d4 = local_1bc;
      local_6dc = local_1bc;
    }
    else {
      local_6e4 = &local_1c4;
      local_6e0 = acStack_1c3;
      local_6dc = local_6e0;
    }
    local_6d0 = local_6dc;
    ref2::formatString((char *)&local_c8,"Failed to register: %s in %s",ZEXT48(local_6dc),local_6f4)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_6c4 = local_c0;
      local_6c8 = local_c0;
    }
    else {
      local_6cc = auStack_c7;
      local_6c8 = local_6cc;
    }
    local_6c0 = local_6c8;
    _MessageBoxA(0,"Error RegisterData",local_6c8,0);
    std::string::~string(&local_c8);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_6b4 = local_24c;
      local_6b8 = local_24c;
    }
    else {
      local_6bc = acStack_253;
      local_6b8 = local_6bc;
    }
    local_6b0 = local_6b8;
    meme::System::registerData(local_b0c,(Data *)local_b04,local_6b8);
  }
  std::string::~string(&local_1c4);
  pcVar3 = "NrOfAT";
  std::string::string(&local_1b8,"NrOfAT");
  local_b00 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  if (pIVar2 != (IntRefData *)0x0) {
    local_6ac = &local_1b8;
    if ((longlong)(-(((ulonglong)(byte)local_1b8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_69c = &local_1b8;
      local_698 = local_1b0;
      local_6a0 = local_1b0;
    }
    else {
      local_6a8 = &local_1b8;
      local_6a4 = acStack_1b7;
      local_6a0 = local_6a4;
    }
    local_694 = local_6a0;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x6c),local_6a0);
  }
  local_690 = &local_af8;
  local_afc = local_af8;
  if (local_af8 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_684 = local_24c;
      local_688 = local_24c;
    }
    else {
      local_68c = acStack_253;
      local_688 = local_68c;
    }
    local_67c = &local_1b8;
    local_680 = local_688;
    if ((longlong)(-(((ulonglong)(byte)local_1b8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_66c = &local_1b8;
      local_668 = local_1b0;
      local_670 = local_1b0;
    }
    else {
      local_678 = &local_1b8;
      local_674 = acStack_1b7;
      local_670 = local_674;
    }
    local_664 = local_670;
    ref2::formatString((char *)&local_bc,"Failed to register: %s in %s",ZEXT48(local_670),local_688)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_bc << 0x20) >> 0x27) << 0x20) < 0) {
      local_658 = local_b4;
      local_65c = local_b4;
    }
    else {
      local_660 = auStack_bb;
      local_65c = local_660;
    }
    local_654 = local_65c;
    _MessageBoxA(0,"Error RegisterData",local_65c,0);
    std::string::~string(&local_bc);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_648 = local_24c;
      local_64c = local_24c;
    }
    else {
      local_650 = acStack_253;
      local_64c = local_650;
    }
    local_644 = local_64c;
    meme::System::registerData(local_b00,local_af8,local_64c);
  }
  std::string::~string(&local_1b8);
  pcVar3 = "NrOfMedic";
  std::string::string(&local_1ac,"NrOfMedic");
  local_af4 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  if (pIVar2 != (IntRefData *)0x0) {
    local_640 = &local_1ac;
    if ((longlong)(-(((ulonglong)(byte)local_1ac << 0x20) >> 0x27) << 0x20) < 0) {
      local_630 = &local_1ac;
      local_62c = local_1a4;
      local_634 = local_1a4;
    }
    else {
      local_63c = &local_1ac;
      local_638 = acStack_1ab;
      local_634 = local_638;
    }
    local_628 = local_634;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x70),local_634);
  }
  local_624 = &local_aec;
  local_af0 = local_aec;
  if (local_aec == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_618 = local_24c;
      local_61c = local_24c;
    }
    else {
      local_620 = acStack_253;
      local_61c = local_620;
    }
    local_610 = &local_1ac;
    local_614 = local_61c;
    if ((longlong)(-(((ulonglong)(byte)local_1ac << 0x20) >> 0x27) << 0x20) < 0) {
      local_600 = &local_1ac;
      local_5fc = local_1a4;
      local_604 = local_1a4;
    }
    else {
      local_60c = &local_1ac;
      local_608 = acStack_1ab;
      local_604 = local_608;
    }
    local_5f8 = local_604;
    ref2::formatString((char *)&local_b0,"Failed to register: %s in %s",ZEXT48(local_604),local_61c)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_b0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_5ec = local_a8;
      local_5f0 = local_a8;
    }
    else {
      local_5f4 = auStack_af;
      local_5f0 = local_5f4;
    }
    local_5e8 = local_5f0;
    _MessageBoxA(0,"Error RegisterData",local_5f0,0);
    std::string::~string(&local_b0);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_5dc = local_24c;
      local_5e0 = local_24c;
    }
    else {
      local_5e4 = acStack_253;
      local_5e0 = local_5e4;
    }
    local_5d8 = local_5e0;
    meme::System::registerData(local_af4,local_aec,local_5e0);
  }
  std::string::~string(&local_1ac);
  pcVar3 = "NrOfEngineer";
  std::string::string(&local_1a0,"NrOfEngineer");
  local_ae8 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  if (pIVar2 != (IntRefData *)0x0) {
    local_5d4 = &local_1a0;
    if ((longlong)(-(((ulonglong)(byte)local_1a0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_5c4 = &local_1a0;
      local_5c0 = local_198;
      local_5c8 = local_198;
    }
    else {
      local_5d0 = &local_1a0;
      local_5cc = acStack_19f;
      local_5c8 = local_5cc;
    }
    local_5bc = local_5c8;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x74),local_5c8);
  }
  local_5b8 = &local_ae0;
  local_ae4 = local_ae0;
  if (local_ae0 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_5ac = local_24c;
      local_5b0 = local_24c;
    }
    else {
      local_5b4 = acStack_253;
      local_5b0 = local_5b4;
    }
    local_5a4 = &local_1a0;
    local_5a8 = local_5b0;
    if ((longlong)(-(((ulonglong)(byte)local_1a0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_594 = &local_1a0;
      local_590 = local_198;
      local_598 = local_198;
    }
    else {
      local_5a0 = &local_1a0;
      local_59c = acStack_19f;
      local_598 = local_59c;
    }
    local_58c = local_598;
    ref2::formatString((char *)&local_a4,"Failed to register: %s in %s",ZEXT48(local_598),local_5b0)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_a4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_580 = local_9c;
      local_584 = local_9c;
    }
    else {
      local_588 = auStack_a3;
      local_584 = local_588;
    }
    local_57c = local_584;
    _MessageBoxA(0,"Error RegisterData",local_584,0);
    std::string::~string(&local_a4);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_570 = local_24c;
      local_574 = local_24c;
    }
    else {
      local_578 = acStack_253;
      local_574 = local_578;
    }
    local_56c = local_574;
    meme::System::registerData(local_ae8,local_ae0,local_574);
  }
  std::string::~string(&local_1a0);
  pcVar3 = "ShowChangeKit";
  std::string::string(&local_194,"ShowChangeKit");
  local_adc = *(System **)(this + 4);
  pBVar1 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar3);
  if (pBVar1 != (BoolRefData *)0x0) {
    local_568 = &local_194;
    if ((longlong)(-(((ulonglong)(byte)local_194 << 0x20) >> 0x27) << 0x20) < 0) {
      local_558 = &local_194;
      local_554 = local_18c;
      local_55c = local_18c;
    }
    else {
      local_564 = &local_194;
      local_560 = acStack_193;
      local_55c = local_560;
    }
    local_550 = local_55c;
    meme::BoolRefData::BoolRefData(pBVar1,this + 0x60,local_55c);
  }
  local_54c = &local_ad4;
  local_ad8 = local_ad4;
  if (local_ad4 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_540 = local_24c;
      local_544 = local_24c;
    }
    else {
      local_548 = acStack_253;
      local_544 = local_548;
    }
    local_538 = &local_194;
    local_53c = local_544;
    if ((longlong)(-(((ulonglong)(byte)local_194 << 0x20) >> 0x27) << 0x20) < 0) {
      local_528 = &local_194;
      local_524 = local_18c;
      local_52c = local_18c;
    }
    else {
      local_534 = &local_194;
      local_530 = acStack_193;
      local_52c = local_530;
    }
    local_520 = local_52c;
    ref2::formatString((char *)&local_98,"Failed to register: %s in %s",local_52c,local_544);
    if ((longlong)(-(((ulonglong)(byte)local_98 << 0x20) >> 0x27) << 0x20) < 0) {
      local_514 = local_90;
      local_518 = local_90;
    }
    else {
      local_51c = auStack_97;
      local_518 = local_51c;
    }
    local_510 = local_518;
    _MessageBoxA(0,"Error RegisterData",local_518,0);
    std::string::~string(&local_98);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_254 << 0x20) >> 0x27) << 0x20) < 0) {
      local_504 = local_24c;
      local_508 = local_24c;
    }
    else {
      local_50c = acStack_253;
      local_508 = local_50c;
    }
    local_500 = local_508;
    meme::System::registerData(local_adc,local_ad4,local_508);
  }
  std::string::~string(&local_194);
  uVar5 = 0;
  while( true ) {
    iVar6 = (int)uVar5;
    if (4 < iVar6) break;
    ref2::formatString((char *)&local_248,"KitIcon%d",uVar5 + 1);
    psVar4 = &local_254;
    std::operator+(&local_188,(char *)psVar4);
    local_acc = *(System **)(this + 4);
    local_ac4 = meme::Memory::operator_new((Memory *)0xc,(ulong)psVar4);
    if (local_ac4 != (StringData *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_248 << 0x20) >> 0x27) << 0x20) < 0) {
        local_4f4 = local_240;
        local_4f8 = local_240;
      }
      else {
        local_4fc = acStack_247;
        local_4f8 = local_4fc;
      }
      local_4f0 = local_4f8;
      local_4ec = this + iVar6 * 0xc + 0x78;
      if ((longlong)(-(((ulonglong)(byte)this[iVar6 * 0xc + 0x78] << 0x20) >> 0x27) << 0x20) < 0) {
        local_4dc = this + iVar6 * 0xc + 0x78;
        local_4e0 = *(SpawnInterface **)(this + iVar6 * 0xc + 0x80);
        local_4d8 = local_4e0;
      }
      else {
        local_4e8 = this + iVar6 * 0xc + 0x78;
        local_4e4 = this + iVar6 * 0xc + 0x79;
        local_4e0 = local_4e4;
      }
      local_4d4 = local_4e0;
      meme::StringData::StringData(local_ac4,(char *)local_4e0,local_4f8);
    }
    local_4d0 = &local_ac4;
    local_ac8 = (Data *)local_ac4;
    if (local_ac4 == (StringData *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_188 << 0x20) >> 0x27) << 0x20) < 0) {
        local_4c4 = local_180;
        local_4c8 = local_180;
      }
      else {
        local_4cc = acStack_187;
        local_4c8 = local_4cc;
      }
      local_4c0 = local_4c8;
      if ((longlong)(-(((ulonglong)(byte)local_248 << 0x20) >> 0x27) << 0x20) < 0) {
        local_4b4 = local_240;
        local_4b8 = local_240;
      }
      else {
        local_4bc = acStack_247;
        local_4b8 = local_4bc;
      }
      local_4b0 = local_4b8;
      ref2::formatString((char *)&local_8c,"Failed to register: %s in %s",local_4b8,local_4c8);
      if ((longlong)(-(((ulonglong)(byte)local_8c << 0x20) >> 0x27) << 0x20) < 0) {
        local_4a4 = local_84;
        local_4a8 = local_84;
      }
      else {
        local_4ac = auStack_8b;
        local_4a8 = local_4ac;
      }
      local_4a0 = local_4a8;
      _MessageBoxA(0,"Error RegisterData",local_4a8,0);
      std::string::~string(&local_8c);
      local_ad0 = (Data *)0x0;
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_188 << 0x20) >> 0x27) << 0x20) < 0) {
        local_494 = local_180;
        local_498 = local_180;
      }
      else {
        local_49c = acStack_187;
        local_498 = local_49c;
      }
      local_490 = local_498;
      meme::System::registerData(local_acc,(Data *)local_ac4,local_498);
      local_ad0 = local_ac8;
    }
    *(Data **)(this + (int)((uVar5 & 0xffffffff) << 2) + 0xb4) = local_ad0;
    std::string::~string(&local_188);
    ref2::formatString((char *)&local_23c,"KitName%d",uVar5 + 1);
    psVar4 = &local_254;
    std::operator+(&local_17c,(char *)psVar4);
    local_abc = *(System **)(this + 4);
    local_ab4 = meme::Memory::operator_new((Memory *)0xc,(ulong)psVar4);
    if (local_ab4 != (StringData *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_23c << 0x20) >> 0x27) << 0x20) < 0) {
        local_484 = local_234;
        local_488 = local_234;
      }
      else {
        local_48c = acStack_23b;
        local_488 = local_48c;
      }
      local_480 = local_488;
      local_47c = this + iVar6 * 0xc + 200;
      if ((longlong)(-(((ulonglong)(byte)this[iVar6 * 0xc + 200] << 0x20) >> 0x27) << 0x20) < 0) {
        local_46c = this + iVar6 * 0xc + 200;
        local_470 = *(SpawnInterface **)(this + iVar6 * 0xc + 0xd0);
        local_468 = local_470;
      }
      else {
        local_478 = this + iVar6 * 0xc + 200;
        local_474 = this + iVar6 * 0xc + 0xc9;
        local_470 = local_474;
      }
      local_464 = local_470;
      meme::StringData::StringData(local_ab4,(char *)local_470,local_488);
    }
    local_460 = &local_ab4;
    local_ab8 = (Data *)local_ab4;
    if (local_ab4 == (StringData *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
        local_454 = local_174;
        local_458 = local_174;
      }
      else {
        local_45c = acStack_17b;
        local_458 = local_45c;
      }
      local_450 = local_458;
      if ((longlong)(-(((ulonglong)(byte)local_23c << 0x20) >> 0x27) << 0x20) < 0) {
        local_444 = local_234;
        local_448 = local_234;
      }
      else {
        local_44c = acStack_23b;
        local_448 = local_44c;
      }
      local_440 = local_448;
      ref2::formatString((char *)&local_80,"Failed to register: %s in %s",ZEXT48(local_448),
                         local_458);
      if ((longlong)(-(((ulonglong)(byte)local_80 << 0x20) >> 0x27) << 0x20) < 0) {
        local_434 = local_78;
        local_438 = local_78;
      }
      else {
        local_43c = auStack_7f;
        local_438 = local_43c;
      }
      local_430 = local_438;
      _MessageBoxA(0,"Error RegisterData",local_438,0);
      std::string::~string(&local_80);
      local_ac0 = (Data *)0x0;
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
        local_424 = local_174;
        local_428 = local_174;
      }
      else {
        local_42c = acStack_17b;
        local_428 = local_42c;
      }
      local_420 = local_428;
      meme::System::registerData(local_abc,(Data *)local_ab4,local_428);
      local_ac0 = local_ab8;
    }
    *(Data **)(this + (int)((uVar5 & 0xffffffff) << 2) + 0x104) = local_ac0;
    std::string::~string(&local_17c);
    ref2::formatString((char *)&local_230,"ActiveKitName%d",uVar5 + 1);
    psVar4 = &local_254;
    std::operator+(&local_170,(char *)psVar4);
    local_aac = *(System **)(this + 4);
    this_01 = meme::Memory::operator_new((Memory *)0xc,(ulong)psVar4);
    if (this_01 != (StringData *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_230 << 0x20) >> 0x27) << 0x20) < 0) {
        local_414 = local_228;
        local_418 = local_228;
      }
      else {
        local_41c = acStack_22f;
        local_418 = local_41c;
      }
      local_410 = local_418;
      local_40c = this + iVar6 * 0xc + 0x118;
      if ((longlong)(-(((ulonglong)(byte)*local_40c << 0x20) >> 0x27) << 0x20) < 0) {
        local_3fc = this + iVar6 * 0xc + 0x118;
        local_400 = *(SpawnInterface **)(this + iVar6 * 0xc + 0x120);
        local_3f8 = local_400;
      }
      else {
        local_408 = this + iVar6 * 0xc + 0x118;
        local_404 = this + iVar6 * 0xc + 0x119;
        local_400 = local_404;
      }
      local_3f4 = local_400;
      meme::StringData::StringData(this_01,(char *)local_400,local_418);
    }
    local_3f0 = &local_aa4;
    local_aa8 = local_aa4;
    if (local_aa4 == (Data *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_170 << 0x20) >> 0x27) << 0x20) < 0) {
        local_3e4 = local_168;
        local_3e8 = local_168;
      }
      else {
        local_3ec = acStack_16f;
        local_3e8 = local_3ec;
      }
      local_3e0 = local_3e8;
      if ((longlong)(-(((ulonglong)(byte)local_230 << 0x20) >> 0x27) << 0x20) < 0) {
        local_3d4 = local_228;
        local_3d8 = local_228;
      }
      else {
        local_3dc = acStack_22f;
        local_3d8 = local_3dc;
      }
      local_3d0 = local_3d8;
      ref2::formatString((char *)&local_74,"Failed to register: %s in %s",ZEXT48(local_3d8),
                         ZEXT48(local_3e8));
      if ((longlong)(-(((ulonglong)(byte)local_74 << 0x20) >> 0x27) << 0x20) < 0) {
        local_3c4 = local_6c;
        local_3c8 = local_6c;
      }
      else {
        local_3cc = auStack_73;
        local_3c8 = local_3cc;
      }
      local_3c0 = local_3c8;
      _MessageBoxA(0,"Error RegisterData",local_3c8,0);
      std::string::~string(&local_74);
      local_ab0 = (Data *)0x0;
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_170 << 0x20) >> 0x27) << 0x20) < 0) {
        local_3b4 = local_168;
        local_3b8 = local_168;
      }
      else {
        local_3bc = acStack_16f;
        local_3b8 = local_3bc;
      }
      local_3b0 = local_3b8;
      meme::System::registerData(local_aac,local_aa4,local_3b8);
      local_ab0 = local_aa8;
    }
    *(Data **)(this + (int)((uVar5 & 0xffffffff) << 2) + 0x154) = local_ab0;
    std::string::~string(&local_170);
    std::string::~string(&local_230);
    std::string::~string(&local_23c);
    std::string::~string(&local_248);
    uVar5 = uVar5 + 1;
  }
  std::string::string(&local_164,"ShowSpawnText");
  pcVar3 = "";
  std::string::string(&local_158,"");
  local_aa0 = *(System **)(this + 4);
  pBVar1 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar3);
  if (pBVar1 != (BoolRefData *)0x0) {
    local_3ac = &local_164;
    if ((longlong)(-(((ulonglong)(byte)local_164 << 0x20) >> 0x27) << 0x20) < 0) {
      local_39c = &local_164;
      local_398 = local_15c;
      local_3a0 = local_15c;
    }
    else {
      local_3a8 = &local_164;
      local_3a4 = acStack_163;
      local_3a0 = local_3a4;
    }
    local_394 = local_3a0;
    meme::BoolRefData::BoolRefData(pBVar1,this + 0x25,local_3a0);
  }
  local_390 = &local_a98;
  local_a9c = local_a98;
  if (local_a98 == (Data *)0x0) {
    local_38c = &local_158;
    if ((longlong)(-(((ulonglong)(byte)local_158 << 0x20) >> 0x27) << 0x20) < 0) {
      local_37c = &local_158;
      local_378 = local_150;
      local_380 = local_150;
    }
    else {
      local_388 = &local_158;
      local_384 = acStack_157;
      local_380 = local_384;
    }
    local_370 = &local_164;
    local_374 = local_380;
    if ((longlong)(-(((ulonglong)(byte)local_164 << 0x20) >> 0x27) << 0x20) < 0) {
      local_360 = &local_164;
      local_35c = local_15c;
      local_364 = local_15c;
    }
    else {
      local_36c = &local_164;
      local_368 = acStack_163;
      local_364 = local_368;
    }
    local_358 = local_364;
    ref2::formatString((char *)&local_68,"Failed to register: %s in %s",ZEXT48(local_364),
                       ZEXT48(local_380));
    if ((longlong)(-(((ulonglong)(byte)local_68 << 0x20) >> 0x27) << 0x20) < 0) {
      local_34c = local_60;
      local_350 = local_60;
    }
    else {
      local_354 = auStack_67;
      local_350 = local_354;
    }
    local_348 = local_350;
    _MessageBoxA(0,"Error RegisterData",local_350,0);
    std::string::~string(&local_68);
  }
  else {
    local_344 = &local_158;
    if ((longlong)(-(((ulonglong)(byte)local_158 << 0x20) >> 0x27) << 0x20) < 0) {
      local_334 = &local_158;
      local_330 = local_150;
      local_338 = local_150;
    }
    else {
      local_340 = &local_158;
      local_33c = acStack_157;
      local_338 = local_33c;
    }
    local_32c = local_338;
    meme::System::registerData(local_aa0,local_a98,local_338);
  }
  std::string::~string(&local_158);
  std::string::~string(&local_164);
  std::string::string(&local_14c,"SpawnText");
  pcVar3 = "";
  std::string::string(&local_140,"");
  local_a90 = *(System **)(this + 4);
  this_02 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar3);
  if (this_02 != (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_14c << 0x20) >> 0x27) << 0x20) < 0) {
      local_320 = local_144;
      local_324 = local_144;
    }
    else {
      local_328 = acStack_14b;
      local_324 = local_328;
    }
    local_318 = this + 0x28;
    local_31c = local_324;
    if ((longlong)(-(((ulonglong)(byte)*local_318 << 0x20) >> 0x27) << 0x20) < 0) {
      local_308 = this + 0x28;
      local_30c = *(SpawnInterface **)(this + 0x30);
      local_304 = local_30c;
    }
    else {
      local_314 = this + 0x28;
      local_310 = this + 0x2c;
      local_30c = local_310;
    }
    local_300 = local_30c;
    meme::WstringData::WstringData(this_02,(wchar_t *)local_30c,local_324);
  }
  local_2fc = &local_a88;
  local_a8c = local_a88;
  if (local_a88 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_140 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2f0 = local_138;
      local_2f4 = local_138;
    }
    else {
      local_2f8 = acStack_13f;
      local_2f4 = local_2f8;
    }
    local_2ec = local_2f4;
    if ((longlong)(-(((ulonglong)(byte)local_14c << 0x20) >> 0x27) << 0x20) < 0) {
      local_2e0 = local_144;
      local_2e4 = local_144;
    }
    else {
      local_2e8 = acStack_14b;
      local_2e4 = local_2e8;
    }
    local_2dc = local_2e4;
    ref2::formatString((char *)&local_5c,"Failed to register: %s in %s",ZEXT48(local_2e4),
                       ZEXT48(local_2f4));
    if ((longlong)(-(((ulonglong)(byte)local_5c << 0x20) >> 0x27) << 0x20) < 0) {
      local_2d0 = local_54;
      local_2d4 = local_54;
    }
    else {
      local_2d8 = auStack_5b;
      local_2d4 = local_2d8;
    }
    local_2cc = local_2d4;
    _MessageBoxA(0,"Error RegisterData",local_2d4,0);
    std::string::~string(&local_5c);
    local_a94 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_140 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2c4 = local_138;
    }
    else {
      local_138 = acStack_13f;
      local_2c8 = local_138;
    }
    local_2c0 = local_138;
    meme::System::registerData(local_a90,local_a88,local_138);
    local_a94 = local_a8c;
  }
  *(Data **)(this + 0x34) = local_a94;
  std::string::~string(&local_140);
  std::string::~string(&local_14c);
  std::string::string(&local_134,"ShowLostSpawnPoint");
  pcVar3 = "";
  std::string::string(&local_158,"");
  local_a84 = *(System **)(this + 4);
  local_a7c = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar3);
  if (local_a7c != (BoolRefData *)0x0) {
    local_2bc = &local_134;
    if ((longlong)(-(((ulonglong)(byte)local_134 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2b0 = local_12c;
      local_2ac = local_12c;
    }
    else {
      local_2b8 = &local_134;
      local_2b4 = acStack_133;
      local_2ac = local_2b4;
    }
    meme::BoolRefData::BoolRefData(local_a7c,this + 0x50,local_2ac);
  }
  local_a80 = (Data *)local_a7c;
  if (local_a7c == (BoolRefData *)0x0) {
    local_2a8 = &local_158;
    if ((longlong)(-(((ulonglong)(byte)local_158 << 0x20) >> 0x27) << 0x20) < 0) {
      local_29c = local_150;
    }
    else {
      local_2a4 = &local_158;
      local_150 = acStack_157;
      local_2a0 = local_150;
    }
    local_294 = &local_134;
    if ((longlong)(-(((ulonglong)(byte)local_134 << 0x20) >> 0x27) << 0x20) < 0) {
      local_288 = local_12c;
    }
    else {
      local_290 = &local_134;
      local_12c = acStack_133;
      local_28c = local_12c;
    }
    local_298 = local_150;
    local_284 = local_12c;
    ref2::formatString((char *)&local_50,"Failed to register: %s in %s",local_12c,ZEXT48(local_150))
    ;
    if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
      local_27c = local_48;
    }
    else {
      local_48 = auStack_4f;
      local_280 = local_48;
    }
    local_278 = local_48;
    _MessageBoxA(0,"Error RegisterData",local_48,0);
    std::string::~string(&local_50);
  }
  else {
    local_274 = &local_158;
    if ((longlong)(-(((ulonglong)(byte)local_158 << 0x20) >> 0x27) << 0x20) < 0) {
      local_268 = local_150;
    }
    else {
      local_270 = &local_158;
      local_150 = acStack_157;
      local_26c = local_150;
    }
    local_264 = local_150;
    meme::System::registerData(local_a84,(Data *)local_a7c,local_150);
  }
  std::string::~string(&local_158);
  std::string::~string(&local_134);
  std::string::~string(&local_254);
  std::string::~string(&local_260);
  return 1;
}


