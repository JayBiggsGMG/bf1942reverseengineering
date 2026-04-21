/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::updateHud
 * Entry: 0041b8fc
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00420708) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffb0c : 0x0041e4a4 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::BfMenu::updateHud(float, float, dice::bf::BFPlayer*, dice::ref2::Vec3 const&) */

void dice::bf::BfMenu::updateHud(float param_1,float param_2,BFPlayer *param_3,Vec3 *param_4)

{
  float fVar1;
  BFPlayer *pBVar2;
  bool bVar3;
  byte bVar4;
  HudManager *pHVar5;
  float fVar6;
  BfMenu *this;
  int iVar10;
  int iVar11;
  char cVar20;
  longlong lVar7;
  longlong lVar8;
  BFSoldier *this_00;
  undefined1 uVar21;
  undefined8 uVar9;
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  undefined8 *puVar16;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar17;
  float *pfVar18;
  undefined4 *puVar19;
  float *pfVar22;
  ulonglong in_r6;
  float *in_r7;
  Controls *pCVar29;
  double extraout_f1;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  float fStack00000020;
  undefined1 local_102d;
  undefined1 local_101c;
  undefined1 local_1016;
  char local_1015;
  float local_fd8;
  float local_fd4;
  float local_fd0;
  float local_fcc;
  float local_fc8;
  float local_fc4;
  float local_fc0;
  float local_fbc;
  undefined4 local_fb8;
  BFSoldier *local_fb4;
  int *local_fb0;
  int local_fac;
  int local_fa8;
  int *local_fa4;
  uint local_fa0;
  int *local_f9c;
  int local_f98;
  int *local_f94;
  float local_f90;
  int local_f8c;
  float local_f88;
  int local_f84;
  int *local_f80;
  float local_f7c;
  int local_f78;
  undefined4 *local_f74;
  int *local_f70;
  BFSoldier *local_f6c;
  int *local_f68;
  int *local_f64;
  int *local_f60;
  float local_f5c;
  float local_f58;
  float local_f54;
  float local_f50;
  float local_f4c;
  float local_f48;
  float local_f44;
  float local_f40;
  int *local_f3c;
  float local_f38;
  float local_f34;
  int local_f30;
  uint local_f2c;
  uint local_f28;
  float local_f24;
  int local_f20;
  int local_f1c;
  int local_f18;
  int local_f14;
  int local_f10;
  int local_f0c;
  int local_f08;
  int local_f04;
  HudManager *local_f00;
  int local_efc;
  int local_ef8;
  int local_ef4;
  int local_ef0;
  int local_eec;
  int local_ee8;
  undefined4 local_ee4;
  int local_ee0;
  int local_edc;
  int local_ed8;
  int local_ed4;
  int local_ed0;
  int local_ecc;
  int local_ec8;
  int local_ec4;
  int local_ec0;
  int local_ebc;
  int local_eb8;
  int local_eb4;
  int local_eb0;
  int local_eac;
  int local_ea8;
  int local_ea4;
  int local_ea0;
  int local_e9c;
  HudManager *local_e98;
  int local_e94;
  Setup *local_e90;
  HudManager *local_e8c;
  float *local_e88;
  float *local_e84;
  float *local_e80;
  undefined4 *local_e7c;
  HudManager *local_e78;
  HudManager *local_e74;
  HudManager *local_e70;
  HudManager *local_e6c;
  int local_e68;
  int local_e64;
  int local_e60;
  int local_e5c;
  int local_e58;
  HudManager *local_e54;
  int local_e50;
  HudManager *local_e4c;
  int local_e48;
  int local_e44;
  int local_e40;
  HudManager *local_e3c;
  HudManager *local_e38;
  HudManager *local_e34;
  HudManager *local_e30;
  int local_e2c;
  HudManager *local_e28;
  HudManager *local_e24;
  HudManager *local_e20;
  undefined4 local_e1c;
  float local_e18;
  float local_e14;
  HudManager *local_e10;
  int local_e0c;
  HudManager *local_e08;
  int local_e04;
  HudManager *local_e00;
  int local_dfc;
  int local_df8;
  int local_df4;
  HudManager *local_df0;
  HudManager *local_dec;
  HudManager *local_de8;
  int local_de4;
  HudManager *local_de0;
  HudManager *local_ddc;
  HudManager *local_dd8;
  int local_dd4;
  int local_dd0;
  HudManager *local_dcc;
  int local_dc8;
  int local_dc4;
  HudManager *local_dc0;
  int local_dbc;
  int local_db8;
  HudManager *local_db4;
  int local_db0;
  int local_dac;
  int local_da8;
  int local_da4;
  int local_da0;
  int local_d9c;
  HudManager *local_d98;
  HudManager *local_d94;
  float local_d90;
  float local_d8c;
  HudManager *local_d88;
  float local_d84;
  float local_d80;
  HudManager *local_d7c;
  int local_d78;
  int local_d74;
  int local_d70;
  int local_d6c;
  int local_d68;
  int local_d64;
  int local_d60;
  int local_d5c;
  int local_d58;
  int local_d54;
  int local_d50;
  int local_d4c;
  int local_d48;
  int local_d44;
  float local_d40;
  float local_d3c;
  int local_d38;
  int local_d34;
  int local_d30;
  undefined4 *local_d2c;
  undefined4 *local_d28;
  int local_d24;
  float *local_d20;
  float *local_d1c;
  HudManager *local_d18;
  int local_d14;
  float local_d10;
  float local_d0c;
  float local_d08;
  float local_d04;
  float local_d00;
  float local_cfc;
  float local_cf8;
  float local_cf4;
  float local_cf0;
  float local_cec;
  HudManager *local_ce8;
  int local_ce4;
  float local_ce0;
  float local_cdc;
  HudManager *local_cd8;
  int local_cd4;
  HudManager *local_cd0;
  int local_ccc;
  HudManager *local_cc8;
  int local_cc4;
  HudManager *local_cc0;
  HudManager *local_cbc;
  int local_cb8;
  HudManager *local_cb4;
  int local_cb0;
  ToolTipManager *local_cac;
  undefined4 local_ca8;
  int *local_ca4;
  undefined1 auStack_ca0 [4];
  undefined4 local_c9c;
  int local_c98;
  int local_c94;
  int local_c90;
  HudManager *local_c8c;
  int local_c88;
  int local_c84;
  int local_c80;
  int local_c7c;
  int local_c78;
  HudManager *local_c74;
  HudManager *local_c70;
  HudManager *local_c6c;
  HudManager *local_c68;
  HudManager *local_c64;
  int local_c60;
  int local_c5c;
  HudManager *local_c58;
  HudManager *local_c54;
  int local_c50;
  float *local_c4c;
  int local_c48;
  int local_c44;
  HudManager *local_c40;
  HudManager *local_c3c;
  HudManager *local_c38;
  HudManager *local_c34;
  HudManager *local_c30;
  HudManager *local_c2c;
  HudManager *local_c28;
  HudManager *local_c24;
  HudManager *local_c20;
  HudManager *local_c1c;
  HudManager *local_c18;
  HudManager *local_c14;
  HudManager *local_c10;
  int local_c0c;
  HudManager *local_c08;
  HudManager *local_c04;
  HudManager *local_c00;
  HudManager *local_bfc;
  HudManager *local_bf8;
  HudManager *local_bf4;
  HudManager *local_bf0;
  HudManager *local_bec;
  HudManager *local_be8;
  HudManager *local_be4;
  HudManager *local_be0;
  int local_bdc;
  int local_bd8;
  float *local_bd4;
  float *local_bd0;
  ICompositeObject *local_bcc;
  float *local_bc8;
  float *local_bc4;
  float local_bc0;
  float local_bbc;
  float local_bb8;
  float local_bb4;
  float local_bb0;
  float local_bac;
  float local_ba8;
  float local_ba4;
  float local_ba0;
  float local_b9c;
  float local_b98;
  float local_b94;
  int local_b90;
  undefined4 local_b8c;
  undefined1 auStack_b88 [4];
  undefined4 local_b84;
  undefined1 *local_b80;
  float *local_b7c;
  float local_b78;
  float local_b74;
  float local_b70;
  undefined4 local_b6c;
  undefined1 auStack_b68 [4];
  undefined4 local_b64;
  undefined1 *local_b60;
  undefined4 local_b5c;
  undefined1 *local_b58;
  undefined4 local_b54;
  undefined1 *local_b50;
  int local_b4c;
  int local_b48;
  int local_b44;
  int local_b40;
  int local_b3c;
  int local_b38;
  int local_b34;
  int local_b30;
  int local_b2c;
  int local_b28;
  Controls *local_b24;
  Controls *local_b20;
  Controls *local_b1c;
  Controls *local_b18;
  DebriefingMenu *local_b14;
  DebriefingMenu *local_b10;
  int local_b0c;
  int local_b08;
  int local_b04;
  int local_b00;
  int local_afc;
  int local_af8;
  int local_af4;
  int local_af0;
  int local_aec;
  int local_ae8;
  int local_ae4;
  int local_ae0;
  int local_adc;
  int local_ad8;
  int local_ad4;
  int local_ad0;
  int local_acc;
  int local_ac8;
  int local_ac4;
  int local_ac0;
  int local_abc;
  int local_ab8;
  int local_ab4;
  int local_ab0;
  int local_aac;
  int local_aa8;
  float local_aa4;
  float local_aa0;
  int local_a9c;
  int local_a98;
  uint local_a94;
  uint local_a90;
  int local_a8c;
  int local_a88;
  float local_a84;
  float local_a80;
  int local_a7c;
  int local_a78;
  string *local_a74;
  string *local_a70;
  string *local_a6c;
  int local_a68;
  int local_a64;
  float local_a60;
  float local_a5c;
  string *local_a58;
  string *local_a54;
  int local_a50;
  int local_a4c;
  float local_a48;
  float local_a44;
  string *local_a40;
  string *local_a3c;
  string *local_a38;
  int local_a34;
  int local_a30;
  SpawnInterface *local_a2c;
  SpawnInterface *local_a28;
  int local_a24;
  int local_a20;
  int local_a1c;
  int local_a18;
  int local_a14;
  Score *local_a10;
  Score *local_a0c;
  float *local_a08;
  float *local_a04;
  float *local_a00;
  float *local_9fc;
  float *local_9f8;
  float *local_9f4;
  undefined4 *local_9f0;
  undefined4 *local_9ec;
  int *local_9e8;
  int *local_9e4;
  Soldier *local_9e0;
  Soldier *local_9dc;
  Soldier *local_9d8;
  Soldier *local_9d4;
  Soldier *local_9d0;
  Soldier *local_9cc;
  Soldier *local_9c8;
  Soldier *local_9c4;
  int local_9c0;
  int local_9bc;
  int local_9b8;
  int local_9b4;
  Controls *local_9b0;
  Controls *local_9ac;
  Controls *local_9a8;
  Controls *local_9a4;
  undefined4 local_9a0;
  undefined4 local_99c;
  int *local_998;
  int *local_994;
  int local_990;
  int local_98c;
  Soldier *local_988;
  Soldier *local_984;
  int local_980;
  int *local_97c;
  int *local_978;
  int *local_974;
  int local_970;
  int local_96c;
  int local_968;
  int local_964;
  undefined4 local_960;
  undefined4 local_95c;
  Weapon *local_958;
  Weapon *local_954;
  undefined1 *local_950;
  undefined1 **local_94c;
  undefined1 **local_948;
  undefined1 *local_944;
  undefined4 *local_940;
  undefined4 *local_93c;
  undefined4 local_938;
  undefined4 local_934;
  uint local_930;
  uint *local_92c;
  uint local_928;
  int *local_924;
  Soldier *local_920;
  Soldier *local_91c;
  int local_918;
  int local_914;
  undefined4 local_910;
  undefined4 local_90c;
  SpawnInterface *local_908;
  SpawnInterface *local_904;
  undefined4 local_900;
  undefined4 local_8fc;
  float *local_8f8;
  float *local_8f4;
  float *local_8f0;
  float local_8e8;
  float local_8e4;
  int local_8e0;
  int local_8dc;
  int local_8d8;
  int local_8d4;
  uint local_8d0;
  int local_8cc;
  int local_8c8;
  int local_8c4;
  int local_8c0;
  undefined4 local_8bc;
  undefined4 local_8b8;
  string *local_8b4;
  Score *local_8b0;
  Score *local_8ac;
  BFSoldier *local_8a8;
  Soldier *local_8a4;
  Soldier *local_8a0;
  Soldier *local_89c;
  Soldier *local_898;
  int local_894;
  int local_890;
  int *local_88c;
  int *local_888;
  int *local_884;
  int *local_880;
  int *local_87c;
  int *local_878;
  string *local_874;
  float local_870;
  string *local_86c;
  float local_868;
  Controls *local_864;
  Controls *local_860;
  Controls *local_85c;
  Controls *local_858;
  int *local_854;
  int *local_850;
  int local_84c;
  int local_848;
  int local_844;
  int local_840;
  SpawnInterface *local_83c;
  SpawnInterface *local_838;
  int local_834;
  int local_830;
  int *local_82c;
  BfMenu *local_828;
  BfMenu *local_824;
  BfMenu *local_820;
  BfMenu *local_81c;
  BfMenu *local_818;
  BfMenu *local_814;
  BfMenu *local_810;
  undefined4 local_80c;
  undefined4 local_808;
  string *local_804;
  BfMenu *local_800;
  BfMenu *local_7fc;
  BfMenu *local_7f8;
  BfMenu *local_7f4;
  BfMenu *local_7f0;
  BfMenu *local_7ec;
  BfMenu *local_7e8;
  int local_7e4;
  int local_7e0;
  int *local_7dc;
  int *local_7d8;
  int local_7d4;
  int local_7d0;
  int local_7cc;
  int local_7c8;
  int local_7c4;
  int local_7c0;
  int local_7bc;
  int local_7b8;
  string *local_7b4;
  int local_7b0;
  int local_7ac;
  string *local_7a8;
  string *local_7a4;
  string *local_7a0;
  string *local_79c;
  string *local_798;
  string *local_794;
  string *local_790;
  int local_78c;
  int local_788;
  Radio *local_784;
  Radio *local_780;
  int local_77c;
  int local_778;
  int local_774;
  int local_770;
  int local_76c;
  int local_768;
  Submarine *local_764;
  Submarine *local_760;
  int local_75c;
  int local_758;
  int local_754;
  int local_750;
  int local_74c;
  int local_748;
  int local_744;
  int local_740;
  Controls *local_73c;
  Controls *local_738;
  Controls *local_734;
  Controls *local_730;
  Controls *local_72c;
  Controls *local_728;
  int local_724;
  int local_720;
  int local_71c;
  int local_718;
  Controls *local_714;
  Controls *local_710;
  Controls *local_70c;
  Controls *local_708;
  int local_704;
  int local_700;
  int local_6fc;
  int local_6f8;
  float local_6f4;
  float local_6f0;
  float local_6ec;
  float local_6e8;
  undefined4 local_6e4;
  undefined4 local_6e0;
  int local_6dc;
  int local_6d8;
  int local_6d4;
  int local_6d0;
  undefined4 *local_6cc;
  undefined4 *local_6c8;
  undefined4 *local_6c4;
  int local_6c0;
  int local_6bc;
  float *local_6b8;
  float *local_6b4;
  float *local_6b0;
  float *local_6ac;
  int local_6a8;
  int local_6a4;
  int *local_6a0;
  int *local_69c;
  ICompositeObject *local_698;
  float local_694;
  float local_690;
  float local_68c;
  float local_688;
  float local_684;
  float local_680;
  float local_67c;
  float local_678;
  float local_674;
  float local_670;
  float local_66c;
  float local_668;
  int local_664;
  int local_660;
  DirectionBar *local_65c;
  DirectionBar *local_658;
  float *local_654;
  float *local_650;
  float local_64c;
  float local_648;
  float local_644;
  float local_640;
  float local_63c;
  float local_638;
  float local_634;
  float *local_630;
  float local_62c;
  float local_628;
  float local_624;
  float local_620;
  float local_61c;
  float local_618;
  float local_614;
  float *local_610;
  float local_60c;
  float local_608;
  float local_604;
  float local_600;
  float local_5fc;
  float local_5f8;
  float local_5f4;
  float local_5f0;
  float local_5ec;
  float local_5e8;
  float local_5e4;
  float local_5e0;
  float local_5dc;
  float local_5d8;
  int local_5d4;
  int local_5d0;
  DirectionBar *local_5cc;
  DirectionBar *local_5c8;
  int local_5c4;
  int local_5c0;
  int *local_5bc;
  int *local_5b8;
  int local_5b4;
  int local_5b0;
  int *local_5ac;
  int *local_5a8;
  int *local_5a4;
  int *local_5a0;
  int local_59c;
  int local_598;
  int *local_594;
  int *local_590;
  undefined4 local_58c;
  Radio *local_588;
  Radio *local_584;
  int local_580;
  int local_57c;
  int *local_578;
  int local_574;
  undefined1 *local_570;
  undefined4 *local_56c;
  int *local_568;
  int *local_564;
  int *local_560;
  int *local_55c;
  int *local_558;
  undefined1 *local_554;
  undefined4 *local_550;
  undefined4 *local_54c;
  undefined4 *local_548;
  string *local_544;
  undefined1 *local_540;
  undefined1 **local_53c;
  undefined1 **local_538;
  undefined1 *local_534;
  undefined4 *local_530;
  undefined4 *local_52c;
  uint local_528;
  BfMenu *local_524;
  BfMenu *local_520;
  BfMenu *local_51c;
  BfMenu *local_518;
  BfMenu *local_514;
  BfMenu *local_510;
  BfMenu *local_50c;
  double local_508;
  string asStack_500 [12];
  float local_4f4;
  float local_4f0;
  float local_4ec;
  float local_4e8;
  float local_4e4;
  float local_4e0;
  float local_4dc;
  undefined4 local_4d8;
  float local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined4 local_4c8;
  list alStack_4c4 [4];
  undefined1 auStack_4c0 [4];
  undefined4 local_4bc;
  string asStack_4b8 [12];
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  float local_480;
  int local_47c;
  undefined1 auStack_478 [4];
  undefined4 local_474;
  string asStack_470 [12];
  string asStack_464 [12];
  string asStack_458 [12];
  string asStack_44c [12];
  string asStack_440 [12];
  string asStack_434 [12];
  string asStack_428 [12];
  string asStack_41c [12];
  string asStack_410 [12];
  wstring awStack_404 [12];
  string asStack_3f8 [12];
  string asStack_3ec [12];
  string asStack_3e0 [12];
  string asStack_3d4 [12];
  string asStack_3c8 [12];
  string asStack_3bc [12];
  string asStack_3b0 [12];
  string asStack_3a4 [12];
  string local_398 [4];
  uint local_394 [2];
  string asStack_38c [12];
  string asStack_380 [12];
  string asStack_374 [12];
  string asStack_368 [12];
  string asStack_35c [12];
  string asStack_350 [12];
  string asStack_344 [12];
  string asStack_338 [12];
  wstring awStack_32c [12];
  wstring awStack_320 [12];
  string asStack_314 [12];
  string asStack_308 [12];
  wstring awStack_2fc [12];
  string asStack_2f0 [12];
  string asStack_2e4 [12];
  string asStack_2d8 [12];
  string asStack_2cc [12];
  string asStack_2c0 [12];
  string asStack_2b4 [12];
  string asStack_2a8 [12];
  string asStack_29c [12];
  float local_290;
  float local_28c;
  float local_288;
  string asStack_284 [12];
  string asStack_278 [12];
  string asStack_26c [12];
  string asStack_260 [12];
  string asStack_254 [12];
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  float local_208;
  float local_204;
  float local_200;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_1f8 [16];
  float local_1e8;
  float local_1e4;
  float local_1e0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_1d8 [16];
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  BaseMatrix4<float> aBStack_188 [64];
  undefined4 local_148;
  uint uStack_144;
  undefined4 local_140;
  uint uStack_13c;
  double local_138;
  double local_130;
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  
  dVar23 = (double)param_2;
  this = (BfMenu *)FUN_007a4494((double)param_1,param_3,param_4);
  fStack00000020 = (float)dVar23;
  local_148 = 0x43300000;
  local_140 = 0x43300000;
  if ((in_r6 & 0xffffffff) == 0) {
    dVar23 = 0.0;
    goto LAB_00420880;
  }
  dVar23 = extraout_f1;
  if (this[0x13d] == (BfMenu)0x0) {
    initHud(this);
    this[0x13d] = (BfMenu)0x1;
  }
  this[0x17c] = (BfMenu)0x0;
  if ((*(int *)(this + 0x4c8) == 2) || (*(int *)(this + 0x4c8) == 3)) {
    *(undefined4 *)(this + 0x1e8) = 1;
  }
  else {
    *(undefined4 *)(this + 0x1e8) = 2;
  }
  local_f1c = menu::menuManager;
  local_f18 = *(int *)(menu::menuManager + 0x38);
  local_c98 = menu::menuManager;
  local_f14 = *(int *)(menu::menuManager + 0x38);
  iVar11 = *(int *)(local_f18 + 0x3c);
  local_b4c = local_f18;
  local_b48 = local_f18;
  local_b44 = iVar11;
  local_b40 = iVar11;
  local_b3c = local_f14;
  local_b38 = local_f14;
  if ((*(char *)(local_f14 + 0x75) != '\0') && (((iVar11 == 5 || (iVar11 == 4)) || (iVar11 == 6))))
  {
    disableChatBox(this);
    dVar23 = 0.0;
    local_c94 = menu::menuManager;
    local_f10 = *(int *)(menu::menuManager + 0x38);
    *(undefined4 *)(local_f10 + 0x3c) = 6;
    *(undefined4 *)(this + 0xf0) = 3;
    local_b34 = local_f10;
    local_b30 = local_f10;
    goto LAB_00420880;
  }
  if ((game == (int *)0x0) || (iVar10 = (**(code **)(*game + 0x74))(), iVar10 != 2)) {
    local_f0c = *(int *)(menu::menuManager + 0x38);
    local_c90 = menu::menuManager;
    local_b2c = local_f0c;
    local_b28 = local_f0c;
    if (*(char *)(local_f0c + 0x75) == '\0') {
      if (((iVar11 == 2) || (iVar11 == 4)) || (iVar11 == 5)) {
        local_c8c = menu::hudManager;
        local_efc = *(int *)(menu::hudManager + 0x38);
        *(undefined4 *)(local_efc + 8) = 0;
        *(undefined4 *)(this + 0xf0) = 3;
        local_b0c = local_efc;
        local_b08 = local_efc;
        disableChatBox(this);
        updateMusic((float)(dVar23 * (double)fStack00000020));
        iVar11 = (**(code **)(*game + 0x84))();
        if (iVar11 == 2) {
          local_ef8 = *(int *)(menu::menuManager + 0x1c);
          local_c88 = menu::menuManager;
          *(undefined4 *)(local_ef8 + 0x8c) = 2;
          local_b04 = local_ef8;
          local_b00 = local_ef8;
        }
        else {
          iVar11 = (**(code **)(*game + 0x84))();
          if (iVar11 == 1) {
            local_ef4 = *(int *)(menu::menuManager + 0x1c);
            local_c84 = menu::menuManager;
            *(undefined4 *)(local_ef4 + 0x8c) = 1;
            local_afc = local_ef4;
            local_af8 = local_ef4;
          }
          else {
            iVar11 = (**(code **)(*game + 0x84))();
            if (iVar11 == 3) {
              local_c80 = menu::menuManager;
              local_ef0 = *(int *)(menu::menuManager + 0x1c);
              *(undefined4 *)(local_ef0 + 0x8c) = 3;
              local_af4 = local_ef0;
              local_af0 = local_ef0;
            }
            else {
              iVar11 = (**(code **)(*game + 0x84))();
              if (iVar11 == 4) {
                local_eec = *(int *)(menu::menuManager + 0x1c);
                local_c7c = menu::menuManager;
                *(undefined4 *)(local_eec + 0x8c) = 4;
                local_aec = local_eec;
                local_ae8 = local_eec;
              }
              else {
                local_ee4 = (**(code **)(*game + 0x84))();
                local_ee8 = *(int *)(menu::menuManager + 0x1c);
                local_c78 = menu::menuManager;
                *(undefined4 *)(local_ee8 + 0x8c) = local_ee4;
                local_ae4 = local_ee8;
                local_ae0 = local_ee8;
              }
            }
          }
        }
        dVar23 = 0.0;
        goto LAB_00420880;
      }
      if ((game == (int *)0x0) ||
         (iVar11 = (**(code **)(*game + 0x74))(), pHVar5 = menu::hudManager, iVar11 != 3)) {
        *(undefined1 *)(bfMenu + 0x55b) = 1;
        *(undefined1 *)(bfMenu + 0x55c) = 1;
        local_ed0 = *(int *)(menu::hudManager + 0x38);
        local_c64 = menu::hudManager;
        *(undefined4 *)(local_ed0 + 8) = 0;
        *(undefined4 *)(this + 0xf0) = 1;
        local_ecc = *(int *)(menu::menuManager + 0x38);
        local_c60 = menu::menuManager;
        *(undefined1 *)(local_ecc + 0x76) = 0;
        local_abc = local_ed0;
        local_ab8 = local_ed0;
        local_ab4 = local_ecc;
        local_ab0 = local_ecc;
        playMusic(this,7);
        local_ec4 = *(int *)(menu::menuManager + 0x14);
        local_ec8 = menu::menuManager;
        local_aa4 = *(float *)(local_ec4 + 0x1c);
        local_aac = local_ec4;
        local_aa8 = local_ec4;
        local_aa0 = local_aa4;
        if (local_aa4 != -1.0) {
          local_ebc = *(int *)(menu::menuManager + 0x14);
          local_eb4 = *(int *)(menu::menuManager + 0x14);
          local_a84 = *(float *)(local_eb4 + 0x1c);
          local_a94 = *(uint *)(local_ebc + 0x18);
          local_eb8 = menu::menuManager;
          uStack_144 = local_a94 ^ 0x80000000;
          local_ec0 = menu::menuManager;
          fVar1 = ((float)((double)(CONCAT44(local_148,local_a94) ^ 0x80000000) - 4503601774854144.0
                          ) / 100.0) * local_a84;
          local_a9c = local_ebc;
          local_a98 = local_ebc;
          local_a90 = local_a94;
          local_a8c = local_eb4;
          local_a88 = local_eb4;
          local_a80 = local_a84;
          dVar24 = (double)Setup::getViewDistance(setup);
          if ((double)fVar1 != dVar24) {
            Setup::setViewDistance(setup,fVar1);
          }
        }
        local_c5c = menu::menuManager;
        local_eb0 = *(int *)(menu::menuManager + 0xc);
        local_a7c = local_eb0;
        local_a78 = local_eb0;
        if (*(char *)(local_eb0 + 0x1c) != '\0') {
          iVar11 = (**(code **)(*game + 0x84))();
          if ((iVar11 == 2) || (iVar11 = (**(code **)(*game + 0x84))(), iVar11 == 4)) {
            std::string::string(asStack_470,"TOOLTIP_ENTER_GAME");
            local_a74 = asStack_470;
            menu::ToolTipManager::enableToolTip(0x4024000000000000,menu::toolTipManager,0);
            std::string::~string(asStack_470);
            menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,0x1e,0,0x3c);
            std::string::string(asStack_464,"TOOLTIP_RESPAWN");
            local_a70 = asStack_464;
            menu::ToolTipManager::addToolTip(0x4024000000000000,menu::toolTipManager,0x1e,local_a70)
            ;
            std::string::~string(asStack_464);
          }
          else {
            menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,0x1e,0,0x3c);
            std::string::string(asStack_458,"TOOLTIP_RESPAWN");
            local_a6c = asStack_458;
            menu::ToolTipManager::addToolTip(0x4024000000000000,menu::toolTipManager,0x1e,local_a6c)
            ;
            std::string::~string(asStack_458);
          }
        }
      }
      else {
        local_ee0 = *(int *)(menu::hudManager + 0x38);
        *(undefined1 *)(local_ee0 + 0x34) = 0;
        local_c70 = menu::hudManager;
        local_edc = *(int *)(menu::hudManager + 0x38);
        local_c74 = pHVar5;
        *(float *)(local_edc + 0x38) = 0.0;
        local_c6c = menu::hudManager;
        local_ed8 = *(int *)(menu::hudManager + 0x38);
        *(undefined1 *)(local_ed8 + 0x3c) = 0;
        local_ed4 = *(int *)(menu::hudManager + 0x38);
        local_c68 = menu::hudManager;
        *(undefined4 *)(local_ed4 + 8) = 0;
        *(undefined1 *)(bfMenu + 0x55b) = 1;
        *(undefined4 *)(this + 0xf0) = 1;
        local_adc = local_ee0;
        local_ad8 = local_ee0;
        local_ad4 = local_edc;
        local_ad0 = local_edc;
        local_acc = local_ed8;
        local_ac8 = local_ed8;
        local_ac4 = local_ed4;
        local_ac0 = local_ed4;
      }
      cVar20 = isMultiplayerGame(this);
      if (cVar20 != '\0') {
        std::string::string(asStack_44c,"Default");
        local_a58 = asStack_44c;
        local_ea8 = *(int *)(menu::menuManager + 0x10);
        local_eac = menu::menuManager;
        uStack_13c = *(uint *)(local_ea8 + 0x14) ^ 0x80000000;
        local_130 = (double)(float)((double)(CONCAT44(local_140,*(uint *)(local_ea8 + 0x14)) ^
                                            0x80000000) - 4503601774854144.0);
        local_a60 = (float)(local_130 / 100.0);
        local_a68 = local_ea8;
        local_a64 = local_ea8;
        local_a5c = local_a60;
        GroupVolumeManager::setVolume((double)local_a60,local_a58);
        std::string::~string(asStack_44c);
      }
      if ((game == (int *)0x0) || (iVar11 = (**(code **)(*game + 0x74))(), iVar11 != 4)) {
        std::string::string(asStack_434,"Default");
        local_a40 = asStack_434;
        local_ea0 = *(int *)(menu::menuManager + 0x10);
        uStack_144 = *(uint *)(local_ea0 + 0x14) ^ 0x80000000;
        local_ea4 = menu::menuManager;
        local_a48 = (float)((double)(CONCAT44(local_148,*(uint *)(local_ea0 + 0x14)) ^ 0x80000000) -
                           4503601774854144.0) / 100.0;
        local_a50 = local_ea0;
        local_a4c = local_ea0;
        local_a44 = local_a48;
        GroupVolumeManager::setVolume((double)local_a48,local_a40);
        std::string::~string(asStack_434);
        clearPauseMessage(this);
      }
      else {
        std::string::string(asStack_440,"Default");
        local_a54 = asStack_440;
        GroupVolumeManager::setVolume(0,local_a54);
        std::string::~string(asStack_440);
        outputPauseMessage(this);
      }
      if ((this[0xdc] == (BfMenu)0x0) &&
         ((*(int *)(this + 0x4c8) == 2 || (*(int *)(this + 0x4c8) == 3)))) {
        lVar7 = (**(code **)(*game + 0x100))();
        lVar8 = (**(code **)(*ref2::world::playerManager + 0x58))();
        if (lVar7 - lVar8 < 1) {
          *(float *)(this + 0xe0) = 6.0;
          std::string::string(asStack_3f8,"INFO_MESSAGE_GAME_IS_RESTARTING");
          local_a38 = asStack_3f8;
          ref2::Locale::getWideLocale(asStack_3ec);
          outputStatusMessage(this,asStack_3ec);
          std::wstring::~wstring((wstring *)asStack_3ec);
          std::string::~string(asStack_3f8);
          this[0xdc] = (BfMenu)0x1;
        }
        else {
          ref2::formatString((char *)asStack_500," %d",lVar7 - lVar8 & 0xffffffff);
          std::string::string(asStack_428,"INFO_MESSAGE_GAME_NOT_STARTED");
          local_a3c = asStack_428;
          ref2::Locale::getWideLocale(asStack_41c);
          stringToWideString(asStack_410);
          std::operator+(awStack_404,asStack_41c,asStack_410);
          outputStatusMessage(this,awStack_404);
          std::wstring::~wstring(awStack_404);
          std::wstring::~wstring((wstring *)asStack_410);
          std::wstring::~wstring((wstring *)asStack_41c);
          std::string::~string(asStack_428);
          std::string::~string(asStack_500);
        }
      }
      if ((0.0 < *(float *)(this + 0xe0)) &&
         (fVar1 = *(float *)(this + 0xe0), *(float *)(this + 0xe0) = (float)((double)fVar1 - dVar23)
         , (float)((double)fVar1 - dVar23) < 1.0)) {
        clearStatusMessage(this);
        local_e9c = *(int *)(menu::hudManager + 0x30);
        local_c58 = menu::hudManager;
        local_a34 = local_e9c;
        local_a30 = local_e9c;
        if (*(char *)(local_e9c + 0x52) != '\0') {
          local_e98 = menu::hudManager;
          local_a2c = *(SpawnInterface **)(menu::hudManager + 0x30);
          local_a28 = local_a2c;
          menu::SpawnInterface::activateSpawnMenu(local_a2c,1);
          local_c54 = menu::hudManager;
          local_e94 = *(int *)(menu::hudManager + 0x30);
          *(undefined1 *)(local_e94 + 0x52) = 0;
          local_a24 = local_e94;
          local_a20 = local_e94;
        }
      }
      this[0x2b4] = (BfMenu)0x0;
      this[0x2ac] = (BfMenu)0x0;
      pBVar2 = (BFPlayer *)in_r6;
      if (pBVar2[0x14c] != (BFPlayer)0x0) {
        local_a1c = *(int *)(setup + 0x2a0);
        local_e90 = setup;
        local_a18 = local_a1c;
        if (local_a1c == 1) {
          local_a14 = *(int *)(pBVar2 + 0x8c);
          if (local_a14 == 1) {
            this[0x2b4] = (BfMenu)0x1;
          }
          else {
            this[0x2ac] = (BfMenu)0x1;
          }
        }
      }
      local_a10 = *(Score **)(menu::hudManager + 0x44);
      local_e8c = menu::hudManager;
      local_a0c = local_a10;
      menu::Score::outputScore(local_a10);
      this_00 = (BFSoldier *)(**(code **)(*(int *)pBVar2 + 0x3c))(in_r6);
      local_c50 = (**(code **)(*(int *)this_00 + 0x38))(this_00);
      local_e88 = (float *)(local_c50 + 0x20);
      local_4f0 = *(float *)(local_c50 + 0x24);
      local_4f4 = *local_e88;
      local_4ec = *(float *)(local_c50 + 0x28);
      local_a08 = local_e88;
      local_a04 = local_e88;
      local_e84 = (float *)(**(code **)(*(int *)this_00 + 0x38))(this_00);
      local_4e8 = *local_e84;
      local_4e4 = local_e84[1];
      local_4e0 = local_e84[2];
      local_c4c = local_e84;
      local_a00 = local_e84;
      local_9fc = local_e84;
      local_c48 = (**(code **)(*(int *)this_00 + 0x38))(this_00);
      local_e80 = (float *)(local_c48 + 0x30);
      local_4dc = *local_e80;
      local_4d8 = *(undefined4 *)(local_c48 + 0x34);
      local_4d4 = *(float *)(local_c48 + 0x38);
      local_9f8 = local_e80;
      local_9f4 = local_e80;
      local_c44 = (**(code **)(*(int *)this_00 + 0x38))(this_00);
      local_e7c = (undefined4 *)(local_c44 + 0x10);
      local_4d0 = *local_e7c;
      local_4cc = *(undefined4 *)(local_c44 + 0x14);
      local_4c8 = *(undefined4 *)(local_c44 + 0x18);
      piVar15 = *(int **)(this_00 + 0x4c);
      local_9f0 = local_e7c;
      local_9ec = local_e7c;
      local_9e8 = piVar15;
      iVar11 = (**(code **)(*piVar15 + 0xc))(piVar15);
      if (iVar11 == 0x9493) {
        piVar14 = *(int **)(this_00 + 0x4c);
        local_9e4 = piVar14;
        lVar7 = ref2::world::BFSoldier::getPose(this_00);
        if (lVar7 == 0) {
          (**(code **)(*piVar14 + 0x10c))(asStack_3e0);
          local_9e0 = *(Soldier **)(menu::hudManager + 8);
          local_e78 = menu::hudManager;
          local_9dc = local_9e0;
          menu::Soldier::setSoldierData(local_9e0,0,asStack_3e0);
          std::string::~string(asStack_3e0);
        }
        else {
          iVar11 = ref2::world::BFSoldier::getPose(this_00);
          if (iVar11 == 1) {
            (**(code **)(*piVar14 + 0x114))(asStack_3d4);
            local_9d8 = *(Soldier **)(menu::hudManager + 8);
            local_e74 = menu::hudManager;
            local_9d4 = local_9d8;
            menu::Soldier::setSoldierData(local_9d8,1,asStack_3d4);
            std::string::~string(asStack_3d4);
          }
          else {
            iVar11 = ref2::world::BFSoldier::getPose(this_00);
            if (iVar11 == 2) {
              (**(code **)(*piVar14 + 0x11c))(asStack_3c8);
              local_9d0 = *(Soldier **)(menu::hudManager + 8);
              local_e70 = menu::hudManager;
              local_9cc = local_9d0;
              menu::Soldier::setSoldierData(local_9d0,2,asStack_3c8);
              std::string::~string(asStack_3c8);
            }
            else {
              (**(code **)(*piVar14 + 0x10c))(asStack_3bc);
              local_e6c = menu::hudManager;
              local_9c8 = *(Soldier **)(menu::hudManager + 8);
              local_9c4 = local_9c8;
              menu::Soldier::setSoldierData(local_9c8,0,asStack_3bc);
              std::string::~string(asStack_3bc);
            }
          }
        }
        if ((*(ushort *)(this_00 + 0x3f6) & 0x10) == 0) {
          local_e64 = *(int *)(menu::hudManager + 0x44);
          local_c3c = menu::hudManager;
          *(undefined1 *)(local_e64 + 0xc) = 0;
          local_9b8 = local_e64;
          local_9b4 = local_e64;
        }
        else {
          local_e68 = *(int *)(menu::hudManager + 0x44);
          local_c40 = menu::hudManager;
          *(undefined1 *)(local_e68 + 0xc) = 1;
          local_9c0 = local_e68;
          local_9bc = local_e68;
        }
        if (((in_r6 & 0xffffffff) != 0) && (pBVar2[0x89] != (BFPlayer)0x0)) {
          local_9a0 = *(undefined4 *)(menu::menuManager + 0x18);
          local_e58 = menu::menuManager;
          local_9b0 = *(Controls **)(menu::menuManager + 0x18);
          local_9a8 = *(Controls **)(menu::menuManager + 0x18);
          local_e5c = menu::menuManager;
          local_e60 = menu::menuManager;
          local_9ac = local_9b0;
          local_9a4 = local_9a8;
          local_99c = local_9a0;
          _pCVar29 = (Controls *)menu::Controls::getInfMouseSensitivity(local_9b0);
          uVar21 = menu::Controls::getInfMouseInvert(local_9a4);
          menu::Controls::setMouse(_pCVar29,local_99c,uVar21);
        }
        local_998 = *(int **)(menu::hudManager + 8);
        local_e54 = menu::hudManager;
        local_994 = local_998;
        (**(code **)(*local_998 + 0x1c))(local_998,this_00);
        local_e50 = *(int *)(menu::hudManager + 0x2c);
        local_c38 = menu::hudManager;
        *(undefined4 *)(local_e50 + 0x20) = 0;
        local_990 = local_e50;
        local_98c = local_e50;
      }
      else {
        local_988 = *(Soldier **)(menu::hudManager + 8);
        local_e4c = menu::hudManager;
        local_984 = local_988;
        menu::Soldier::setSoldierStanding(local_988);
      }
      if (((in_r6 & 0xffffffff) != 0) && (*(int *)(pBVar2 + 0x78) != 0)) {
        local_e48 = *(int *)(pBVar2 + 0x78);
        local_97c = *(int **)(local_e48 + 0x4c);
        local_980 = local_e48;
        local_978 = local_97c;
        iVar11 = (**(code **)(*local_97c + 0xc))(local_97c);
        if (iVar11 == 0x9493) {
          piVar14 = *(int **)(pBVar2 + 0x78);
          local_e44 = *(int *)(menu::hudManager + 0x30);
          local_c34 = menu::hudManager;
          local_e40 = piVar14[0x94];
          *(int *)(local_e44 + 0x58) = local_e40;
          local_974 = piVar14;
          local_970 = local_e40;
          local_96c = local_e44;
          local_968 = local_e44;
          uVar9 = (**(code **)(*piVar14 + 0x194))(piVar14);
          iVar11 = (**(code **)(*ref2::world::objectManager + 0x20))
                             (ref2::world::objectManager,uVar9);
          if ((iVar11 != 0) && (local_964 = *(int *)(iVar11 + 0x4c), local_964 != 0)) {
            ref2::world::KitTemplate::getHealthBarIcon();
            ref2::world::KitTemplate::getHealthBarFullIcon();
            local_960 = *(undefined4 *)(menu::hudManager + 8);
            local_e3c = menu::hudManager;
            local_95c = local_960;
            __ZN4dice2bf4menu7Soldier16setHealthBarDataERKSsS5_(local_960,asStack_3b0,asStack_3a4);
            std::string::~string(asStack_3a4);
            std::string::~string(asStack_3b0);
            ref2::world::KitTemplate::getWeaponIconList();
            local_e38 = menu::hudManager;
            local_958 = *(Weapon **)(menu::hudManager + 0x24);
            local_954 = local_958;
            menu::Weapon::updateWeaponIcons(local_958,alStack_4c4);
            local_b80 = auStack_4c0;
            local_944 = auStack_4c0;
            local_94c = &local_b80;
            local_948 = &local_b80;
            local_940 = &local_b84;
            local_93c = &local_b84;
            local_b5c = local_4bc;
            local_b84 = local_4bc;
            local_b58 = local_b80;
            local_950 = local_b80;
            __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                      (auStack_b88,alStack_4c4);
          }
          local_e34 = menu::hudManager;
          local_938 = *(undefined4 *)(menu::hudManager + 8);
          local_934 = local_938;
          menu::Soldier::getIcon();
          if ((longlong)(-(((ulonglong)(byte)local_398[0] << 0x20) >> 0x27) << 0x20) < 0) {
            local_92c = local_394;
            local_930 = local_394[0];
          }
          else {
            local_930 = (byte)local_398[0] & 0x7f;
          }
          local_928 = local_930;
          lVar7 = LZCOUNT(local_930);
          std::string::~string(local_398);
          if ((char)((ulonglong)(lVar7 << 0x20) >> 0x25) != '\0') {
            local_924 = (int *)piVar14[0x13];
            (**(code **)(*local_924 + 0x10c))(asStack_38c,local_924);
            local_920 = *(Soldier **)(menu::hudManager + 8);
            local_e30 = menu::hudManager;
            local_91c = local_920;
            menu::Soldier::setSoldierData(local_920,0,asStack_38c);
            std::string::~string(asStack_38c);
          }
        }
      }
      local_e2c = *(int *)(menu::hudManager + 0x30);
      local_c30 = menu::hudManager;
      local_918 = local_e2c;
      local_914 = local_e2c;
      if (*(char *)(local_e2c + 0x60) != '\0') {
        local_910 = *(undefined4 *)(menu::hudManager + 0x30);
        local_e28 = menu::hudManager;
        local_90c = local_910;
        cVar20 = menu::SpawnInterface::allowKitChange();
        if (cVar20 == '\0') {
          local_908 = *(SpawnInterface **)(menu::hudManager + 0x30);
          local_e24 = menu::hudManager;
          local_904 = local_908;
          menu::SpawnInterface::disableKitChange(local_908);
        }
      }
      uVar12 = (**(code **)(*(int *)pBVar2 + 0x48))(in_r6);
      MenuMapNode::setLocalPlayerId(*(MenuMapNode **)(this + 0x4d0),uVar12);
      local_e1c = *(undefined4 *)(menu::hudManager + 0x30);
      local_e20 = menu::hudManager;
      local_900 = local_e1c;
      local_8fc = local_e1c;
      MenuMapNode::setSpawnInterface(*(MenuMapNode **)(this + 0x4d0));
      fVar6 = local_4d4;
      fVar1 = local_4dc;
      local_8f4 = &local_4d4;
      local_fd8 = local_4dc;
      local_fd4 = local_4d4;
      local_8f8 = &local_4dc;
      cVar20 = (**(code **)(*game + 0xbc))();
      if (cVar20 == '\0') {
        uVar12 = Setup::getWorldSize();
        uStack_13c = uVar12 ^ 0x80000000;
        local_fd0 = (float)((double)(CONCAT44(local_140,uVar12) ^ 0x80000000) - 4503601774854144.0);
        uVar12 = Setup::getWorldSize();
        uStack_144 = uVar12 ^ 0x80000000;
        local_fcc = (float)((double)(CONCAT44(local_148,uVar12) ^ 0x80000000) - 4503601774854144.0);
      }
      else {
        local_fc8 = 0.0;
        local_fc4 = 0.0;
        local_fc0 = 0.0;
        local_fbc = 0.0;
        (**(code **)(*game + 0xc4))(game,&local_fc8,&local_fc4,&local_fc0,&local_fbc);
        local_f0 = (double)fVar1;
        local_128 = (double)fVar6;
        local_fd8 = (float)(local_f0 - (double)local_fc8);
        local_fd4 = (float)(local_128 - (double)local_fc4);
        local_fd0 = local_fc0;
        local_fcc = local_fbc;
      }
      local_fcc = 1.0 / local_fcc;
      local_fd0 = 1.0 / local_fd0;
      local_8f0 = in_r7 + 2;
      local_e18 = *in_r7;
      local_e14 = *local_8f0;
      dVar24 = (double)_atan2((double)local_e18,(double)local_e14);
      local_120 = (double)local_fd8;
      local_8e8 = (float)dVar24;
      local_8e4 = local_8e8;
      MenuMapNode::set(*(MenuMapNode **)(this + 0x4d0),(float)(local_120 * (double)local_fd0),
                       -local_fd4 * local_fcc,local_8e8);
      local_e0c = *(int *)(menu::hudManager + 0x30);
      uStack_13c = *(uint *)(this + 0xe4) ^ 0x80000000;
      local_e10 = menu::hudManager;
      cVar20 = *(char *)(local_e0c + 0x1c);
      local_8e0 = local_e0c;
      local_8dc = local_e0c;
      MenuMapNode::setZoom
                (*(MenuMapNode **)(this + 0x4d0),
                 (float)((double)(CONCAT44(local_140,*(uint *)(this + 0xe4)) ^ 0x80000000) -
                        4503601774854144.0));
      bVar4 = 1;
      bVar3 = true;
      if (this[0xe8] == (BfMenu)0x0) {
        local_e04 = *(int *)(menu::hudManager + 0x44);
        local_e08 = menu::hudManager;
        local_8d8 = local_e04;
        local_8d4 = local_e04;
        if (*(char *)(local_e04 + 0xb) == '\0') {
          bVar3 = false;
        }
      }
      if ((!bVar3) && (cVar20 == '\0')) {
        bVar4 = 0;
      }
      local_8d0 = (uint)bVar4;
      uStack_144 = local_8d0 ^ 0x80000000;
      MenuMapNode::setAlpha
                (*(MenuMapNode **)(this + 0x4d0),
                 (float)((double)(CONCAT44(local_148,local_8d0) ^ 0x80000000) - 4503601774854144.0))
      ;
      local_101c = 1;
      bVar3 = true;
      if (this[0xe8] == (BfMenu)0x0) {
        local_dfc = *(int *)(menu::hudManager + 0x44);
        local_e00 = menu::hudManager;
        local_8cc = local_dfc;
        local_8c8 = local_dfc;
        if (*(char *)(local_dfc + 0xb) != '\0') {
          bVar3 = false;
        }
      }
      if ((!bVar3) && (cVar20 == '\0')) {
        local_101c = 0;
      }
      MenuMapNode::setFullscreen(*(MenuMapNode **)(this + 0x4d0),local_101c);
      MenuMapNode::update((float)dVar23);
      uVar21 = MenuMapNode::isVisible(*(MenuMapNode **)(this + 0x4d0));
      local_c2c = menu::hudManager;
      local_df8 = *(int *)(menu::hudManager + 0x44);
      *(undefined1 *)(local_df8 + 10) = uVar21;
      local_df4 = *(int *)(this + 0x4d0);
      local_fb8 = *(undefined4 *)(local_df4 + 0x40);
      local_8c4 = local_df8;
      local_8c0 = local_df8;
      local_8bc = local_fb8;
      local_8b8 = local_fb8;
      puVar13 = (undefined4 *)(**(code **)(*(int *)this_00 + 0x30))(this_00);
      getCoordinate(asStack_26c,this,*puVar13,puVar13[1],puVar13[2]);
      std::string::string(asStack_380,asStack_254);
      local_8b4 = asStack_380;
      local_8b0 = *(Score **)(menu::hudManager + 0x44);
      local_df0 = menu::hudManager;
      local_8ac = local_8b0;
      menu::Score::setMapCoordinate(local_8b0);
      std::string::~string(asStack_380);
      local_fb4 = *(BFSoldier **)(pBVar2 + 0x78);
      local_8a8 = local_fb4;
      local_fb0 = (int *)(**(code **)(*(int *)local_fb4 + 0x20))
                                   (local_fb4,&DAT_0000c4a4,&DAT_0000c4a4);
      if (local_fb0 == (int *)0x0) {
        local_89c = *(Soldier **)(menu::hudManager + 8);
        local_de8 = menu::hudManager;
        local_898 = local_89c;
        menu::Soldier::setSoldierHitPoints(local_89c,1.0,1.0);
      }
      else {
        local_8a4 = *(Soldier **)(menu::hudManager + 8);
        local_dec = menu::hudManager;
        local_8a0 = local_8a4;
        dVar24 = (double)(**(code **)(*local_fb0 + 0x14))();
        dVar25 = (double)(**(code **)(*local_fb0 + 0x1c))();
        menu::Soldier::setSoldierHitPoints(local_8a0,(float)dVar25,(float)dVar24);
      }
      if (pBVar2[0x89] == (BFPlayer)0x0) {
        local_c28 = menu::hudManager;
        local_de4 = *(int *)(menu::hudManager + 0x30);
        *(undefined1 *)(local_de4 + 0x53) = 0;
        local_88c = *(int **)(menu::hudManager + 0xc);
        local_de0 = menu::hudManager;
        local_894 = local_de4;
        local_890 = local_de4;
        local_888 = local_88c;
        (**(code **)(*local_88c + 0x18))(local_88c);
        local_884 = *(int **)(menu::hudManager + 8);
        local_ddc = menu::hudManager;
        local_880 = local_884;
        (**(code **)(*local_884 + 0x18))(local_884);
        local_87c = *(int **)(menu::hudManager + 0x24);
        local_dd8 = menu::hudManager;
        local_878 = local_87c;
        (**(code **)(*local_87c + 0x18))(local_87c);
        menu::HudManager::setScopeIndex(menu::hudManager,0);
        if ((game == (int *)0x0) || (iVar11 = (**(code **)(*game + 0x74))(), iVar11 != 3)) {
          std::string::string(asStack_35c,"TIME_TO_SPAWN");
          local_86c = asStack_35c;
          ref2::Locale::getWideLocale(asStack_350);
          local_868 = *(float *)(pBVar2 + 0x9c);
          local_138 = (double)(longlong)(int)local_868;
          setTimer(this,asStack_350,(int)local_868);
          std::wstring::~wstring((wstring *)asStack_350);
          std::string::~string(asStack_35c);
        }
        else {
          std::string::string(asStack_374,"TIME_TO_START");
          local_874 = asStack_374;
          ref2::Locale::getWideLocale(asStack_368);
          local_870 = *(float *)(pBVar2 + 0x9c);
          local_138 = (double)(longlong)(int)local_870;
          setTimer(this,asStack_368,(int)local_870);
          std::wstring::~wstring((wstring *)asStack_368);
          std::string::~string(asStack_374);
        }
        local_85c = *(Controls **)(menu::menuManager + 0x18);
        local_dd0 = menu::menuManager;
        local_864 = *(Controls **)(menu::menuManager + 0x18);
        local_dd4 = menu::menuManager;
        local_860 = local_864;
        local_858 = local_85c;
        menu::Controls::getCommonMouseSensitivity(local_864);
        menu::Controls::setMouse(local_858,0);
        local_dcc = menu::hudManager;
        local_854 = *(int **)(menu::hudManager + 0x2c);
        local_850 = local_854;
        (**(code **)(*local_854 + 0x18))(local_854);
        if (this[0xe9] != (BfMenu)0x0) {
          local_c24 = menu::hudManager;
          local_dc8 = *(int *)(menu::hudManager + 0x30);
          *(undefined1 *)(local_dc8 + 0x24) = 1;
          local_c20 = menu::hudManager;
          local_dc4 = *(int *)(menu::hudManager + 0x30);
          *(float *)(local_dc4 + 0x20) = 5.0;
          local_84c = local_dc8;
          local_848 = local_dc8;
          local_844 = local_dc4;
          local_840 = local_dc4;
          menu::HudManager::setShowRecover(menu::hudManager,0);
          Setup::setFullscreenMap(setup,0);
          *(undefined4 *)(setup + 0xfc) = 0;
          this[0xe9] = (BfMenu)0x0;
        }
        local_83c = *(SpawnInterface **)(menu::hudManager + 0x30);
        local_dc0 = menu::hudManager;
        local_838 = local_83c;
        menu::SpawnInterface::updateSpawnText(local_83c,pBVar2,(float)dVar23);
        local_fac = *(int *)(pBVar2 + 0x84);
        local_834 = local_fac;
        if (local_fac == 0) {
          this[0x2fc] = (BfMenu)0x0;
        }
        else {
          local_fa8 = *(int *)(local_fac + 0x170);
          local_830 = local_fa8;
          if (local_fa8 == -1) {
            this[0x2fc] = (BfMenu)0x0;
          }
          else {
            local_fa4 = (int *)(**(code **)(*ref2::world::playerManager + 0x18))
                                         (ref2::world::playerManager,local_fa8);
            if (local_fa4 == (int *)0x0) {
              this[0x2fc] = (BfMenu)0x0;
            }
            else {
              this[0x2fc] = (BfMenu)0x1;
              local_82c = (int *)local_fa4[0x1e];
              local_fa0 = 0xffffffff;
              local_f9c = (int *)(**(code **)(*local_82c + 0x20))
                                           (local_82c,&DAT_0000c4a4,&DAT_0000c4a4);
              if (local_f9c != (int *)0x0) {
                dVar24 = (double)(**(code **)(*local_f9c + 0x14))();
                dVar25 = (double)(**(code **)(*local_f9c + 0x1c))();
                local_fa0 = (uint)((float)(dVar25 / dVar24) * 100.0);
                local_138 = (double)(longlong)(int)local_fa0;
              }
              ref2::formatString((char *)asStack_4b8,"[%d%c]",(ulonglong)local_fa0,0x25);
              uVar9 = (**(code **)(*local_fa4 + 0x1c))();
              std::operator+(asStack_344,uVar9,asStack_4b8);
              stringToWideString(asStack_338);
              std::wstring::assign((wstring *)(this + 0x304),(wstring *)asStack_338);
              std::wstring::~wstring((wstring *)asStack_338);
              std::string::~string(asStack_344);
              local_828 = this + 0x304;
              if ((longlong)(-(((ulonglong)(byte)*local_828 << 0x20) >> 0x27) << 0x20) < 0) {
                local_818 = this + 0x304;
                local_81c = *(BfMenu **)(this + 0x30c);
                local_814 = local_81c;
              }
              else {
                local_824 = this + 0x304;
                local_820 = this + 0x308;
                local_81c = local_820;
              }
              local_810 = local_81c;
              (**(code **)(**(int **)(this + 0x310) + 0x48))
                        (*(int **)(this + 0x310),*(undefined4 *)(this + 0x114));
              local_80c = *(undefined4 *)(menu::menuManager + 0x18);
              local_dbc = menu::menuManager;
              local_808 = local_80c;
              menu::Controls::getToggleCameraKey();
              std::operator+(awStack_320,(wchar_t *)awStack_32c);
              std::string::string(asStack_314,"DEATH_CAMERA_TOGGLE");
              local_804 = asStack_314;
              ref2::Locale::getWideLocale(asStack_308);
              std::operator+(awStack_2fc,awStack_320,asStack_308);
              std::wstring::assign((wstring *)(this + 0x314),awStack_2fc);
              std::wstring::~wstring(awStack_2fc);
              std::wstring::~wstring((wstring *)asStack_308);
              std::string::~string(asStack_314);
              std::wstring::~wstring(awStack_320);
              std::wstring::~wstring(awStack_32c);
              local_800 = this + 0x314;
              if ((longlong)(-(((ulonglong)(byte)*local_800 << 0x20) >> 0x27) << 0x20) < 0) {
                local_7f0 = this + 0x314;
                local_7f4 = *(BfMenu **)(this + 0x31c);
                local_7ec = local_7f4;
              }
              else {
                local_7fc = this + 0x314;
                local_7f8 = this + 0x318;
                local_7f4 = local_7f8;
              }
              local_7e8 = local_7f4;
              (**(code **)(**(int **)(this + 800) + 0x48))
                        (*(int **)(this + 800),*(undefined4 *)(this + 0x114));
              std::string::~string(asStack_4b8);
            }
          }
        }
      }
      else {
        local_db8 = *(int *)(menu::hudManager + 0x30);
        local_c1c = menu::hudManager;
        *(undefined1 *)(local_db8 + 0x53) = 1;
        this[0x2fc] = (BfMenu)0x0;
        local_db4 = menu::hudManager;
        local_7dc = *(int **)(menu::hudManager + 0x2c);
        local_7e4 = local_db8;
        local_7e0 = local_db8;
        local_7d8 = local_7dc;
        (**(code **)(*local_7dc + 0x14))(local_7dc);
        if (this[0xe9] == (BfMenu)0x0) {
          local_db0 = *(int *)(menu::hudManager + 0x30);
          local_c18 = menu::hudManager;
          *(undefined1 *)(local_db0 + 0x24) = 0;
          local_7d4 = local_db0;
          local_7d0 = local_db0;
          menu::HudManager::redrawAmmo(menu::hudManager);
          clearLocalKillMessage(this);
          this[0x154] = (BfMenu)0x0;
          local_dac = *(int *)(menu::hudManager + 0x30);
          local_c14 = menu::hudManager;
          *(undefined4 *)(local_dac + 0xc) = 0;
          *(undefined4 *)(this + 0x470) = 0;
          local_c10 = menu::hudManager;
          local_da8 = *(int *)(menu::hudManager + 0x30);
          *(undefined1 *)(local_da8 + 0x25) = 0;
          *(undefined4 *)(setup + 400) = 1;
          local_da4 = *(int *)(menu::menuManager + 0xc);
          local_c0c = menu::menuManager;
          local_7cc = local_dac;
          local_7c8 = local_dac;
          local_7c4 = local_da8;
          local_7c0 = local_da8;
          local_7bc = local_da4;
          local_7b8 = local_da4;
          if (*(char *)(local_da4 + 0x1d) != '\0') {
            menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,1,0,0x18);
            menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,1,1,0x19);
            menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,1,2,0x4c);
            std::string::string(asStack_2f0,"TOOLTIP_INTERFACE");
            local_7b4 = asStack_2f0;
            menu::ToolTipManager::addToolTip(0x4034000000000000,menu::toolTipManager,1);
            std::string::~string(asStack_2f0);
            local_c08 = menu::hudManager;
            local_da0 = *(int *)(menu::hudManager + 0x30);
            iVar11 = *(int *)(local_da0 + 0x58);
            local_7b0 = local_da0;
            local_7ac = local_da0;
            if (iVar11 == 3) {
              menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,5,0,0x12);
              menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,5,1,0x13);
              menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,5,2,0x14);
              menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,5,3,0x15);
              menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,5,4,0x16);
              std::string::string(asStack_2c0,"TOOLTIP_SOLDIER_MEDIC");
              local_79c = asStack_2c0;
              menu::ToolTipManager::addToolTip(0x402e000000000000,menu::toolTipManager,5,local_79c);
              std::string::~string(asStack_2c0);
            }
            else if (iVar11 < 3) {
              if (iVar11 == 1) {
                menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,3,0,0x12);
                menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,3,1,0x13);
                menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,3,2,0x14);
                menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,3,3,0x15);
                std::string::string(asStack_2d8,"TOOLTIP_SOLDIER_ASSAULT");
                local_7a4 = asStack_2d8;
                menu::ToolTipManager::addToolTip
                          (0x4039000000000000,menu::toolTipManager,3,local_7a4,0x8eb928,0,4,2,1);
                std::string::~string(asStack_2d8);
              }
              else if (iVar11 < 1) {
                if (-1 < iVar11) {
                  menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,2,0,0x12);
                  menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,2,1,0x13);
                  menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,2,2,0x14);
                  menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,2,3,0x15);
                  menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,2,4,0x16);
                  std::string::string(asStack_2e4,"TOOLTIP_SOLDIER_SCOUT");
                  local_7a8 = asStack_2e4;
                  menu::ToolTipManager::addToolTip(0x402e000000000000,menu::toolTipManager,2);
                  std::string::~string(asStack_2e4);
                }
              }
              else {
                menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,4,0,0x12);
                menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,4,1,0x13);
                menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,4,2,0x14);
                menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,4,3,0x15);
                std::string::string(asStack_2cc,"TOOLTIP_SOLDIER_AT");
                local_7a0 = asStack_2cc;
                menu::ToolTipManager::addToolTip(0x402e000000000000,menu::toolTipManager,4);
                std::string::~string(asStack_2cc);
              }
            }
            else if (iVar11 == 5) {
              menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,0x37,0,0x12);
              menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,0x37,1,0x13);
              menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,0x37,2,0x14);
              menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,0x37,3,0x15);
              std::string::string(asStack_2a8,"TOOLTIP_ROCKETPACK");
              local_794 = asStack_2a8;
              menu::ToolTipManager::addToolTip(0x4039000000000000,menu::toolTipManager,0x37);
              std::string::~string(asStack_2a8);
            }
            else if (iVar11 < 5) {
              menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,6,0,0x12);
              menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,6,1,0x13);
              menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,6,2,0x14);
              menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,6,3,0x15);
              menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,6,4,0x16);
              menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,6,5,0x17);
              std::string::string(asStack_2b4,"TOOLTIP_SOLDIER_ENGINEER");
              local_798 = asStack_2b4;
              menu::ToolTipManager::addToolTip
                        (0x402e000000000000,menu::toolTipManager,6,local_798,local_798,0,6,2,1);
              std::string::~string(asStack_2b4);
            }
            menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,0x16,0,0x45);
            menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,0x16,1,0x46);
            menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,0x16,2,0x47);
            menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,0x16,3,0x48);
            menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,0x16,4,0x49);
            menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,0x16,5,0x4a);
            menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,0x16,6,0x4b);
            menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,0x16,7,0x4c);
            std::string::string(asStack_29c,"TOOLTIP_COMMUNICATION");
            local_790 = asStack_29c;
            menu::ToolTipManager::addToolTip(0x4041800000000000,menu::toolTipManager,0x16,local_790)
            ;
            std::string::~string(asStack_29c);
          }
        }
        local_d9c = *(int *)(menu::hudManager + 0x30);
        local_c04 = menu::hudManager;
        *(undefined1 *)(local_d9c + 0x51) = 0;
        this[0xe9] = (BfMenu)0x1;
        local_78c = local_d9c;
        local_788 = local_d9c;
      }
      local_784 = *(Radio **)(menu::hudManager + 0x2c);
      local_d98 = menu::hudManager;
      local_780 = local_784;
      menu::Radio::updateRadioKeys(local_784);
      piVar14 = (int *)(**(code **)(*(int *)pBVar2 + 0x38))(in_r6);
      local_f98 = (**(code **)(*piVar14 + 0x14))();
      local_1016 = 1;
      if ((local_f98 != 3) && (local_f98 != 0)) {
        local_1016 = 0;
      }
      menu::HudManager::setShowCrossHair(menu::hudManager,local_1016);
      if (this_00 != local_fb4) {
        local_f94 = (int *)(**(code **)(*(int *)this_00 + 0x20))
                                     (this_00,&DAT_0000c4a4,&DAT_0000c4a4);
        if (local_f94 == (int *)0x0) {
          piVar14 = (int *)ref2::world::getRootParent((ICompositeObject *)this_00);
          local_f94 = (int *)(**(code **)(*piVar14 + 0x20))(piVar14,&DAT_0000c4a4,&DAT_0000c4a4);
          if (local_f94 != (int *)0x0) {
            dVar24 = (double)(**(code **)(*local_f94 + 0x2c))();
            local_f84 = *(int *)(menu::hudManager + 0xc);
            local_d88 = menu::hudManager;
            local_f88 = (float)dVar24;
            local_774 = local_f84;
            local_770 = local_f84;
            dVar24 = (double)(**(code **)(*local_f94 + 0x1c))();
            local_d84 = (float)(dVar24 - (double)local_f88);
            *(float *)(local_f84 + 0x30) = local_d84;
            dVar24 = (double)(**(code **)(*local_f94 + 0x14))();
            local_d80 = (float)(dVar24 - (double)local_f88);
            *(float *)(local_f84 + 0x34) = local_d80;
          }
        }
        else {
          dVar24 = (double)(**(code **)(*local_f94 + 0x2c))();
          local_f8c = *(int *)(menu::hudManager + 0xc);
          local_d94 = menu::hudManager;
          local_f90 = (float)dVar24;
          local_77c = local_f8c;
          local_778 = local_f8c;
          dVar24 = (double)(**(code **)(*local_f94 + 0x1c))();
          local_d90 = (float)(dVar24 - (double)local_f90);
          *(float *)(local_f8c + 0x30) = local_d90;
          dVar24 = (double)(**(code **)(*local_f94 + 0x14))();
          local_d8c = (float)(dVar24 - (double)local_f90);
          *(float *)(local_f8c + 0x34) = local_d8c;
        }
        local_f80 = (int *)(**(code **)(*(int *)this_00 + 8))(this_00,&DAT_0000c4c5);
        if (local_f80 != (int *)0x0) {
          cVar20 = (**(code **)(*local_f80 + 0x60))();
          if (cVar20 != '\0') {
            local_d78 = *(int *)(menu::hudManager + 0xc);
            local_d7c = menu::hudManager;
            local_764 = *(Submarine **)(local_d78 + 0x1c);
            local_76c = local_d78;
            local_768 = local_d78;
            local_760 = local_764;
            menu::Submarine::updateSubmarineData(local_764,(IPlayerObject *)this_00,(Vec3 *)in_r7);
          }
          piVar15 = (int *)(**(code **)(*piVar15 + 8))(piVar15,&DAT_0000c4c4);
          if (piVar15 != (int *)0x0) {
            local_d74 = *(int *)(menu::hudManager + 0x30);
            local_c00 = menu::hudManager;
            local_102d = 0;
            local_f7c = 0.5;
            local_75c = local_d74;
            local_758 = local_d74;
            if (*(char *)(local_d74 + 0x1c) == '\0') {
              local_bfc = menu::hudManager;
              local_d70 = *(int *)(menu::hudManager + 0x38);
              local_754 = local_d70;
              local_750 = local_d70;
              if (*(int *)(local_d70 + 8) != 0) goto LAB_0041e220;
              local_d6c = *(int *)(menu::hudManager + 0x3c);
              local_bf8 = menu::hudManager;
              local_74c = local_d6c;
              local_748 = local_d6c;
              if (*(char *)(local_d6c + 0x3c) != '\0') goto LAB_0041e220;
              local_d68 = *(int *)(menu::hudManager + 0x40);
              local_bf4 = menu::hudManager;
              local_744 = local_d68;
              local_740 = local_d68;
              if (*(char *)(local_d68 + 10) != '\0') goto LAB_0041e220;
              lVar7 = (**(code **)(*piVar15 + 0x78))(piVar15);
              if ((lVar7 == 0) || (iVar11 = (**(code **)(*piVar15 + 0x78))(piVar15), iVar11 == 1)) {
                local_734 = *(Controls **)(menu::menuManager + 0x18);
                local_d60 = menu::menuManager;
                local_730 = local_734;
                local_102d = menu::Controls::getLandSeaMouseInvert(local_734);
                local_d5c = menu::menuManager;
                local_72c = *(Controls **)(menu::menuManager + 0x18);
                local_728 = local_72c;
                dVar24 = (double)menu::Controls::getLandSeaMouseSensitivity(local_72c);
                local_f7c = (float)dVar24;
                iVar11 = (**(code **)(*piVar15 + 0x78))(piVar15);
                if (iVar11 == 1) {
                  local_d58 = *(int *)(menu::hudManager + 0x2c);
                  local_bf0 = menu::hudManager;
                  *(undefined4 *)(local_d58 + 0x20) = 3;
                  local_724 = local_d58;
                  local_720 = local_d58;
                }
                else {
                  local_d54 = *(int *)(menu::hudManager + 0x2c);
                  local_bec = menu::hudManager;
                  *(undefined4 *)(local_d54 + 0x20) = 1;
                  local_71c = local_d54;
                  local_718 = local_d54;
                }
              }
              else {
                iVar11 = (**(code **)(*piVar15 + 0x78))(piVar15);
                if (iVar11 == 2) {
                  local_714 = *(Controls **)(menu::menuManager + 0x18);
                  local_d50 = menu::menuManager;
                  local_710 = local_714;
                  local_102d = menu::Controls::getAirMouseInvert(local_714);
                  local_d4c = menu::menuManager;
                  local_70c = *(Controls **)(menu::menuManager + 0x18);
                  local_708 = local_70c;
                  dVar24 = (double)menu::Controls::getAirMouseSensitivity(local_70c);
                  local_d48 = *(int *)(menu::hudManager + 0x2c);
                  local_be8 = menu::hudManager;
                  local_f7c = (float)dVar24;
                  *(undefined4 *)(local_d48 + 0x20) = 2;
                  local_704 = local_d48;
                  local_700 = local_d48;
                }
              }
            }
            else {
LAB_0041e220:
              local_102d = 0;
              local_73c = *(Controls **)(menu::menuManager + 0x18);
              local_d64 = menu::menuManager;
              local_738 = local_73c;
              dVar24 = (double)menu::Controls::getCommonMouseSensitivity(local_73c);
              local_f7c = (float)dVar24;
            }
            piVar14 = (int *)(**(code **)(*(int *)pBVar2 + 0x38))(in_r6);
            local_f78 = (**(code **)(*piVar14 + 0x14))();
            local_1015 = '\0';
            if ((local_f78 == 3) &&
               (cVar20 = (**(code **)(*piVar15 + 0x60))(piVar15), cVar20 != '\0')) {
              local_1015 = '\x01';
            }
            local_d44 = *(int *)(menu::hudManager + 0xc);
            local_be4 = menu::hudManager;
            *(char *)(local_d44 + 0x9c) = local_1015;
            local_6fc = local_d44;
            local_6f8 = local_d44;
            if (local_1015 != '\0') {
              local_e8 = (double)(in_r7[1] * local_4f0);
              local_118 = (double)local_4f4;
              local_6f0 = in_r7[2] * local_4e0 + *in_r7 * local_4e8 + in_r7[1] * local_4e4;
              local_d3c = in_r7[2] * local_4ec + (float)((double)*in_r7 * local_118 + local_e8);
              local_d40 = -local_6f0;
              local_6f4 = local_d3c;
              dVar24 = (double)_atan2((double)local_d40,(double)local_d3c);
              local_6ec = (float)dVar24;
              *(float *)(this + 0x270) = -local_6ec;
              local_6e8 = local_6ec;
            }
            if (((in_r6 & 0xffffffff) != 0) && (pBVar2[0x89] != (BFPlayer)0x0)) {
              local_6e4 = *(undefined4 *)(menu::menuManager + 0x18);
              local_d38 = menu::menuManager;
              local_6e0 = local_6e4;
              menu::Controls::setMouse((Controls *)(double)local_f7c,local_6e4,local_102d);
            }
            local_d34 = *(int *)(menu::hudManager + 0x44);
            local_be0 = menu::hudManager;
            local_6dc = local_d34;
            local_6d8 = local_d34;
            if ((*(int *)(local_d34 + 0x20) == 0) || (local_f78 != 0x11)) {
              local_cc8 = menu::hudManager;
              local_cc4 = *(int *)(menu::hudManager + 0xc);
              local_5ac = *(int **)(local_cc4 + 0x18);
              local_5b4 = local_cc4;
              local_5b0 = local_cc4;
              local_5a8 = local_5ac;
              (**(code **)(*local_5ac + 0x18))(local_5ac);
            }
            else {
              menu::HudManager::setShowCrossHair(menu::hudManager,1);
              local_d30 = (**(code **)(*local_f80 + 0x58))();
              local_6d4 = *(int *)(local_d30 + 4);
              local_6d0 = local_6d4;
              if (local_6d4 == 0) {
                local_ccc = *(int *)(menu::hudManager + 0xc);
                local_cd0 = menu::hudManager;
                local_5bc = *(int **)(local_ccc + 0x18);
                local_5c4 = local_ccc;
                local_5c0 = local_ccc;
                local_5b8 = local_5bc;
                (**(code **)(*local_5bc + 0x18))(local_5bc);
              }
              else {
                local_d2c = (undefined4 *)(**(code **)(*local_f80 + 0x58))();
                local_f74 = (undefined4 *)*local_d2c;
                local_f70 = (int *)*local_f74;
                local_d28 = local_f74;
                local_6cc = local_f74;
                local_6c8 = local_f74;
                local_6c4 = local_f74;
                local_bdc = (**(code **)(*local_f70 + 0x38))();
                local_4ac = *(float *)(local_bdc + 0x20);
                local_d24 = local_bdc + 0x20;
                local_4a4 = *(float *)(local_bdc + 0x28);
                local_6c0 = local_d24;
                local_6bc = local_d24;
                local_bd8 = (**(code **)(*local_f70 + 0x38))();
                local_d20 = (float *)(local_bd8 + 0x10);
                local_4a0 = *local_d20;
                local_49c = *(float *)(local_bd8 + 0x14);
                local_498 = *(float *)(local_bd8 + 0x18);
                local_6b8 = local_d20;
                local_6b4 = local_d20;
                local_d1c = (float *)(**(code **)(*local_f70 + 0x38))();
                local_494 = *local_d1c;
                local_490 = local_d1c[1];
                local_48c = local_d1c[2];
                local_d14 = *(int *)(menu::hudManager + 0xc);
                local_6a0 = *(int **)(local_d14 + 0x18);
                local_d18 = menu::hudManager;
                local_bd4 = local_d1c;
                local_6b0 = local_d1c;
                local_6ac = local_d1c;
                local_6a8 = local_d14;
                local_6a4 = local_d14;
                local_69c = local_6a0;
                (**(code **)(*local_6a0 + 0x14))(local_6a0);
                local_f6c = this_00;
                local_f68 = (int *)(**(code **)(*(int *)this_00 + 8))(this_00,&DAT_0000c4c5);
                local_f64 = (int *)(**(code **)(*local_f68 + 0x3c))();
                local_f60 = (int *)(**(code **)(*local_f64 + 8))(local_f64,&DAT_0000c378);
                puVar16 = (undefined8 *)(**(code **)(*(int *)local_f6c + 0x38))();
                local_248 = *puVar16;
                local_240 = puVar16[1];
                local_238 = puVar16[2];
                local_230 = puVar16[3];
                local_228 = puVar16[4];
                local_220 = puVar16[5];
                local_210 = puVar16[7];
                local_218 = puVar16[6];
                local_110 = (double)local_210;
                ref2::BaseMatrix4<float>::BaseMatrix4(aBStack_188,(BaseMatrix4 *)&local_248);
                ref2::BaseMatrix4<float>::setInverse
                          ((BaseMatrix4<float> *)&local_248,(BaseMatrix4 *)aBStack_188);
                pBVar17 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                          (**(code **)(*local_f60 + 0x38))();
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,0);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_248,1);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,0);
                dVar25 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_248,0);
                local_108 = (double)(float)((double)*pfVar18 * dVar25 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,0);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_248,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + local_108);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c40,0);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,0);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_238,1);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,0);
                local_100 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_238,0);
                dVar25 = (double)(float)((double)*pfVar18 * local_100 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,0);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_238,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c50,0);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,0);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_228,1);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,0);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_228,0);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,0);
                dVar25 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_228,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar25 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c60,0);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,0);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_218,1);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,0);
                local_f8 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_218,0);
                dVar25 = (double)(float)((double)*pfVar18 * local_f8 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,0);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_218,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x30,0);
                dVar24 = (double)(float)((double)*pfVar18 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c70,0);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_248,1);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_248,0);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,1);
                dVar25 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_248,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar25 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c40,1);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_238,1);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_238,0);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_238,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c50,1);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_228,1);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_228,0);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,1);
                dVar25 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_228,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar25 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c60,1);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_218,1);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,1);
                dVar25 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_218,0);
                dVar25 = (double)(float)((double)*pfVar18 * dVar25 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_218,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x30,1);
                dVar24 = (double)(float)((double)*pfVar18 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c70,1);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,2);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_248,1);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,2);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_248,0);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,2);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_248,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c40,2);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,2);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_238,1);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,2);
                dVar25 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_238,0);
                dVar24 = (double)(float)((double)*pfVar18 * dVar25 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,2);
                dVar25 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_238,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar25 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c50,2);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,2);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_228,1);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,2);
                local_130 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_228,0);
                dVar24 = (double)(float)((double)*pfVar18 * local_130 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,2);
                dVar25 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_228,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar25 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c60,2);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,2);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_218,1);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,2);
                dVar25 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_218,0);
                dVar24 = (double)(float)((double)*pfVar18 * dVar25 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,2);
                dVar25 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_218,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar25 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x30,2);
                dVar24 = (double)(float)((double)*pfVar18 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c70,2);
                *pfVar18 = (float)dVar24;
                dVar24 = 0.0;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c40,3);
                *pfVar18 = (float)dVar24;
                dVar24 = 0.0;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c50,3);
                *pfVar18 = (float)dVar24;
                dVar24 = 0.0;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c60,3);
                *pfVar18 = (float)dVar24;
                dVar24 = 1.0;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c70,3);
                *pfVar18 = (float)dVar24;
                local_bd0 = &local_208;
                do {
                  pfVar22 = local_bd0 + 4;
                  pfVar18 = local_bd0 + 4;
                  local_b7c = local_bd0;
                  local_bd0 = pfVar22;
                } while (pfVar18 != (float *)&local_1c8);
                pBVar17 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                          (**(code **)(*local_f70 + 0x38))();
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c50,0);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,1);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c40,0);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,0);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c60,0);
                dVar25 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar25 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_208,0);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c50,0);
                local_f0 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,1);
                dVar24 = (double)(float)((double)*pfVar18 * local_f0);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c40,0);
                local_128 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,0);
                dVar24 = (double)(float)((double)*pfVar18 * local_128 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c60,0);
                dVar25 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar25 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_1f8,0);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c50,0);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,1);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c40,0);
                dVar25 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,0);
                dVar25 = (double)(float)((double)*pfVar18 * dVar25 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c60,0);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_1e8,0);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c50,0);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x30,1);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c40,0);
                local_120 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x30,0);
                dVar24 = (double)(float)((double)*pfVar18 * local_120 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c60,0);
                dVar25 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x30,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar25 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c70,0);
                dVar24 = (double)(float)((double)*pfVar18 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_1d8,0);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c50,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,1);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c40,1);
                dVar25 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,0);
                dVar24 = (double)(float)((double)*pfVar18 * dVar25 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c60,1);
                dVar25 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar25 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_208,1);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c50,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,1);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c40,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,0);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c60,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_1f8,1);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c50,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,1);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c40,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,0);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c60,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_1e8,1);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c50,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x30,1);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c40,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x30,0);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c60,1);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x30,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c70,1);
                dVar24 = (double)(float)((double)*pfVar18 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_1d8,1);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c50,2);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,1);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c40,2);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,0);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c60,2);
                local_e8 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17,2);
                local_118 = (double)(float)((double)*pfVar18 * local_e8 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_208,2);
                *pfVar18 = (float)local_118;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c50,2);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,1);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c40,2);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,0);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c60,2);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x10,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_1f8,2);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c50,2);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,1);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c40,2);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,0);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c60,2);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x20,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_1e8,2);
                *pfVar18 = (float)dVar24;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c50,2);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x30,1);
                dVar25 = (double)(float)((double)*pfVar18 * dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c40,2);
                dVar24 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x30,0);
                dVar24 = (double)(float)((double)*pfVar18 * dVar24 + dVar25);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c60,2);
                dVar25 = (double)*pfVar18;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar17 + 0x30,2);
                dVar24 = (double)(float)((double)*pfVar18 * dVar25 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&DAT_00a63c70,2);
                local_110 = (double)(float)((double)*pfVar18 + dVar24);
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_1d8,2);
                dVar24 = 0.0;
                *pfVar18 = (float)local_110;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_208,3);
                *pfVar18 = (float)dVar24;
                dVar24 = 0.0;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_1f8,3);
                *pfVar18 = (float)dVar24;
                dVar24 = 0.0;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_1e8,3);
                *pfVar18 = (float)dVar24;
                dVar24 = 1.0;
                pfVar18 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_1d8,3);
                *pfVar18 = (float)dVar24;
                if (local_f6c == (BFSoldier *)0x0) {
                  local_bcc = (ICompositeObject *)0x0;
                }
                else {
                  local_bcc = (ICompositeObject *)
                              (**(code **)(*(int *)local_f6c + 8))(local_f6c,&DAT_0000c378);
                  local_698 = local_bcc;
                }
                piVar14 = (int *)ref2::world::getRootParent(local_bcc);
                puVar16 = (undefined8 *)(**(code **)(*piVar14 + 0x38))();
                uVar9 = puVar16[2];
                local_1c8 = *puVar16;
                local_1b8._4_4_ = (float)uVar9;
                local_100 = (double)local_1b8._4_4_;
                local_1b8._0_4_ = (float)((ulonglong)uVar9 >> 0x20);
                local_1b0._0_4_ = (float)((ulonglong)puVar16[3] >> 0x20);
                local_694 = local_1b0._0_4_ * local_498 +
                            local_1b8._0_4_ * local_4a0 + (float)(local_100 * (double)local_49c);
                local_1c0 = puVar16[1];
                local_f5c = local_1b0._0_4_ * local_4a4 +
                            local_1b8._0_4_ * local_4ac + local_1b8._4_4_ * local_4a8;
                local_f8 = (double)local_f5c;
                local_1a8 = puVar16[4];
                local_1a0 = puVar16[5];
                local_198 = puVar16[6];
                local_190 = puVar16[7];
                if (-1.0 <= local_694) {
                  local_d0c = local_694;
                  if (1.0 < local_694) {
                    local_d0c = 1.0;
                  }
                  local_d10 = local_d0c;
                }
                else {
                  local_d10 = -1.0;
                }
                dVar24 = (double)local_d10;
                local_d08 = local_d10;
                if (dVar24 <= 1.0) {
                  if (dVar24 < -1.0) {
                    dVar24 = -1.0;
                  }
                }
                else {
                  dVar24 = 1.0;
                }
                local_690 = local_f5c;
                local_1b8 = uVar9;
                local_1b0 = puVar16[3];
                local_108 = (double)local_1c0;
                dVar24 = (double)_acos(dVar24);
                local_d04 = (float)dVar24;
                dVar24 = (double)(local_d04 - 1.5707964);
                if (local_f5c < 0.0) {
                  if (dVar24 <= 0.0) {
                    if (0.0 <= dVar24) {
                      local_684 = 0.0;
                    }
                    else {
                      local_684 = -1.0;
                    }
                    local_688 = local_684;
                  }
                  else {
                    local_688 = 1.0;
                  }
                  local_680 = local_688;
                  dVar24 = (double)(float)((double)local_688 * 3.1415927410125732 - dVar24);
                }
                local_d00 = local_200 * local_4a4 + local_208 * local_4ac + local_204 * local_4a8;
                if (-1.0 <= local_d00) {
                  local_cf4 = local_d00;
                  if (1.0 < local_d00) {
                    local_cf4 = 1.0;
                  }
                  local_cf8 = local_cf4;
                }
                else {
                  local_cf8 = -1.0;
                }
                dVar25 = (double)local_cf8;
                local_cf0 = local_cf8;
                if (dVar25 <= 1.0) {
                  if (dVar25 < -1.0) {
                    dVar25 = -1.0;
                  }
                }
                else {
                  dVar25 = 1.0;
                }
                local_cfc = local_d00;
                local_68c = local_d04;
                dVar25 = (double)_acos(dVar25);
                local_cec = (float)dVar25;
                local_678 = local_1e0 * local_4a4 + local_1e8 * local_4ac + local_1e4 * local_4a8;
                local_130 = 0.0;
                fVar1 = local_cec - 1.5707964;
                if (local_678 < 0.0) {
                  if (fVar1 <= 0.0) {
                    if (0.0 <= fVar1) {
                      local_670 = 0.0;
                    }
                    else {
                      local_670 = -1.0;
                    }
                    local_674 = local_670;
                  }
                  else {
                    local_674 = 1.0;
                  }
                  local_66c = local_674;
                  fVar1 = local_674 * 3.1415927 - fVar1;
                }
                dVar25 = (double)(fVar1 * 57.295776);
                dVar26 = (double)(float)(dVar24 * 57.2957763671875);
                local_67c = local_cec;
                dVar24 = (double)(**(code **)(*piVar15 + 0xd4))(piVar15);
                local_f58 = (float)dVar24;
                if (0.0 < (float)dVar24) {
                  if (dVar25 <= 0.0) {
                    dVar25 = dVar25 + (double)local_f58;
                  }
                  else {
                    dVar25 = dVar25 - (double)local_f58;
                  }
                  local_668 = (float)dVar25;
                  dVar25 = (double)local_668;
                }
                dVar27 = 256.0;
                dVar28 = (double)(float)(dVar25 + 256.0);
                dVar25 = (double)(float)(dVar26 + 256.0);
                dVar24 = (double)(**(code **)(*piVar15 + 0xdc))(piVar15);
                local_f54 = (float)dVar24;
                dVar24 = (double)(**(code **)(*piVar15 + 0xe4))(piVar15);
                local_f54 = (float)((double)local_f54 + dVar27);
                local_f0 = (double)local_f54;
                local_f50 = (float)((double)(float)dVar24 + dVar27);
                local_f4c = (float)(dVar27 / (double)(local_f50 - local_f54));
                dVar26 = (double)(local_f4c * (float)(dVar25 - local_f0));
                local_128 = (double)(**(code **)(*piVar15 + 0xcc))(piVar15);
                local_f48 = (float)((double)local_f4c * local_128);
                dVar24 = (double)(**(code **)(*piVar15 + 0xbc))(piVar15);
                dVar24 = -dVar24;
                dVar25 = (double)(**(code **)(*piVar15 + 0xbc))(piVar15);
                local_f44 = (float)((double)(float)dVar25 + dVar27);
                local_ce8 = menu::hudManager;
                local_ce4 = *(int *)(menu::hudManager + 0xc);
                local_65c = *(DirectionBar **)(local_ce4 + 0x18);
                local_f40 = (float)(dVar27 / (double)(float)((double)local_f44 -
                                                            (double)(float)(dVar24 + dVar27)));
                local_664 = local_ce4;
                local_660 = local_ce4;
                local_658 = local_65c;
                menu::DirectionBar::setDirectionBar
                          (local_65c,local_f40 * (float)(dVar28 - (double)(float)(dVar24 + dVar27)),
                           (float)dVar26,local_f48);
                local_f3c = (int *)MenuMapNode::getCurrentMarker(*(MenuMapNode **)(this + 0x4d0));
                if (local_f3c != (int *)0x0) {
                  puVar13 = (undefined4 *)(**(code **)(*(int *)this_00 + 0x30))(this_00);
                  puVar19 = (undefined4 *)(**(code **)(*local_f3c + 0x30))();
                  dVar24 = (double)toAngle(this,*puVar19,puVar19[1],puVar19[2],*puVar13,puVar13[1],
                                           puVar13[2]);
                  local_f38 = (float)-dVar24;
                  local_bc4 = (float *)(**(code **)(*local_f70 + 0x30))();
                  local_120 = (double)local_bc4[1];
                  local_650 = &local_484;
                  local_bc8 = (float *)(local_f3c + 0x4f);
                  local_b70 = (float)local_f3c[0x51] - local_bc4[2];
                  local_b74 = (float)((double)(float)local_f3c[0x50] - local_120);
                  local_b78 = *local_bc8 - *local_bc4;
                  local_484 = 0.0;
                  local_64c = local_b70 * local_b70 + local_b78 * local_b78 + 0.0;
                  dVar25 = (double)local_64c;
                  local_bc0 = (float)(dVar25 - 1.0);
                  local_654 = local_bc8;
                  local_488 = local_b78;
                  local_480 = local_b70;
                  local_290 = local_b78;
                  local_28c = local_b74;
                  local_288 = local_b70;
                  dVar24 = (double)_fabs((double)local_bc0);
                  local_648 = (float)dVar24;
                  local_644 = local_648;
                  if (1.1920929e-07 <= local_648) {
                    local_bbc = (float)dVar25;
                    dVar24 = (double)_fabs((double)(float)dVar25);
                    local_640 = (float)dVar24;
                    local_63c = local_640;
                    if (1.1920929e-07 <= local_640) {
                      local_bb8 = (float)dVar25;
                      dVar24 = (double)_sqrt((double)(float)dVar25);
                      local_638 = (float)dVar24;
                      local_bb4 = 1.0 / local_638;
                      local_488 = local_488 * local_bb4;
                      local_484 = local_484 * local_bb4;
                      local_480 = local_480 * local_bb4;
                      local_634 = local_638;
                    }
                    else {
                      local_488 = 0.0;
                      local_484 = 0.0;
                      local_480 = 0.0;
                    }
                  }
                  local_630 = &local_4a8;
                  local_4a8 = 0.0;
                  local_e8 = (double)local_4ac;
                  local_118 = (double)local_4a4;
                  local_62c = (float)(local_118 * (double)local_4a4 +
                                     (double)(float)((double)local_4ac * local_e8 + 0.0));
                  dVar25 = (double)local_62c;
                  local_bb0 = (float)(dVar25 - 1.0);
                  dVar24 = (double)_fabs((double)local_bb0);
                  local_628 = (float)dVar24;
                  local_624 = local_628;
                  if (1.1920929e-07 <= local_628) {
                    local_bac = (float)dVar25;
                    dVar24 = (double)_fabs((double)(float)dVar25);
                    local_620 = (float)dVar24;
                    local_61c = local_620;
                    if (1.1920929e-07 <= local_620) {
                      local_ba8 = (float)dVar25;
                      dVar24 = (double)_sqrt((double)(float)dVar25);
                      local_110 = (double)local_4a4;
                      local_618 = (float)dVar24;
                      local_ba4 = 1.0 / local_618;
                      local_4ac = local_4ac * local_ba4;
                      local_4a4 = (float)(local_110 * (double)local_ba4);
                      local_614 = local_618;
                    }
                    else {
                      local_4ac = 0.0;
                      local_4a4 = 0.0;
                    }
                  }
                  local_610 = &local_490;
                  local_490 = 0.0;
                  local_100 = 1.0;
                  local_108 = 0.0;
                  local_60c = local_48c * local_48c + local_494 * local_494 + 0.0;
                  dVar25 = (double)local_60c;
                  local_ba0 = (float)(dVar25 - 1.0);
                  dVar24 = (double)_fabs((double)local_ba0);
                  local_608 = (float)dVar24;
                  local_604 = local_608;
                  if (1.1920929e-07 <= local_608) {
                    local_b9c = (float)dVar25;
                    dVar24 = (double)_fabs((double)(float)dVar25);
                    local_600 = (float)dVar24;
                    local_5fc = local_600;
                    if (1.1920929e-07 <= local_600) {
                      local_b98 = (float)dVar25;
                      dVar24 = (double)_sqrt((double)(float)dVar25);
                      local_5f8 = (float)dVar24;
                      local_f8 = 1.0;
                      local_b94 = 1.0 / local_5f8;
                      local_494 = local_494 * local_b94;
                      local_490 = local_490 * local_b94;
                      local_48c = local_48c * local_b94;
                      local_5f4 = local_5f8;
                    }
                    else {
                      local_494 = 0.0;
                      local_490 = 0.0;
                      local_48c = 0.0;
                    }
                  }
                  local_ce0 = local_4a4 * local_480 + local_4ac * local_488 + local_4a8 * local_484;
                  if (-1.0 <= local_ce0) {
                    local_5e8 = local_ce0;
                    if (1.0 < local_ce0) {
                      local_5e8 = 1.0;
                    }
                    local_5ec = local_5e8;
                  }
                  else {
                    local_5ec = -1.0;
                  }
                  local_5e4 = local_5ec;
                  dVar24 = (double)local_5ec;
                  local_5e0 = local_5ec;
                  local_f5c = local_48c * local_480 + local_494 * local_488 + local_490 * local_484;
                  if (dVar24 <= 1.0) {
                    if (dVar24 < -1.0) {
                      dVar24 = -1.0;
                    }
                  }
                  else {
                    dVar24 = 1.0;
                  }
                  local_5f0 = local_ce0;
                  local_5dc = local_f5c;
                  dVar24 = (double)_acos(dVar24);
                  local_cdc = (float)dVar24;
                  local_f34 = -local_cdc;
                  if (0.0 < local_f5c) {
                    local_f34 = local_f34 * -1.0;
                  }
                  local_cd8 = menu::hudManager;
                  local_cd4 = *(int *)(menu::hudManager + 0xc);
                  local_5cc = *(DirectionBar **)(local_cd4 + 0x18);
                  local_5d8 = local_cdc;
                  local_5d4 = local_cd4;
                  local_5d0 = local_cd4;
                  local_5c8 = local_5cc;
                  menu::DirectionBar::setArtAngle(local_5cc,local_f34,local_f38);
                }
              }
            }
          }
        }
        local_cc0 = menu::hudManager;
        local_5a4 = *(int **)(menu::hudManager + 0xc);
        local_5a0 = local_5a4;
        (**(code **)(*local_5a4 + 0x1c))(local_5a4,this_00);
      }
      local_f30 = menu::HudManager::getScopeIndex
                            (menu::hudManager,
                             (ulonglong)(LZCOUNT((int)local_fb4 - (int)this_00) << 0x20) >> 0x25);
      cVar20 = menu::HudManager::getShowCrossHair
                         (menu::hudManager,
                          (ulonglong)(LZCOUNT((int)local_fb4 - (int)this_00) << 0x20) >> 0x25);
      if ((local_f30 != 0) && (cVar20 == '\0')) {
        local_cbc = menu::hudManager;
        local_cb8 = *(int *)(menu::hudManager + 0xc);
        local_594 = *(int **)(local_cb8 + 0x18);
        local_59c = local_cb8;
        local_598 = local_cb8;
        local_590 = local_594;
        (**(code **)(*local_594 + 0x18))(local_594);
        menu::HudManager::setScopeIndex(menu::hudManager,0);
      }
      local_58c = *(undefined4 *)(pBVar2 + 0x19c);
      *(undefined4 *)(this + 0x1fc) = local_58c;
      local_588 = *(Radio **)(menu::hudManager + 0x2c);
      local_cb4 = menu::hudManager;
      local_584 = local_588;
      menu::Radio::updateRadioMessageTime(local_588,(float)dVar23);
      updateMessages(this,(float)dVar23);
      local_cb0 = *(int *)(menu::menuManager + 0xc);
      local_b90 = menu::menuManager;
      local_580 = local_cb0;
      local_57c = local_cb0;
      if (*(char *)(local_cb0 + 0x1d) != '\0') {
        menu::ToolTipManager::getActiveToolTipList();
        local_cac = menu::toolTipManager;
        if (menu::toolTipManager[8] == (ToolTipManager)0x0) {
          local_578 = &local_47c;
          local_574 = local_47c;
          if (local_47c != 0) {
            local_550 = &local_c9c;
            local_570 = auStack_478;
            local_ca8 = local_474;
            local_ca4 = &local_f20;
            local_554 = auStack_478;
            local_56c = &local_ca8;
            local_568 = &local_f20;
            local_548 = &local_c9c;
            local_b6c = local_474;
            local_560 = (int *)(local_f20 + 8);
            puVar13 = (undefined4 *)*local_560;
            local_b8c = local_474;
            local_c9c = local_474;
            local_564 = local_ca4;
            local_55c = local_560;
            local_558 = local_560;
            local_54c = local_550;
            std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                      (auStack_ca0,&local_47c,local_548);
            std::string::string(asStack_284,(string *)(puVar13 + 5));
            local_544 = asStack_284;
            menu::ToolTipManager::enableToolTip
                      ((double)(float)puVar13[3],menu::toolTipManager,*puVar13,local_544);
            std::string::~string(asStack_284);
          }
        }
        local_b60 = auStack_478;
        local_534 = auStack_478;
        local_53c = &local_b60;
        local_538 = &local_b60;
        local_530 = &local_b64;
        local_52c = &local_b64;
        local_b54 = local_474;
        local_b64 = local_474;
        local_b50 = local_b60;
        local_540 = local_b60;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                  (auStack_b68,&local_47c,local_52c);
      }
      if (0 < *(int *)(this + 0x178)) {
        *(int *)(this + 0x178) = *(int *)(this + 0x178) + -1;
        this[0x154] = (BfMenu)0x0;
      }
      lVar7 = (**(code **)(*game + 0x118))();
      local_f2c = (uint)lVar7;
      if (lVar7 < 1) {
        this[0x278] = (BfMenu)0x0;
      }
      else {
        uStack_13c = local_f2c ^ 0x80000000;
        this[0x278] = (BfMenu)0x1;
        local_508 = ref2::WorldPref::mWorldTime;
        local_f28 = (uint)(((double)(CONCAT44(local_140,local_f2c) ^ 0x80000000) -
                           4503601774854144.0) - ref2::WorldPref::mWorldTime);
        local_138 = (double)(longlong)(int)local_f28;
        lVar8 = (ulonglong)local_f28 +
                ((longlong)((int)local_f28 / 0x3c + ((int)local_f28 >> 0x1f)) +
                (ulonglong)(local_f28 >> 0x1f)) * -0x3c;
        iVar11 = (int)lVar8;
        *(int *)(this + 0x284) = iVar11;
        uVar12 = local_f28 - iVar11;
        lVar7 = (longlong)((int)uVar12 / 0x3c + ((int)uVar12 >> 0x1f)) + (ulonglong)(uVar12 >> 0x1f)
        ;
        *(int *)(this + 0x280) = (int)lVar7;
        local_528 = local_f28;
        local_130 = local_138;
        ref2::formatString((char *)asStack_278,"%.2d:%.2d",lVar7,lVar8);
        std::string::assign((string *)(this + 0x288),asStack_278);
        std::string::~string(asStack_278);
        local_524 = this + 0x288;
        if ((longlong)(-(((ulonglong)(byte)*local_524 << 0x20) >> 0x27) << 0x20) < 0) {
          local_518 = *(BfMenu **)(this + 0x290);
          local_514 = this + 0x288;
          local_510 = local_518;
        }
        else {
          local_520 = this + 0x288;
          local_51c = this + 0x289;
          local_518 = local_51c;
        }
        local_50c = local_518;
        (**(code **)(**(int **)(this + 0x294) + 0x44))
                  (*(int **)(this + 0x294),*(undefined4 *)(this + 0x114),local_518);
      }
      if (this[0x2fc] != (BfMenu)0x0) {
        menu::HudManager::setShowCrossHair(menu::hudManager,0);
      }
      (**(code **)(*(int *)menu::hudManager + 0x1c))(menu::hudManager,0);
      local_f24 = *(float *)(this + 0x270);
      std::string::~string(asStack_254);
      std::string::~string(asStack_260);
      std::string::~string(asStack_26c);
      dVar23 = (double)local_f24;
      goto LAB_00420880;
    }
  }
  disableChatBox(this);
  local_b24 = *(Controls **)(menu::menuManager + 0x18);
  local_b1c = *(Controls **)(menu::menuManager + 0x18);
  local_f08 = menu::menuManager;
  local_f04 = menu::menuManager;
  local_b20 = local_b24;
  local_b18 = local_b1c;
  menu::Controls::getCommonMouseSensitivity(local_b24);
  menu::Controls::setMouse(local_b18,0);
  local_b14 = *(DebriefingMenu **)(menu::hudManager + 0x38);
  local_f00 = menu::hudManager;
  local_b10 = local_b14;
  menu::DebriefingMenu::handleDebriefing(local_b14,(float)dVar23,fStack00000020);
  dVar23 = 0.0;
LAB_00420880:
  FUN_007a44e0(dVar23);
  return;
}


