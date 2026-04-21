/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::registerMenuData
 * Entry: 004ad90c
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::menu::CreateGameMenu::registerMenuData() */

undefined1 __thiscall dice::bf::menu::CreateGameMenu::registerMenuData(CreateGameMenu *this)

{
  System *this_00;
  StringData *pSVar1;
  IntRefData *pIVar2;
  BoolRefData *this_01;
  BfListBoxData *pBVar3;
  undefined1 uVar4;
  char *pcVar5;
  string *psVar6;
  char *pcVar7;
  Data *pDVar8;
  Data *local_ca0;
  StringData *local_c94;
  Data *local_c90;
  System *local_c8c;
  Data *local_c88;
  Data *local_c84;
  System *local_c80;
  Data *local_c7c;
  Data *local_c78;
  System *local_c74;
  Data *local_c70;
  Data *local_c6c;
  System *local_c68;
  Data *local_c64;
  Data *local_c60;
  System *local_c5c;
  Data *local_c58;
  Data *local_c54;
  System *local_c50;
  Data *local_c4c;
  Data *local_c48;
  System *local_c44;
  Data *local_c40;
  Data *local_c3c;
  System *local_c38;
  Data *local_c34;
  Data *local_c30;
  System *local_c2c;
  Data *local_c28;
  Data *local_c24;
  Data *local_c20;
  System *local_c1c;
  Data *local_c18;
  Data *local_c14;
  System *local_c10;
  Data *local_c0c;
  Data *local_c08;
  System *local_c04;
  Data *local_c00;
  Data *local_bfc;
  System *local_bf8;
  Data *local_bf4;
  Data *local_bf0;
  System *local_bec;
  Data *local_be8;
  Data *local_be4;
  System *local_be0;
  Data *local_bdc;
  Data *local_bd8;
  System *local_bd4;
  Data *local_bd0;
  Data *local_bcc;
  System *local_bc8;
  Data *local_bc4;
  Data *local_bc0;
  System *local_bbc;
  Data *local_bb8;
  Data *local_bb4;
  System *local_bb0;
  Data *local_bac;
  Data *local_ba8;
  System *local_ba4;
  Data *local_ba0;
  IntRefData *local_b9c;
  char *local_b98;
  char *local_b94;
  char *local_b90;
  char *local_b8c;
  CreateGameMenu *local_b88;
  CreateGameMenu *local_b84;
  CreateGameMenu *local_b80;
  CreateGameMenu *local_b7c;
  CreateGameMenu *local_b78;
  CreateGameMenu *local_b74;
  CreateGameMenu *local_b70;
  StringData **local_b6c;
  char *local_b68;
  char *local_b64;
  char *local_b60;
  char *local_b5c;
  char *local_b58;
  char *local_b54;
  char *local_b50;
  char *local_b4c;
  undefined1 *local_b48;
  undefined1 *local_b44;
  undefined1 *local_b40;
  undefined1 *local_b3c;
  char *local_b38;
  char *local_b34;
  char *local_b30;
  char *local_b2c;
  char *local_b28;
  char *local_b24;
  char *local_b20;
  char *local_b1c;
  CreateGameMenu *local_b18;
  CreateGameMenu *local_b14;
  CreateGameMenu *local_b10;
  CreateGameMenu *local_b0c;
  CreateGameMenu *local_b08;
  CreateGameMenu *local_b04;
  CreateGameMenu *local_b00;
  Data **local_afc;
  char *local_af8;
  char *local_af4;
  char *local_af0;
  char *local_aec;
  char *local_ae8;
  char *local_ae4;
  char *local_ae0;
  char *local_adc;
  undefined1 *local_ad8;
  undefined1 *local_ad4;
  undefined1 *local_ad0;
  undefined1 *local_acc;
  char *local_ac8;
  char *local_ac4;
  char *local_ac0;
  char *local_abc;
  string *local_ab8;
  string *local_ab4;
  char *local_ab0;
  char *local_aac;
  string *local_aa8;
  char *local_aa4;
  char *local_aa0;
  Data **local_a9c;
  char *local_a98;
  char *local_a94;
  char *local_a90;
  char *local_a8c;
  string *local_a88;
  string *local_a84;
  char *local_a80;
  char *local_a7c;
  string *local_a78;
  char *local_a74;
  char *local_a70;
  undefined1 *local_a6c;
  undefined1 *local_a68;
  undefined1 *local_a64;
  undefined1 *local_a60;
  char *local_a5c;
  char *local_a58;
  char *local_a54;
  char *local_a50;
  string *local_a4c;
  string *local_a48;
  char *local_a44;
  char *local_a40;
  string *local_a3c;
  char *local_a38;
  char *local_a34;
  Data **local_a30;
  char *local_a2c;
  char *local_a28;
  char *local_a24;
  char *local_a20;
  string *local_a1c;
  string *local_a18;
  char *local_a14;
  char *local_a10;
  string *local_a0c;
  char *local_a08;
  char *local_a04;
  undefined1 *local_a00;
  undefined1 *local_9fc;
  undefined1 *local_9f8;
  undefined1 *local_9f4;
  char *local_9f0;
  char *local_9ec;
  char *local_9e8;
  char *local_9e4;
  string *local_9e0;
  string *local_9dc;
  char *local_9d8;
  char *local_9d4;
  string *local_9d0;
  char *local_9cc;
  char *local_9c8;
  Data **local_9c4;
  char *local_9c0;
  char *local_9bc;
  char *local_9b8;
  char *local_9b4;
  string *local_9b0;
  string *local_9ac;
  char *local_9a8;
  char *local_9a4;
  string *local_9a0;
  char *local_99c;
  char *local_998;
  undefined1 *local_994;
  undefined1 *local_990;
  undefined1 *local_98c;
  undefined1 *local_988;
  char *local_984;
  char *local_980;
  char *local_97c;
  char *local_978;
  string *local_974;
  string *local_970;
  char *local_96c;
  char *local_968;
  string *local_964;
  char *local_960;
  char *local_95c;
  Data **local_958;
  char *local_954;
  char *local_950;
  char *local_94c;
  char *local_948;
  string *local_944;
  string *local_940;
  char *local_93c;
  char *local_938;
  string *local_934;
  char *local_930;
  char *local_92c;
  undefined1 *local_928;
  undefined1 *local_924;
  undefined1 *local_920;
  undefined1 *local_91c;
  char *local_918;
  char *local_914;
  char *local_910;
  char *local_90c;
  string *local_908;
  string *local_904;
  char *local_900;
  char *local_8fc;
  string *local_8f8;
  char *local_8f4;
  char *local_8f0;
  Data **local_8ec;
  char *local_8e8;
  char *local_8e4;
  char *local_8e0;
  char *local_8dc;
  string *local_8d8;
  string *local_8d4;
  char *local_8d0;
  char *local_8cc;
  string *local_8c8;
  char *local_8c4;
  char *local_8c0;
  undefined1 *local_8bc;
  undefined1 *local_8b8;
  undefined1 *local_8b4;
  undefined1 *local_8b0;
  char *local_8ac;
  char *local_8a8;
  char *local_8a4;
  char *local_8a0;
  string *local_89c;
  string *local_898;
  char *local_894;
  char *local_890;
  string *local_88c;
  char *local_888;
  char *local_884;
  Data **local_880;
  char *local_87c;
  char *local_878;
  char *local_874;
  char *local_870;
  string *local_86c;
  string *local_868;
  char *local_864;
  char *local_860;
  string *local_85c;
  char *local_858;
  char *local_854;
  undefined1 *local_850;
  undefined1 *local_84c;
  undefined1 *local_848;
  undefined1 *local_844;
  char *local_840;
  char *local_83c;
  char *local_838;
  char *local_834;
  string *local_830;
  string *local_82c;
  char *local_828;
  char *local_824;
  string *local_820;
  char *local_81c;
  char *local_818;
  Data **local_814;
  char *local_810;
  char *local_80c;
  char *local_808;
  char *local_804;
  string *local_800;
  string *local_7fc;
  char *local_7f8;
  char *local_7f4;
  string *local_7f0;
  char *local_7ec;
  char *local_7e8;
  undefined1 *local_7e4;
  undefined1 *local_7e0;
  undefined1 *local_7dc;
  undefined1 *local_7d8;
  char *local_7d4;
  char *local_7d0;
  char *local_7cc;
  char *local_7c8;
  string *local_7c4;
  string *local_7c0;
  char *local_7bc;
  char *local_7b8;
  string *local_7b4;
  char *local_7b0;
  char *local_7ac;
  Data **local_7a8;
  char *local_7a4;
  char *local_7a0;
  char *local_79c;
  char *local_798;
  string *local_794;
  string *local_790;
  char *local_78c;
  char *local_788;
  string *local_784;
  char *local_780;
  char *local_77c;
  undefined1 *local_778;
  undefined1 *local_774;
  undefined1 *local_770;
  undefined1 *local_76c;
  char *local_768;
  char *local_764;
  char *local_760;
  char *local_75c;
  char *local_758;
  char *local_754;
  char *local_750;
  char *local_74c;
  CreateGameMenu *local_748;
  CreateGameMenu *local_744;
  CreateGameMenu *local_740;
  CreateGameMenu *local_73c;
  CreateGameMenu *local_738;
  CreateGameMenu *local_734;
  CreateGameMenu *local_730;
  Data **local_72c;
  char *local_728;
  char *local_724;
  char *local_720;
  char *local_71c;
  char *local_718;
  char *local_714;
  char *local_710;
  char *local_70c;
  undefined1 *local_708;
  undefined1 *local_704;
  undefined1 *local_700;
  undefined1 *local_6fc;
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
  Data **local_6cc;
  char *local_6c8;
  char *local_6c4;
  char *local_6c0;
  char *local_6bc;
  string *local_6b8;
  string *local_6b4;
  char *local_6b0;
  char *local_6ac;
  string *local_6a8;
  char *local_6a4;
  char *local_6a0;
  undefined1 *local_69c;
  undefined1 *local_698;
  undefined1 *local_694;
  undefined1 *local_690;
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
  Data **local_660;
  char *local_65c;
  char *local_658;
  char *local_654;
  char *local_650;
  string *local_64c;
  string *local_648;
  char *local_644;
  char *local_640;
  string *local_63c;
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
  string *local_610;
  string *local_60c;
  char *local_608;
  char *local_604;
  string *local_600;
  char *local_5fc;
  char *local_5f8;
  Data **local_5f4;
  char *local_5f0;
  char *local_5ec;
  char *local_5e8;
  char *local_5e4;
  string *local_5e0;
  string *local_5dc;
  char *local_5d8;
  char *local_5d4;
  string *local_5d0;
  char *local_5cc;
  char *local_5c8;
  undefined1 *local_5c4;
  undefined1 *local_5c0;
  undefined1 *local_5bc;
  undefined1 *local_5b8;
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
  Data **local_588;
  char *local_584;
  char *local_580;
  char *local_57c;
  char *local_578;
  string *local_574;
  string *local_570;
  char *local_56c;
  char *local_568;
  string *local_564;
  char *local_560;
  char *local_55c;
  undefined1 *local_558;
  undefined1 *local_554;
  undefined1 *local_550;
  undefined1 *local_54c;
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
  Data **local_51c;
  char *local_518;
  char *local_514;
  char *local_510;
  char *local_50c;
  string *local_508;
  string *local_504;
  char *local_500;
  char *local_4fc;
  string *local_4f8;
  char *local_4f4;
  char *local_4f0;
  undefined1 *local_4ec;
  undefined1 *local_4e8;
  undefined1 *local_4e4;
  undefined1 *local_4e0;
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
  string *local_368;
  string *local_364;
  char *local_360;
  char *local_35c;
  string *local_358;
  char *local_354;
  char *local_350;
  string *local_34c;
  string *local_348;
  char *local_344;
  char *local_340;
  string *local_33c;
  char *local_338;
  char *local_334;
  undefined1 *local_330;
  undefined1 *local_32c;
  undefined1 *local_328;
  undefined1 *local_324;
  string *local_320;
  string *local_31c;
  char *local_318;
  char *local_314;
  string *local_310;
  char *local_30c;
  char *local_308;
  string *local_304;
  string *local_300;
  char *local_2fc;
  char *local_2f8;
  string *local_2f4;
  char *local_2f0;
  char *local_2ec;
  IntRefData **local_2e8;
  string *local_2e4;
  string *local_2e0;
  char *local_2dc;
  char *local_2d8;
  char *local_2d4;
  char *local_2d0;
  string *local_2cc;
  string *local_2c8;
  char *local_2c4;
  char *local_2c0;
  char *local_2bc;
  undefined1 *local_2b8;
  undefined1 *local_2b4;
  undefined1 *local_2b0;
  string *local_2ac;
  string *local_2a8;
  char *local_2a4;
  char *local_2a0;
  char *local_29c;
  char *local_298;
  char *local_294;
  char *local_290;
  char *local_28c;
  char *local_288;
  char *local_284;
  char *local_280;
  char *local_27c;
  char *local_278;
  string local_274;
  char acStack_273 [7];
  char *local_26c;
  string local_268;
  char acStack_267 [7];
  char *local_260;
  string local_25c;
  char acStack_25b [7];
  char *local_254;
  string local_250;
  char acStack_24f [7];
  char *local_248;
  string local_244;
  char acStack_243 [7];
  char *local_23c;
  string local_238;
  char acStack_237 [7];
  char *local_230;
  string local_22c;
  char acStack_22b [7];
  char *local_224;
  string local_220;
  char acStack_21f [7];
  char *local_218;
  string local_214;
  char acStack_213 [7];
  char *local_20c;
  string local_208;
  char acStack_207 [7];
  char *local_200;
  string local_1fc;
  char acStack_1fb [7];
  char *local_1f4;
  string local_1f0;
  char acStack_1ef [7];
  char *local_1e8;
  string local_1e4;
  char acStack_1e3 [7];
  char *local_1dc;
  string local_1d8;
  char acStack_1d7 [7];
  char *local_1d0;
  string local_1cc;
  char acStack_1cb [7];
  char *local_1c4;
  string local_1c0;
  char acStack_1bf [7];
  char *local_1b8;
  string local_1b4;
  char acStack_1b3 [7];
  char *local_1ac;
  string local_1a8;
  char acStack_1a7 [7];
  char *local_1a0;
  string local_19c;
  char acStack_19b [7];
  char *local_194;
  string local_190;
  char acStack_18f [7];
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
  undefined1 auStack_13b [7];
  undefined1 *local_134;
  string local_130;
  undefined1 auStack_12f [7];
  undefined1 *local_128;
  string local_124;
  undefined1 auStack_123 [7];
  undefined1 *local_11c;
  string local_118;
  undefined1 auStack_117 [7];
  undefined1 *local_110;
  string local_10c;
  undefined1 auStack_10b [7];
  undefined1 *local_104;
  string local_100;
  undefined1 auStack_ff [7];
  undefined1 *local_f8;
  string local_f4;
  undefined1 auStack_f3 [7];
  undefined1 *local_ec;
  string local_e8;
  undefined1 auStack_e7 [7];
  undefined1 *local_e0;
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
  std::string::string(&local_274,"Host/Create");
  pcVar5 = "LevelPicture";
  std::string::string(&local_268,"LevelPicture");
  this_00 = *(System **)(this + 4);
  local_c94 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar5);
  if (local_c94 != (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_268 << 0x20) >> 0x27) << 0x20) < 0) {
      local_b90 = local_260;
      local_b94 = local_260;
    }
    else {
      local_b98 = acStack_267;
      local_b94 = local_b98;
    }
    local_b88 = this + 8;
    local_b8c = local_b94;
    if ((longlong)(-(((ulonglong)(byte)*local_b88 << 0x20) >> 0x27) << 0x20) < 0) {
      local_b7c = *(CreateGameMenu **)(this + 0x10);
      local_b78 = this + 8;
      local_b74 = local_b7c;
    }
    else {
      local_b84 = this + 8;
      local_b80 = this + 9;
      local_b7c = local_b80;
    }
    local_b70 = local_b7c;
    meme::StringData::StringData(local_c94,(char *)local_b7c,local_b94);
  }
  local_ca0 = (Data *)local_c94;
  local_b6c = &local_c94;
  if (local_c94 == (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_b60 = local_26c;
      local_b64 = local_26c;
    }
    else {
      local_b68 = acStack_273;
      local_b64 = local_b68;
    }
    local_b5c = local_b64;
    if ((longlong)(-(((ulonglong)(byte)local_268 << 0x20) >> 0x27) << 0x20) < 0) {
      local_b50 = local_260;
      local_b54 = local_260;
    }
    else {
      local_b58 = acStack_267;
      local_b54 = local_b58;
    }
    local_b4c = local_b54;
    ref2::formatString((char *)&local_13c,"Failed to register: %s in %s",ZEXT48(local_b54),local_b64
                      );
    if ((longlong)(-(((ulonglong)(byte)local_13c << 0x20) >> 0x27) << 0x20) < 0) {
      local_b40 = local_134;
      local_b44 = local_134;
    }
    else {
      local_b48 = auStack_13b;
      local_b44 = local_b48;
    }
    local_b3c = local_b44;
    _MessageBoxA(0,"Error RegisterData",local_b44,0);
    std::string::~string(&local_13c);
    local_ca0 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_b30 = local_26c;
      local_b34 = local_26c;
    }
    else {
      local_b38 = acStack_273;
      local_b34 = local_b38;
    }
    local_b2c = local_b34;
    meme::System::registerData(this_00,(Data *)local_c94,local_b34);
  }
  *(Data **)(this + 0x14) = local_ca0;
  std::string::~string(&local_268);
  pcVar5 = "ServerName";
  std::string::string(&local_25c,"ServerName");
  local_c8c = *(System **)(this + 4);
  pSVar1 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar5);
  if (pSVar1 != (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_25c << 0x20) >> 0x27) << 0x20) < 0) {
      local_b20 = local_254;
      local_b24 = local_254;
    }
    else {
      local_b28 = acStack_25b;
      local_b24 = local_b28;
    }
    local_b18 = this + 0x18;
    local_b1c = local_b24;
    if ((longlong)(-(((ulonglong)(byte)*local_b18 << 0x20) >> 0x27) << 0x20) < 0) {
      local_b08 = this + 0x18;
      local_b0c = *(CreateGameMenu **)(this + 0x20);
      local_b04 = local_b0c;
    }
    else {
      local_b14 = this + 0x18;
      local_b10 = this + 0x19;
      local_b0c = local_b10;
    }
    local_b00 = local_b0c;
    meme::StringData::StringData(pSVar1,(char *)local_b0c,local_b24);
  }
  local_afc = &local_c84;
  local_c88 = local_c84;
  if (local_c84 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_af0 = local_26c;
      local_af4 = local_26c;
    }
    else {
      local_af8 = acStack_273;
      local_af4 = local_af8;
    }
    local_aec = local_af4;
    if ((longlong)(-(((ulonglong)(byte)local_25c << 0x20) >> 0x27) << 0x20) < 0) {
      local_ae0 = local_254;
      local_ae4 = local_254;
    }
    else {
      local_ae8 = acStack_25b;
      local_ae4 = local_ae8;
    }
    local_adc = local_ae4;
    ref2::formatString((char *)&local_130,"Failed to register: %s in %s",local_ae4,local_af4);
    if ((longlong)(-(((ulonglong)(byte)local_130 << 0x20) >> 0x27) << 0x20) < 0) {
      local_ad0 = local_128;
      local_ad4 = local_128;
    }
    else {
      local_ad8 = auStack_12f;
      local_ad4 = local_ad8;
    }
    local_acc = local_ad4;
    _MessageBoxA(0,"Error RegisterData",local_ad4,0);
    std::string::~string(&local_130);
    local_c90 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_ac0 = local_26c;
      local_ac4 = local_26c;
    }
    else {
      local_ac8 = acStack_273;
      local_ac4 = local_ac8;
    }
    local_abc = local_ac4;
    meme::System::registerData(local_c8c,local_c84,local_ac4);
    local_c90 = local_c88;
  }
  *(Data **)(this + 0x24) = local_c90;
  std::string::~string(&local_25c);
  pcVar5 = "ScoreLimit";
  std::string::string(&local_250,"ScoreLimit");
  local_c80 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar5);
  if (pIVar2 != (IntRefData *)0x0) {
    local_ab8 = &local_250;
    if ((longlong)(-(((ulonglong)(byte)local_250 << 0x20) >> 0x27) << 0x20) < 0) {
      local_aa8 = &local_250;
      local_aa4 = local_248;
      local_aac = local_248;
    }
    else {
      local_ab4 = &local_250;
      local_ab0 = acStack_24f;
      local_aac = local_ab0;
    }
    local_aa0 = local_aac;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x28),local_aac);
  }
  local_a9c = &local_c78;
  local_c7c = local_c78;
  if (local_c78 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_a90 = local_26c;
      local_a94 = local_26c;
    }
    else {
      local_a98 = acStack_273;
      local_a94 = local_a98;
    }
    local_a88 = &local_250;
    local_a8c = local_a94;
    if ((longlong)(-(((ulonglong)(byte)local_250 << 0x20) >> 0x27) << 0x20) < 0) {
      local_a78 = &local_250;
      local_a74 = local_248;
      local_a7c = local_248;
    }
    else {
      local_a84 = &local_250;
      local_a80 = acStack_24f;
      local_a7c = local_a80;
    }
    local_a70 = local_a7c;
    ref2::formatString((char *)&local_124,"Failed to register: %s in %s",ZEXT48(local_a7c),local_a94
                      );
    if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
      local_a64 = local_11c;
      local_a68 = local_11c;
    }
    else {
      local_a6c = auStack_123;
      local_a68 = local_a6c;
    }
    local_a60 = local_a68;
    _MessageBoxA(0,"Error RegisterData",local_a68,0);
    std::string::~string(&local_124);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_a54 = local_26c;
      local_a58 = local_26c;
    }
    else {
      local_a5c = acStack_273;
      local_a58 = local_a5c;
    }
    local_a50 = local_a58;
    meme::System::registerData(local_c80,local_c78,local_a58);
  }
  std::string::~string(&local_250);
  pcVar5 = "RotationTime";
  std::string::string(&local_244,"RotationTime");
  local_c74 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar5);
  if (pIVar2 != (IntRefData *)0x0) {
    local_a4c = &local_244;
    if ((longlong)(-(((ulonglong)(byte)local_244 << 0x20) >> 0x27) << 0x20) < 0) {
      local_a3c = &local_244;
      local_a38 = local_23c;
      local_a40 = local_23c;
    }
    else {
      local_a48 = &local_244;
      local_a44 = acStack_243;
      local_a40 = local_a44;
    }
    local_a34 = local_a40;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x2c),local_a40);
  }
  local_a30 = &local_c6c;
  local_c70 = local_c6c;
  if (local_c6c == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_a24 = local_26c;
      local_a28 = local_26c;
    }
    else {
      local_a2c = acStack_273;
      local_a28 = local_a2c;
    }
    local_a1c = &local_244;
    local_a20 = local_a28;
    if ((longlong)(-(((ulonglong)(byte)local_244 << 0x20) >> 0x27) << 0x20) < 0) {
      local_a0c = &local_244;
      local_a08 = local_23c;
      local_a10 = local_23c;
    }
    else {
      local_a18 = &local_244;
      local_a14 = acStack_243;
      local_a10 = local_a14;
    }
    local_a04 = local_a10;
    ref2::formatString((char *)&local_118,"Failed to register: %s in %s",local_a10,local_a28);
    if ((longlong)(-(((ulonglong)(byte)local_118 << 0x20) >> 0x27) << 0x20) < 0) {
      local_9f8 = local_110;
      local_9fc = local_110;
    }
    else {
      local_a00 = auStack_117;
      local_9fc = local_a00;
    }
    local_9f4 = local_9fc;
    _MessageBoxA(0,"Error RegisterData",local_9fc,0);
    std::string::~string(&local_118);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_9e8 = local_26c;
      local_9ec = local_26c;
    }
    else {
      local_9f0 = acStack_273;
      local_9ec = local_9f0;
    }
    local_9e4 = local_9ec;
    meme::System::registerData(local_c74,local_c6c,local_9ec);
  }
  std::string::~string(&local_244);
  pcVar5 = "NrOfRounds";
  std::string::string(&local_238,"NrOfRounds");
  local_c68 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar5);
  if (pIVar2 != (IntRefData *)0x0) {
    local_9e0 = &local_238;
    if ((longlong)(-(((ulonglong)(byte)local_238 << 0x20) >> 0x27) << 0x20) < 0) {
      local_9d0 = &local_238;
      local_9cc = local_230;
      local_9d4 = local_230;
    }
    else {
      local_9dc = &local_238;
      local_9d8 = acStack_237;
      local_9d4 = local_9d8;
    }
    local_9c8 = local_9d4;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x30),local_9d4);
  }
  local_9c4 = &local_c60;
  local_c64 = local_c60;
  if (local_c60 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_9b8 = local_26c;
      local_9bc = local_26c;
    }
    else {
      local_9c0 = acStack_273;
      local_9bc = local_9c0;
    }
    local_9b0 = &local_238;
    local_9b4 = local_9bc;
    if ((longlong)(-(((ulonglong)(byte)local_238 << 0x20) >> 0x27) << 0x20) < 0) {
      local_9a0 = &local_238;
      local_99c = local_230;
      local_9a4 = local_230;
    }
    else {
      local_9ac = &local_238;
      local_9a8 = acStack_237;
      local_9a4 = local_9a8;
    }
    local_998 = local_9a4;
    ref2::formatString((char *)&local_10c,"Failed to register: %s in %s",ZEXT48(local_9a4),local_9bc
                      );
    if ((longlong)(-(((ulonglong)(byte)local_10c << 0x20) >> 0x27) << 0x20) < 0) {
      local_98c = local_104;
      local_990 = local_104;
    }
    else {
      local_994 = auStack_10b;
      local_990 = local_994;
    }
    local_988 = local_990;
    _MessageBoxA(0,"Error RegisterData",local_990,0);
    std::string::~string(&local_10c);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_97c = local_26c;
      local_980 = local_26c;
    }
    else {
      local_984 = acStack_273;
      local_980 = local_984;
    }
    local_978 = local_980;
    meme::System::registerData(local_c68,local_c60,local_980);
  }
  std::string::~string(&local_238);
  pcVar5 = "SpawnTime";
  std::string::string(&local_22c,"SpawnTime");
  local_c5c = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar5);
  if (pIVar2 != (IntRefData *)0x0) {
    local_974 = &local_22c;
    if ((longlong)(-(((ulonglong)(byte)local_22c << 0x20) >> 0x27) << 0x20) < 0) {
      local_964 = &local_22c;
      local_960 = local_224;
      local_968 = local_224;
    }
    else {
      local_970 = &local_22c;
      local_96c = acStack_22b;
      local_968 = local_96c;
    }
    local_95c = local_968;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x34),local_968);
  }
  local_958 = &local_c54;
  local_c58 = local_c54;
  if (local_c54 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_94c = local_26c;
      local_950 = local_26c;
    }
    else {
      local_954 = acStack_273;
      local_950 = local_954;
    }
    local_944 = &local_22c;
    local_948 = local_950;
    if ((longlong)(-(((ulonglong)(byte)local_22c << 0x20) >> 0x27) << 0x20) < 0) {
      local_934 = &local_22c;
      local_930 = local_224;
      local_938 = local_224;
    }
    else {
      local_940 = &local_22c;
      local_93c = acStack_22b;
      local_938 = local_93c;
    }
    local_92c = local_938;
    ref2::formatString((char *)&local_100,"Failed to register: %s in %s",local_938,local_950);
    if ((longlong)(-(((ulonglong)(byte)local_100 << 0x20) >> 0x27) << 0x20) < 0) {
      local_920 = local_f8;
      local_924 = local_f8;
    }
    else {
      local_928 = auStack_ff;
      local_924 = local_928;
    }
    local_91c = local_924;
    _MessageBoxA(0,"Error RegisterData",local_924,0);
    std::string::~string(&local_100);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_910 = local_26c;
      local_914 = local_26c;
    }
    else {
      local_918 = acStack_273;
      local_914 = local_918;
    }
    local_90c = local_914;
    meme::System::registerData(local_c5c,local_c54,local_914);
  }
  std::string::~string(&local_22c);
  pcVar5 = "GameTime";
  std::string::string(&local_220,"GameTime");
  local_c50 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar5);
  if (pIVar2 != (IntRefData *)0x0) {
    local_908 = &local_220;
    if ((longlong)(-(((ulonglong)(byte)local_220 << 0x20) >> 0x27) << 0x20) < 0) {
      local_8f8 = &local_220;
      local_8f4 = local_218;
      local_8fc = local_218;
    }
    else {
      local_904 = &local_220;
      local_900 = acStack_21f;
      local_8fc = local_900;
    }
    local_8f0 = local_8fc;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x38),local_8fc);
  }
  local_8ec = &local_c48;
  local_c4c = local_c48;
  if (local_c48 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_8e0 = local_26c;
      local_8e4 = local_26c;
    }
    else {
      local_8e8 = acStack_273;
      local_8e4 = local_8e8;
    }
    local_8d8 = &local_220;
    local_8dc = local_8e4;
    if ((longlong)(-(((ulonglong)(byte)local_220 << 0x20) >> 0x27) << 0x20) < 0) {
      local_8c8 = &local_220;
      local_8c4 = local_218;
      local_8cc = local_218;
    }
    else {
      local_8d4 = &local_220;
      local_8d0 = acStack_21f;
      local_8cc = local_8d0;
    }
    local_8c0 = local_8cc;
    ref2::formatString((char *)&local_f4,"Failed to register: %s in %s",local_8cc,local_8e4);
    if ((longlong)(-(((ulonglong)(byte)local_f4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_8b4 = local_ec;
      local_8b8 = local_ec;
    }
    else {
      local_8bc = auStack_f3;
      local_8b8 = local_8bc;
    }
    local_8b0 = local_8b8;
    _MessageBoxA(0,"Error RegisterData",local_8b8,0);
    std::string::~string(&local_f4);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_8a4 = local_26c;
      local_8a8 = local_26c;
    }
    else {
      local_8ac = acStack_273;
      local_8a8 = local_8ac;
    }
    local_8a0 = local_8a8;
    meme::System::registerData(local_c50,local_c48,local_8a8);
  }
  std::string::~string(&local_220);
  pcVar5 = "MaxPlayers";
  std::string::string(&local_214,"MaxPlayers");
  local_c44 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar5);
  if (pIVar2 != (IntRefData *)0x0) {
    local_89c = &local_214;
    if ((longlong)(-(((ulonglong)(byte)local_214 << 0x20) >> 0x27) << 0x20) < 0) {
      local_88c = &local_214;
      local_888 = local_20c;
      local_890 = local_20c;
    }
    else {
      local_898 = &local_214;
      local_894 = acStack_213;
      local_890 = local_894;
    }
    local_884 = local_890;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x3c),local_890);
  }
  local_880 = &local_c3c;
  local_c40 = local_c3c;
  if (local_c3c == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_874 = local_26c;
      local_878 = local_26c;
    }
    else {
      local_87c = acStack_273;
      local_878 = local_87c;
    }
    local_86c = &local_214;
    local_870 = local_878;
    if ((longlong)(-(((ulonglong)(byte)local_214 << 0x20) >> 0x27) << 0x20) < 0) {
      local_85c = &local_214;
      local_858 = local_20c;
      local_860 = local_20c;
    }
    else {
      local_868 = &local_214;
      local_864 = acStack_213;
      local_860 = local_864;
    }
    local_854 = local_860;
    ref2::formatString((char *)&local_e8,"Failed to register: %s in %s",local_860,local_878);
    if ((longlong)(-(((ulonglong)(byte)local_e8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_848 = local_e0;
      local_84c = local_e0;
    }
    else {
      local_850 = auStack_e7;
      local_84c = local_850;
    }
    local_844 = local_84c;
    _MessageBoxA(0,"Error RegisterData",local_84c,0);
    std::string::~string(&local_e8);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_838 = local_26c;
      local_83c = local_26c;
    }
    else {
      local_840 = acStack_273;
      local_83c = local_840;
    }
    local_834 = local_83c;
    meme::System::registerData(local_c44,local_c3c,local_83c);
  }
  std::string::~string(&local_214);
  pcVar5 = "Dedicated";
  std::string::string(&local_208,"Dedicated");
  local_c38 = *(System **)(this + 4);
  this_01 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar5);
  if (this_01 != (BoolRefData *)0x0) {
    local_830 = &local_208;
    if ((longlong)(-(((ulonglong)(byte)local_208 << 0x20) >> 0x27) << 0x20) < 0) {
      local_820 = &local_208;
      local_81c = local_200;
      local_824 = local_200;
    }
    else {
      local_82c = &local_208;
      local_828 = acStack_207;
      local_824 = local_828;
    }
    local_818 = local_824;
    meme::BoolRefData::BoolRefData(this_01,this + 0x40,local_824);
  }
  local_814 = &local_c30;
  local_c34 = local_c30;
  if (local_c30 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_808 = local_26c;
      local_80c = local_26c;
    }
    else {
      local_810 = acStack_273;
      local_80c = local_810;
    }
    local_800 = &local_208;
    local_804 = local_80c;
    if ((longlong)(-(((ulonglong)(byte)local_208 << 0x20) >> 0x27) << 0x20) < 0) {
      local_7f0 = &local_208;
      local_7ec = local_200;
      local_7f4 = local_200;
    }
    else {
      local_7fc = &local_208;
      local_7f8 = acStack_207;
      local_7f4 = local_7f8;
    }
    local_7e8 = local_7f4;
    ref2::formatString((char *)&local_dc,"Failed to register: %s in %s",ZEXT48(local_7f4),local_80c)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_dc << 0x20) >> 0x27) << 0x20) < 0) {
      local_7dc = local_d4;
      local_7e0 = local_d4;
    }
    else {
      local_7e4 = auStack_db;
      local_7e0 = local_7e4;
    }
    local_7d8 = local_7e0;
    _MessageBoxA(0,"Error RegisterData",local_7e0,0);
    std::string::~string(&local_dc);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_7cc = local_26c;
      local_7d0 = local_26c;
    }
    else {
      local_7d4 = acStack_273;
      local_7d0 = local_7d4;
    }
    local_7c8 = local_7d0;
    meme::System::registerData(local_c38,local_c30,local_7d0);
  }
  std::string::~string(&local_208);
  pcVar5 = "GameType";
  std::string::string(&local_1fc,"GameType");
  local_c2c = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar5);
  if (pIVar2 != (IntRefData *)0x0) {
    local_7c4 = &local_1fc;
    if ((longlong)(-(((ulonglong)(byte)local_1fc << 0x20) >> 0x27) << 0x20) < 0) {
      local_7b4 = &local_1fc;
      local_7b0 = local_1f4;
      local_7b8 = local_1f4;
    }
    else {
      local_7c0 = &local_1fc;
      local_7bc = acStack_1fb;
      local_7b8 = local_7bc;
    }
    local_7ac = local_7b8;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x8c),local_7b8);
  }
  local_7a8 = &local_c24;
  local_c28 = local_c24;
  if (local_c24 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_79c = local_26c;
      local_7a0 = local_26c;
    }
    else {
      local_7a4 = acStack_273;
      local_7a0 = local_7a4;
    }
    local_794 = &local_1fc;
    local_798 = local_7a0;
    if ((longlong)(-(((ulonglong)(byte)local_1fc << 0x20) >> 0x27) << 0x20) < 0) {
      local_784 = &local_1fc;
      local_780 = local_1f4;
      local_788 = local_1f4;
    }
    else {
      local_790 = &local_1fc;
      local_78c = acStack_1fb;
      local_788 = local_78c;
    }
    local_77c = local_788;
    ref2::formatString((char *)&local_d0,"Failed to register: %s in %s",ZEXT48(local_788),local_7a0)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_770 = local_c8;
      local_774 = local_c8;
    }
    else {
      local_778 = auStack_cf;
      local_774 = local_778;
    }
    local_76c = local_774;
    _MessageBoxA(0,"Error RegisterData",local_774,0);
    std::string::~string(&local_d0);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_760 = local_26c;
      local_764 = local_26c;
    }
    else {
      local_768 = acStack_273;
      local_764 = local_768;
    }
    local_75c = local_764;
    meme::System::registerData(local_c2c,local_c24,local_764);
  }
  std::string::~string(&local_1fc);
  pcVar5 = "Password";
  std::string::string(&local_1f0,"Password");
  local_c1c = *(System **)(this + 4);
  pSVar1 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar5);
  if (pSVar1 != (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_1f0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_750 = local_1e8;
      local_754 = local_1e8;
    }
    else {
      local_758 = acStack_1ef;
      local_754 = local_758;
    }
    local_748 = this + 0x44;
    local_74c = local_754;
    if ((longlong)(-(((ulonglong)(byte)*local_748 << 0x20) >> 0x27) << 0x20) < 0) {
      local_738 = this + 0x44;
      local_73c = *(CreateGameMenu **)(this + 0x4c);
      local_734 = local_73c;
    }
    else {
      local_744 = this + 0x44;
      local_740 = this + 0x45;
      local_73c = local_740;
    }
    local_730 = local_73c;
    meme::StringData::StringData(pSVar1,(char *)local_73c,local_754);
  }
  local_72c = &local_c14;
  local_c18 = local_c14;
  if (local_c14 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_720 = local_26c;
      local_724 = local_26c;
    }
    else {
      local_728 = acStack_273;
      local_724 = local_728;
    }
    local_71c = local_724;
    if ((longlong)(-(((ulonglong)(byte)local_1f0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_710 = local_1e8;
      local_714 = local_1e8;
    }
    else {
      local_718 = acStack_1ef;
      local_714 = local_718;
    }
    local_70c = local_714;
    ref2::formatString((char *)&local_c4,"Failed to register: %s in %s",ZEXT48(local_714),local_724)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_c4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_700 = local_bc;
      local_704 = local_bc;
    }
    else {
      local_708 = auStack_c3;
      local_704 = local_708;
    }
    local_6fc = local_704;
    _MessageBoxA(0,"Error RegisterData",local_704,0);
    std::string::~string(&local_c4);
    local_c20 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_6f0 = local_26c;
      local_6f4 = local_26c;
    }
    else {
      local_6f8 = acStack_273;
      local_6f4 = local_6f8;
    }
    local_6ec = local_6f4;
    meme::System::registerData(local_c1c,local_c14,local_6f4);
    local_c20 = local_c18;
  }
  *(Data **)(this + 0x50) = local_c20;
  std::string::~string(&local_1f0);
  pcVar5 = "FriendlyFire";
  std::string::string(&local_1e4,"FriendlyFire");
  local_c10 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar5);
  if (pIVar2 != (IntRefData *)0x0) {
    local_6e8 = &local_1e4;
    if ((longlong)(-(((ulonglong)(byte)local_1e4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_6d8 = &local_1e4;
      local_6d4 = local_1dc;
      local_6dc = local_1dc;
    }
    else {
      local_6e4 = &local_1e4;
      local_6e0 = acStack_1e3;
      local_6dc = local_6e0;
    }
    local_6d0 = local_6dc;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x54),local_6dc);
  }
  local_6cc = &local_c08;
  local_c0c = local_c08;
  if (local_c08 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_6c0 = local_26c;
      local_6c4 = local_26c;
    }
    else {
      local_6c8 = acStack_273;
      local_6c4 = local_6c8;
    }
    local_6b8 = &local_1e4;
    local_6bc = local_6c4;
    if ((longlong)(-(((ulonglong)(byte)local_1e4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_6a8 = &local_1e4;
      local_6a4 = local_1dc;
      local_6ac = local_1dc;
    }
    else {
      local_6b4 = &local_1e4;
      local_6b0 = acStack_1e3;
      local_6ac = local_6b0;
    }
    local_6a0 = local_6ac;
    ref2::formatString((char *)&local_b8,"Failed to register: %s in %s",local_6ac,local_6c4);
    if ((longlong)(-(((ulonglong)(byte)local_b8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_694 = local_b0;
      local_698 = local_b0;
    }
    else {
      local_69c = auStack_b7;
      local_698 = local_69c;
    }
    local_690 = local_698;
    _MessageBoxA(0,"Error RegisterData",local_698,0);
    std::string::~string(&local_b8);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_684 = local_26c;
      local_688 = local_26c;
    }
    else {
      local_68c = acStack_273;
      local_688 = local_68c;
    }
    local_680 = local_688;
    meme::System::registerData(local_c10,local_c08,local_688);
  }
  std::string::~string(&local_1e4);
  pcVar5 = "Tickets";
  std::string::string(&local_1d8,"Tickets");
  local_c04 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar5);
  if (pIVar2 != (IntRefData *)0x0) {
    local_67c = &local_1d8;
    if ((longlong)(-(((ulonglong)(byte)local_1d8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_66c = &local_1d8;
      local_668 = local_1d0;
      local_670 = local_1d0;
    }
    else {
      local_678 = &local_1d8;
      local_674 = acStack_1d7;
      local_670 = local_674;
    }
    local_664 = local_670;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x58),local_670);
  }
  local_660 = &local_bfc;
  local_c00 = local_bfc;
  if (local_bfc == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_654 = local_26c;
      local_658 = local_26c;
    }
    else {
      local_65c = acStack_273;
      local_658 = local_65c;
    }
    local_64c = &local_1d8;
    local_650 = local_658;
    if ((longlong)(-(((ulonglong)(byte)local_1d8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_63c = &local_1d8;
      local_638 = local_1d0;
      local_640 = local_1d0;
    }
    else {
      local_648 = &local_1d8;
      local_644 = acStack_1d7;
      local_640 = local_644;
    }
    local_634 = local_640;
    ref2::formatString((char *)&local_ac,"Failed to register: %s in %s",local_640,local_658);
    if ((longlong)(-(((ulonglong)(byte)local_ac << 0x20) >> 0x27) << 0x20) < 0) {
      local_628 = local_a4;
      local_62c = local_a4;
    }
    else {
      local_630 = auStack_ab;
      local_62c = local_630;
    }
    local_624 = local_62c;
    _MessageBoxA(0,"Error RegisterData",local_62c,0);
    std::string::~string(&local_ac);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_618 = local_26c;
      local_61c = local_26c;
    }
    else {
      local_620 = acStack_273;
      local_61c = local_620;
    }
    local_614 = local_61c;
    meme::System::registerData(local_c04,local_bfc,local_61c);
  }
  std::string::~string(&local_1d8);
  pcVar5 = "AttackerTicketsModifier";
  std::string::string(&local_1cc,"AttackerTicketsModifier");
  local_bf8 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar5);
  if (pIVar2 != (IntRefData *)0x0) {
    local_610 = &local_1cc;
    if ((longlong)(-(((ulonglong)(byte)local_1cc << 0x20) >> 0x27) << 0x20) < 0) {
      local_600 = &local_1cc;
      local_5fc = local_1c4;
      local_604 = local_1c4;
    }
    else {
      local_60c = &local_1cc;
      local_608 = acStack_1cb;
      local_604 = local_608;
    }
    local_5f8 = local_604;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x5c),local_604);
  }
  local_5f4 = &local_bf0;
  local_bf4 = local_bf0;
  if (local_bf0 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_5e8 = local_26c;
      local_5ec = local_26c;
    }
    else {
      local_5f0 = acStack_273;
      local_5ec = local_5f0;
    }
    local_5e0 = &local_1cc;
    local_5e4 = local_5ec;
    if ((longlong)(-(((ulonglong)(byte)local_1cc << 0x20) >> 0x27) << 0x20) < 0) {
      local_5d0 = &local_1cc;
      local_5cc = local_1c4;
      local_5d4 = local_1c4;
    }
    else {
      local_5dc = &local_1cc;
      local_5d8 = acStack_1cb;
      local_5d4 = local_5d8;
    }
    local_5c8 = local_5d4;
    ref2::formatString((char *)&local_a0,"Failed to register: %s in %s",ZEXT48(local_5d4),local_5ec)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_a0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_5bc = local_98;
      local_5c0 = local_98;
    }
    else {
      local_5c4 = auStack_9f;
      local_5c0 = local_5c4;
    }
    local_5b8 = local_5c0;
    _MessageBoxA(0,"Error RegisterData",local_5c0,0);
    std::string::~string(&local_a0);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_5ac = local_26c;
      local_5b0 = local_26c;
    }
    else {
      local_5b4 = acStack_273;
      local_5b0 = local_5b4;
    }
    local_5a8 = local_5b0;
    meme::System::registerData(local_bf8,local_bf0,local_5b0);
  }
  std::string::~string(&local_1cc);
  pcVar5 = "GameStartDelay";
  std::string::string(&local_1c0,"GameStartDelay");
  local_bec = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar5);
  if (pIVar2 != (IntRefData *)0x0) {
    local_5a4 = &local_1c0;
    if ((longlong)(-(((ulonglong)(byte)local_1c0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_594 = &local_1c0;
      local_590 = local_1b8;
      local_598 = local_1b8;
    }
    else {
      local_5a0 = &local_1c0;
      local_59c = acStack_1bf;
      local_598 = local_59c;
    }
    local_58c = local_598;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x60),local_598);
  }
  local_588 = &local_be4;
  local_be8 = local_be4;
  if (local_be4 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_57c = local_26c;
      local_580 = local_26c;
    }
    else {
      local_584 = acStack_273;
      local_580 = local_584;
    }
    local_574 = &local_1c0;
    local_578 = local_580;
    if ((longlong)(-(((ulonglong)(byte)local_1c0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_564 = &local_1c0;
      local_560 = local_1b8;
      local_568 = local_1b8;
    }
    else {
      local_570 = &local_1c0;
      local_56c = acStack_1bf;
      local_568 = local_56c;
    }
    local_55c = local_568;
    ref2::formatString((char *)&local_94,"Failed to register: %s in %s",local_568,local_580);
    if ((longlong)(-(((ulonglong)(byte)local_94 << 0x20) >> 0x27) << 0x20) < 0) {
      local_550 = local_8c;
      local_554 = local_8c;
    }
    else {
      local_558 = auStack_93;
      local_554 = local_558;
    }
    local_54c = local_554;
    _MessageBoxA(0,"Error RegisterData",local_554,0);
    std::string::~string(&local_94);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_540 = local_26c;
      local_544 = local_26c;
    }
    else {
      local_548 = acStack_273;
      local_544 = local_548;
    }
    local_53c = local_544;
    meme::System::registerData(local_bec,local_be4,local_544);
  }
  std::string::~string(&local_1c0);
  std::string::string(&local_1b4,"AlliedTeamRatio");
  local_be0 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)local_be0);
  if (pIVar2 != (IntRefData *)0x0) {
    local_538 = &local_1b4;
    if ((longlong)(-(((ulonglong)(byte)local_1b4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_528 = &local_1b4;
      local_524 = local_1ac;
      local_52c = local_1ac;
    }
    else {
      local_534 = &local_1b4;
      local_530 = acStack_1b3;
      local_52c = local_530;
    }
    local_520 = local_52c;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 100),local_52c);
  }
  local_51c = &local_bd8;
  local_bdc = local_bd8;
  if (local_bd8 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_510 = local_26c;
      local_514 = local_26c;
    }
    else {
      local_518 = acStack_273;
      local_514 = local_518;
    }
    local_508 = &local_1b4;
    local_50c = local_514;
    if ((longlong)(-(((ulonglong)(byte)local_1b4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_4f8 = &local_1b4;
      local_4f4 = local_1ac;
      local_4fc = local_1ac;
    }
    else {
      local_504 = &local_1b4;
      local_500 = acStack_1b3;
      local_4fc = local_500;
    }
    local_4f0 = local_4fc;
    ref2::formatString((char *)&local_88,"Failed to register: %s in %s",ZEXT48(local_4fc),local_514)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_88 << 0x20) >> 0x27) << 0x20) < 0) {
      local_4e4 = local_80;
      local_4e8 = local_80;
    }
    else {
      local_4ec = auStack_87;
      local_4e8 = local_4ec;
    }
    local_4e0 = local_4e8;
    _MessageBoxA(0,"Error RegisterData",local_4e8,0);
    std::string::~string(&local_88);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_4d4 = local_26c;
      local_4d8 = local_26c;
    }
    else {
      local_4dc = acStack_273;
      local_4d8 = local_4dc;
    }
    local_4d0 = local_4d8;
    meme::System::registerData(local_be0,local_bd8,local_4d8);
  }
  std::string::~string(&local_1b4);
  pcVar5 = "AxisTeamRatio";
  std::string::string(&local_1a8,"AxisTeamRatio");
  local_bd4 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar5);
  if (pIVar2 != (IntRefData *)0x0) {
    local_4cc = &local_1a8;
    if ((longlong)(-(((ulonglong)(byte)local_1a8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_4bc = &local_1a8;
      local_4b8 = local_1a0;
      local_4c0 = local_1a0;
    }
    else {
      local_4c8 = &local_1a8;
      local_4c4 = acStack_1a7;
      local_4c0 = local_4c4;
    }
    local_4b4 = local_4c0;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x68),local_4c0);
  }
  local_4b0 = &local_bcc;
  local_bd0 = local_bcc;
  if (local_bcc == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_4a4 = local_26c;
      local_4a8 = local_26c;
    }
    else {
      local_4ac = acStack_273;
      local_4a8 = local_4ac;
    }
    local_49c = &local_1a8;
    local_4a0 = local_4a8;
    if ((longlong)(-(((ulonglong)(byte)local_1a8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_48c = &local_1a8;
      local_488 = local_1a0;
      local_490 = local_1a0;
    }
    else {
      local_498 = &local_1a8;
      local_494 = acStack_1a7;
      local_490 = local_494;
    }
    local_484 = local_490;
    ref2::formatString((char *)&local_7c,"Failed to register: %s in %s",ZEXT48(local_490),local_4a8)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_7c << 0x20) >> 0x27) << 0x20) < 0) {
      local_478 = local_74;
      local_47c = local_74;
    }
    else {
      local_480 = auStack_7b;
      local_47c = local_480;
    }
    local_474 = local_47c;
    _MessageBoxA(0,"Error RegisterData",local_47c,0);
    std::string::~string(&local_7c);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_468 = local_26c;
      local_46c = local_26c;
    }
    else {
      local_470 = acStack_273;
      local_46c = local_470;
    }
    local_464 = local_46c;
    meme::System::registerData(local_bd4,local_bcc,local_46c);
  }
  std::string::~string(&local_1a8);
  std::string::string(&local_19c,"CoopAiSkill");
  psVar6 = &local_274;
  std::operator+(&local_190,(char *)psVar6);
  local_bc8 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)psVar6);
  if (pIVar2 != (IntRefData *)0x0) {
    local_460 = &local_19c;
    if ((longlong)(-(((ulonglong)(byte)local_19c << 0x20) >> 0x27) << 0x20) < 0) {
      local_450 = &local_19c;
      local_44c = local_194;
      local_454 = local_194;
    }
    else {
      local_45c = &local_19c;
      local_458 = acStack_19b;
      local_454 = local_458;
    }
    local_448 = local_454;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x6c),local_454);
  }
  local_444 = &local_bc0;
  local_bc4 = local_bc0;
  if (local_bc0 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_190 << 0x20) >> 0x27) << 0x20) < 0) {
      local_438 = local_188;
      local_43c = local_188;
    }
    else {
      local_440 = acStack_18f;
      local_43c = local_440;
    }
    local_430 = &local_19c;
    local_434 = local_43c;
    if ((longlong)(-(((ulonglong)(byte)local_19c << 0x20) >> 0x27) << 0x20) < 0) {
      local_420 = &local_19c;
      local_41c = local_194;
      local_424 = local_194;
    }
    else {
      local_42c = &local_19c;
      local_428 = acStack_19b;
      local_424 = local_428;
    }
    local_418 = local_424;
    ref2::formatString((char *)&local_70,"Failed to register: %s in %s",local_424,local_43c);
    if ((longlong)(-(((ulonglong)(byte)local_70 << 0x20) >> 0x27) << 0x20) < 0) {
      local_40c = local_68;
      local_410 = local_68;
    }
    else {
      local_414 = auStack_6f;
      local_410 = local_414;
    }
    local_408 = local_410;
    _MessageBoxA(0,"Error RegisterData",local_410,0);
    std::string::~string(&local_70);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_190 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3fc = local_188;
      local_400 = local_188;
    }
    else {
      local_404 = acStack_18f;
      local_400 = local_404;
    }
    local_3f8 = local_400;
    meme::System::registerData(local_bc8,local_bc0,local_400);
  }
  std::string::~string(&local_190);
  std::string::~string(&local_19c);
  std::string::string(&local_184,"CoopCpu");
  std::operator+(&local_178,(char *)&local_274);
  local_bbc = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)local_bbc);
  if (pIVar2 != (IntRefData *)0x0) {
    local_3f4 = &local_184;
    if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3e4 = &local_184;
      local_3e0 = local_17c;
      local_3e8 = local_17c;
    }
    else {
      local_3f0 = &local_184;
      local_3ec = acStack_183;
      local_3e8 = local_3ec;
    }
    local_3dc = local_3e8;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x70),local_3e8);
  }
  local_3d8 = &local_bb4;
  local_bb8 = local_bb4;
  if (local_bb4 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_178 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3cc = local_170;
      local_3d0 = local_170;
    }
    else {
      local_3d4 = acStack_177;
      local_3d0 = local_3d4;
    }
    local_3c4 = &local_184;
    local_3c8 = local_3d0;
    if ((longlong)(-(((ulonglong)(byte)local_184 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3b4 = &local_184;
      local_3b0 = local_17c;
      local_3b8 = local_17c;
    }
    else {
      local_3c0 = &local_184;
      local_3bc = acStack_183;
      local_3b8 = local_3bc;
    }
    local_3ac = local_3b8;
    ref2::formatString((char *)&local_64,"Failed to register: %s in %s",ZEXT48(local_3b8),local_3d0)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_64 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3a0 = local_5c;
      local_3a4 = local_5c;
    }
    else {
      local_3a8 = auStack_63;
      local_3a4 = local_3a8;
    }
    local_39c = local_3a4;
    _MessageBoxA(0,"Error RegisterData",local_3a4,0);
    std::string::~string(&local_64);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_178 << 0x20) >> 0x27) << 0x20) < 0) {
      local_390 = local_170;
      local_394 = local_170;
    }
    else {
      local_398 = acStack_177;
      local_394 = local_398;
    }
    local_38c = local_394;
    meme::System::registerData(local_bbc,local_bb4,local_394);
  }
  std::string::~string(&local_178);
  std::string::~string(&local_184);
  std::string::string(&local_16c,"ShowLanHostDisconnectConfirm");
  pcVar5 = "Host/Lan";
  std::string::string(&local_160,"Host/Lan");
  local_bb0 = *(System **)(this + 4);
  pIVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar5);
  if (pIVar2 != (IntRefData *)0x0) {
    local_388 = &local_16c;
    if ((longlong)(-(((ulonglong)(byte)local_16c << 0x20) >> 0x27) << 0x20) < 0) {
      local_378 = &local_16c;
      local_374 = local_164;
      local_37c = local_164;
    }
    else {
      local_384 = &local_16c;
      local_380 = acStack_16b;
      local_37c = local_380;
    }
    local_370 = local_37c;
    meme::IntRefData::IntRefData(pIVar2,(int *)(this + 0x74),local_37c);
  }
  local_36c = &local_ba8;
  local_bac = local_ba8;
  if (local_ba8 == (Data *)0x0) {
    local_368 = &local_160;
    if ((longlong)(-(((ulonglong)(byte)local_160 << 0x20) >> 0x27) << 0x20) < 0) {
      local_358 = &local_160;
      local_354 = local_158;
      local_35c = local_158;
    }
    else {
      local_364 = &local_160;
      local_360 = acStack_15f;
      local_35c = local_360;
    }
    local_34c = &local_16c;
    local_350 = local_35c;
    if ((longlong)(-(((ulonglong)(byte)local_16c << 0x20) >> 0x27) << 0x20) < 0) {
      local_33c = &local_16c;
      local_338 = local_164;
      local_340 = local_164;
    }
    else {
      local_348 = &local_16c;
      local_344 = acStack_16b;
      local_340 = local_344;
    }
    local_334 = local_340;
    ref2::formatString((char *)&local_58,"Failed to register: %s in %s",ZEXT48(local_340),local_35c)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20) < 0) {
      local_328 = local_50;
      local_32c = local_50;
    }
    else {
      local_330 = auStack_57;
      local_32c = local_330;
    }
    local_324 = local_32c;
    _MessageBoxA(0,"Error RegisterData",local_32c,0);
    std::string::~string(&local_58);
  }
  else {
    local_320 = &local_160;
    if ((longlong)(-(((ulonglong)(byte)local_160 << 0x20) >> 0x27) << 0x20) < 0) {
      local_310 = &local_160;
      local_30c = local_158;
      local_314 = local_158;
    }
    else {
      local_31c = &local_160;
      local_318 = acStack_15f;
      local_314 = local_318;
    }
    local_308 = local_314;
    meme::System::registerData(local_bb0,local_ba8,local_314);
  }
  std::string::~string(&local_160);
  std::string::~string(&local_16c);
  std::string::string(&local_154,"ShowInternetHostDisconnectConfirm");
  pcVar5 = "Host/Internet";
  std::string::string(&local_148,"Host/Internet");
  local_ba4 = *(System **)(this + 4);
  local_b9c = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar5);
  if (local_b9c != (IntRefData *)0x0) {
    local_304 = &local_154;
    if ((longlong)(-(((ulonglong)(byte)local_154 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2f4 = &local_154;
      local_2f0 = local_14c;
      local_2f8 = local_14c;
    }
    else {
      local_300 = &local_154;
      local_2fc = acStack_153;
      local_2f8 = local_2fc;
    }
    local_2ec = local_2f8;
    meme::IntRefData::IntRefData(local_b9c,(int *)(this + 0x78),local_2f8);
  }
  local_2e8 = &local_b9c;
  local_ba0 = (Data *)local_b9c;
  if (local_b9c == (IntRefData *)0x0) {
    local_2e4 = &local_148;
    if ((longlong)(-(((ulonglong)(byte)local_148 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2d4 = local_140;
      local_2d8 = local_140;
    }
    else {
      local_2e0 = &local_148;
      local_2dc = acStack_147;
      local_2d8 = local_2dc;
    }
    local_2cc = &local_154;
    local_2d0 = local_2d8;
    if ((longlong)(-(((ulonglong)(byte)local_154 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2c0 = local_14c;
    }
    else {
      local_2c8 = &local_154;
      local_14c = acStack_153;
      local_2c4 = local_14c;
    }
    local_2bc = local_14c;
    ref2::formatString((char *)&local_4c,"Failed to register: %s in %s",local_14c,ZEXT48(local_2d8))
    ;
    if ((longlong)(-(((ulonglong)(byte)local_4c << 0x20) >> 0x27) << 0x20) < 0) {
      local_2b4 = local_44;
    }
    else {
      local_44 = auStack_4b;
      local_2b8 = local_44;
    }
    local_2b0 = local_44;
    _MessageBoxA(0,"Error RegisterData",local_44,0);
    std::string::~string(&local_4c);
  }
  else {
    local_2ac = &local_148;
    if ((longlong)(-(((ulonglong)(byte)local_148 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2a0 = local_140;
    }
    else {
      local_2a8 = &local_148;
      local_140 = acStack_147;
      local_2a4 = local_140;
    }
    pcVar7 = (char *)local_b9c;
    local_29c = local_140;
    meme::System::registerData(local_ba4,(Data *)local_b9c,local_140);
  }
  std::string::~string(&local_148);
  std::string::~string(&local_154);
  pBVar3 = meme::Memory::operator_new((Memory *)0x6c,(ulong)pcVar7);
  if (pBVar3 != (BfListBoxData *)0x0) {
    meme::BfListBoxData::BfListBoxData(pBVar3,"LevelsList");
  }
  *(BfListBoxData **)(this + 0x7c) = pBVar3;
  if (pBVar3 == (BfListBoxData *)0x0) {
    std::string::~string(&local_274);
    uVar4 = 0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_294 = local_26c;
      local_290 = local_26c;
    }
    else {
      local_298 = acStack_273;
      local_290 = local_298;
    }
    pDVar8 = *(Data **)(this + 0x7c);
    meme::System::registerData(*(System **)(this + 4),pDVar8,local_290);
    pBVar3 = meme::Memory::operator_new((Memory *)0x6c,(ulong)pDVar8);
    if (pBVar3 != (BfListBoxData *)0x0) {
      meme::BfListBoxData::BfListBoxData(pBVar3,"SelectedLevelsList");
    }
    *(BfListBoxData **)(this + 0x80) = pBVar3;
    if (pBVar3 == (BfListBoxData *)0x0) {
      std::string::~string(&local_274);
      uVar4 = 0;
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
        local_288 = local_26c;
        local_284 = local_26c;
      }
      else {
        local_28c = acStack_273;
        local_284 = local_28c;
      }
      pDVar8 = *(Data **)(this + 0x80);
      meme::System::registerData(*(System **)(this + 4),pDVar8,local_284);
      pBVar3 = meme::Memory::operator_new((Memory *)0x6c,(ulong)pDVar8);
      if (pBVar3 != (BfListBoxData *)0x0) {
        meme::BfListBoxData::BfListBoxData(pBVar3,"GameTypeList");
      }
      *(BfListBoxData **)(this + 0x88) = pBVar3;
      if (pBVar3 == (BfListBoxData *)0x0) {
        std::string::~string(&local_274);
        uVar4 = 0;
      }
      else {
        if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
          local_27c = local_26c;
        }
        else {
          local_26c = acStack_273;
          local_280 = local_26c;
        }
        local_278 = local_26c;
        meme::System::registerData(*(System **)(this + 4),*(Data **)(this + 0x88),local_26c);
        meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x7c),8);
        meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x7c),200);
        meme::BfListBoxData::addHiddenColumn(*(BfListBoxData **)(this + 0x7c));
        meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x80),8);
        meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x80),200);
        meme::BfListBoxData::addHiddenColumn(*(BfListBoxData **)(this + 0x80));
        meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x88),200);
        meme::BfListBoxData::addHiddenColumn(*(BfListBoxData **)(this + 0x88));
        std::string::~string(&local_274);
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}


