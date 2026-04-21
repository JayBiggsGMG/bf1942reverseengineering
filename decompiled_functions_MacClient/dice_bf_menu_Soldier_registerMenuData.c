/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Soldier::registerMenuData
 * Entry: 004577dc
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::menu::Soldier::registerMenuData() */

undefined1 __thiscall dice::bf::menu::Soldier::registerMenuData(Soldier *this)

{
  System *this_00;
  IntRefData *this_01;
  BoolRefData *this_02;
  FloatRefData *this_03;
  char *pcVar1;
  Data *local_420;
  System *local_41c;
  Data *local_418;
  Data *local_414;
  System *local_410;
  Data *local_40c;
  FloatRefData *local_408;
  System *local_404;
  Data *local_400;
  Data *local_3fc;
  Data *local_3f8;
  System *local_3f4;
  Data *local_3f0;
  StringData *local_3ec;
  Data *local_3e8;
  System *local_3e4;
  Data *local_3e0;
  StringData *local_3dc;
  Data *local_3d8;
  System *local_3d4;
  Data *local_3d0;
  StringData *local_3cc;
  string *local_3c8;
  string *local_3c4;
  char *local_3c0;
  char *local_3bc;
  string *local_3b8;
  char *local_3b4;
  char *local_3b0;
  Data **local_3ac;
  char *local_3a8;
  char *local_3a4;
  char *local_3a0;
  char *local_39c;
  string *local_398;
  string *local_394;
  char *local_390;
  char *local_38c;
  string *local_388;
  char *local_384;
  char *local_380;
  undefined1 *local_37c;
  undefined1 *local_378;
  undefined1 *local_374;
  undefined1 *local_370;
  char *local_36c;
  char *local_368;
  char *local_364;
  char *local_360;
  string *local_35c;
  string *local_358;
  char *local_354;
  char *local_350;
  string *local_34c;
  char *local_348;
  char *local_344;
  Data **local_340;
  char *local_33c;
  char *local_338;
  char *local_334;
  char *local_330;
  string *local_32c;
  string *local_328;
  char *local_324;
  char *local_320;
  string *local_31c;
  char *local_318;
  char *local_314;
  undefined1 *local_310;
  undefined1 *local_30c;
  undefined1 *local_308;
  undefined1 *local_304;
  char *local_300;
  char *local_2fc;
  char *local_2f8;
  char *local_2f4;
  string *local_2f0;
  string *local_2ec;
  char *local_2e8;
  char *local_2e4;
  string *local_2e0;
  char *local_2dc;
  char *local_2d8;
  FloatRefData **local_2d4;
  char *local_2d0;
  char *local_2cc;
  char *local_2c8;
  char *local_2c4;
  string *local_2c0;
  string *local_2bc;
  char *local_2b8;
  char *local_2b4;
  string *local_2b0;
  char *local_2ac;
  char *local_2a8;
  undefined1 *local_2a4;
  undefined1 *local_2a0;
  undefined1 *local_29c;
  undefined1 *local_298;
  char *local_294;
  char *local_290;
  char *local_28c;
  char *local_288;
  string *local_284;
  string *local_280;
  char *local_27c;
  char *local_278;
  string *local_274;
  char *local_270;
  char *local_26c;
  Data **local_268;
  char *local_264;
  char *local_260;
  char *local_25c;
  char *local_258;
  string *local_254;
  string *local_250;
  char *local_24c;
  char *local_248;
  string *local_244;
  char *local_240;
  char *local_23c;
  undefined1 *local_238;
  undefined1 *local_234;
  undefined1 *local_230;
  undefined1 *local_22c;
  char *local_228;
  char *local_224;
  char *local_220;
  char *local_21c;
  char *local_218;
  char *local_214;
  char *local_210;
  char *local_20c;
  Soldier *local_208;
  Soldier *local_204;
  Soldier *local_200;
  Soldier *local_1fc;
  Soldier *local_1f8;
  Soldier *local_1f4;
  Soldier *local_1f0;
  StringData **local_1ec;
  char *local_1e8;
  char *local_1e4;
  char *local_1e0;
  char *local_1dc;
  char *local_1d8;
  char *local_1d4;
  char *local_1d0;
  char *local_1cc;
  undefined1 *local_1c8;
  undefined1 *local_1c4;
  undefined1 *local_1c0;
  undefined1 *local_1bc;
  char *local_1b8;
  char *local_1b4;
  char *local_1b0;
  char *local_1ac;
  char *local_1a8;
  char *local_1a4;
  char *local_1a0;
  char *local_19c;
  Soldier *local_198;
  Soldier *local_194;
  Soldier *local_190;
  Soldier *local_18c;
  Soldier *local_188;
  Soldier *local_184;
  Soldier *local_180;
  StringData **local_17c;
  char *local_178;
  char *local_174;
  char *local_170;
  char *local_16c;
  char *local_168;
  char *local_164;
  undefined1 *local_160;
  undefined1 *local_15c;
  undefined1 *local_158;
  char *local_154;
  char *local_150;
  char *local_14c;
  char *local_148;
  char *local_144;
  char *local_140;
  Soldier *local_13c;
  Soldier *local_138;
  Soldier *local_134;
  Soldier *local_130;
  Soldier *local_12c;
  char *local_128;
  char *local_124;
  char *local_120;
  char *local_11c;
  char *local_118;
  char *local_114;
  undefined1 *local_110;
  undefined1 *local_10c;
  undefined1 *local_108;
  char *local_104;
  char *local_100;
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
  char acStack_af [7];
  char *local_a8;
  string local_a4;
  char acStack_a3 [7];
  char *local_9c;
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
  
  std::string::string(&local_f8,"Soldier");
  std::string::string(&local_ec,"SoldierPose");
  this_00 = *(System **)(this + 4);
  this_01 = meme::Memory::operator_new((Memory *)0x14,(ulong)this_00);
  if (this_01 != (IntRefData *)0x0) {
    local_3c8 = &local_ec;
    if ((longlong)(-(((ulonglong)(byte)local_ec << 0x20) >> 0x27) << 0x20) < 0) {
      local_3b8 = &local_ec;
      local_3b4 = local_e4;
      local_3bc = local_e4;
    }
    else {
      local_3c4 = &local_ec;
      local_3c0 = acStack_eb;
      local_3bc = local_3c0;
    }
    local_3b0 = local_3bc;
    meme::IntRefData::IntRefData(this_01,(int *)(this + 0x14),local_3bc);
  }
  local_3ac = &local_420;
  if (local_420 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3a0 = local_f0;
      local_3a4 = local_f0;
    }
    else {
      local_3a8 = acStack_f7;
      local_3a4 = local_3a8;
    }
    local_398 = &local_ec;
    local_39c = local_3a4;
    if ((longlong)(-(((ulonglong)(byte)local_ec << 0x20) >> 0x27) << 0x20) < 0) {
      local_388 = &local_ec;
      local_384 = local_e4;
      local_38c = local_e4;
    }
    else {
      local_394 = &local_ec;
      local_390 = acStack_eb;
      local_38c = local_390;
    }
    local_380 = local_38c;
    ref2::formatString((char *)&local_98,"Failed to register: %s in %s",local_38c,local_3a4);
    if ((longlong)(-(((ulonglong)(byte)local_98 << 0x20) >> 0x27) << 0x20) < 0) {
      local_374 = local_90;
      local_378 = local_90;
    }
    else {
      local_37c = auStack_97;
      local_378 = local_37c;
    }
    local_370 = local_378;
    _MessageBoxA(0,"Error RegisterData",local_378,0);
    std::string::~string(&local_98);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_364 = local_f0;
      local_368 = local_f0;
    }
    else {
      local_36c = acStack_f7;
      local_368 = local_36c;
    }
    local_360 = local_368;
    meme::System::registerData(this_00,local_420,local_368);
  }
  std::string::~string(&local_ec);
  pcVar1 = "ShowSoldierIcon";
  std::string::string(&local_e0,"ShowSoldierIcon");
  local_41c = *(System **)(this + 4);
  this_02 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar1);
  if (this_02 != (BoolRefData *)0x0) {
    local_35c = &local_e0;
    if ((longlong)(-(((ulonglong)(byte)local_e0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_34c = &local_e0;
      local_348 = local_d8;
      local_350 = local_d8;
    }
    else {
      local_358 = &local_e0;
      local_354 = acStack_df;
      local_350 = local_354;
    }
    local_344 = local_350;
    meme::BoolRefData::BoolRefData(this_02,this + 0x18,local_350);
  }
  local_340 = &local_414;
  local_418 = local_414;
  if (local_414 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_334 = local_f0;
      local_338 = local_f0;
    }
    else {
      local_33c = acStack_f7;
      local_338 = local_33c;
    }
    local_32c = &local_e0;
    local_330 = local_338;
    if ((longlong)(-(((ulonglong)(byte)local_e0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_31c = &local_e0;
      local_318 = local_d8;
      local_320 = local_d8;
    }
    else {
      local_328 = &local_e0;
      local_324 = acStack_df;
      local_320 = local_324;
    }
    local_314 = local_320;
    ref2::formatString((char *)&local_8c,"Failed to register: %s in %s",ZEXT48(local_320),local_338)
    ;
    if ((longlong)(-(((ulonglong)(byte)local_8c << 0x20) >> 0x27) << 0x20) < 0) {
      local_308 = local_84;
      local_30c = local_84;
    }
    else {
      local_310 = auStack_8b;
      local_30c = local_310;
    }
    local_304 = local_30c;
    _MessageBoxA(0,"Error RegisterData",local_30c,0);
    std::string::~string(&local_8c);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2f8 = local_f0;
      local_2fc = local_f0;
    }
    else {
      local_300 = acStack_f7;
      local_2fc = local_300;
    }
    local_2f4 = local_2fc;
    meme::System::registerData(local_41c,local_414,local_2fc);
  }
  std::string::~string(&local_e0);
  pcVar1 = "SoldierHitPoints";
  std::string::string(&local_d4,"SoldierHitPoints");
  local_410 = *(System **)(this + 4);
  local_408 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar1);
  if (local_408 != (FloatRefData *)0x0) {
    local_2f0 = &local_d4;
    if ((longlong)(-(((ulonglong)(byte)local_d4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2e0 = &local_d4;
      local_2dc = local_cc;
      local_2e4 = local_cc;
    }
    else {
      local_2ec = &local_d4;
      local_2e8 = acStack_d3;
      local_2e4 = local_2e8;
    }
    local_2d8 = local_2e4;
    meme::FloatRefData::FloatRefData(local_408,(float *)(this + 0x1c),local_2e4);
  }
  local_2d4 = &local_408;
  local_40c = (Data *)local_408;
  if (local_408 == (FloatRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2c8 = local_f0;
      local_2cc = local_f0;
    }
    else {
      local_2d0 = acStack_f7;
      local_2cc = local_2d0;
    }
    local_2c0 = &local_d4;
    local_2c4 = local_2cc;
    if ((longlong)(-(((ulonglong)(byte)local_d4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2b0 = &local_d4;
      local_2ac = local_cc;
      local_2b4 = local_cc;
    }
    else {
      local_2bc = &local_d4;
      local_2b8 = acStack_d3;
      local_2b4 = local_2b8;
    }
    local_2a8 = local_2b4;
    ref2::formatString((char *)&local_80,"Failed to register: %s in %s",local_2b4,local_2cc);
    if ((longlong)(-(((ulonglong)(byte)local_80 << 0x20) >> 0x27) << 0x20) < 0) {
      local_29c = local_78;
      local_2a0 = local_78;
    }
    else {
      local_2a4 = auStack_7f;
      local_2a0 = local_2a4;
    }
    local_298 = local_2a0;
    _MessageBoxA(0,"Error RegisterData",local_2a0,0);
    std::string::~string(&local_80);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_28c = local_f0;
      local_290 = local_f0;
    }
    else {
      local_294 = acStack_f7;
      local_290 = local_294;
    }
    local_288 = local_290;
    meme::System::registerData(local_410,(Data *)local_408,local_290);
  }
  std::string::~string(&local_d4);
  pcVar1 = "SoldierMaxHitPoints";
  std::string::string(&local_c8,"SoldierMaxHitPoints");
  local_404 = *(System **)(this + 4);
  this_03 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar1);
  if (this_03 != (FloatRefData *)0x0) {
    local_284 = &local_c8;
    if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_274 = &local_c8;
      local_270 = local_c0;
      local_278 = local_c0;
    }
    else {
      local_280 = &local_c8;
      local_27c = acStack_c7;
      local_278 = local_27c;
    }
    local_26c = local_278;
    meme::FloatRefData::FloatRefData(this_03,(float *)(this + 0x20),local_278);
  }
  local_268 = &local_3fc;
  local_400 = local_3fc;
  if (local_3fc == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_25c = local_f0;
      local_260 = local_f0;
    }
    else {
      local_264 = acStack_f7;
      local_260 = local_264;
    }
    local_254 = &local_c8;
    local_258 = local_260;
    if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_244 = &local_c8;
      local_240 = local_c0;
      local_248 = local_c0;
    }
    else {
      local_250 = &local_c8;
      local_24c = acStack_c7;
      local_248 = local_24c;
    }
    local_23c = local_248;
    ref2::formatString((char *)&local_74,"Failed to register: %s in %s",local_248,local_260);
    if ((longlong)(-(((ulonglong)(byte)local_74 << 0x20) >> 0x27) << 0x20) < 0) {
      local_230 = local_6c;
      local_234 = local_6c;
    }
    else {
      local_238 = auStack_73;
      local_234 = local_238;
    }
    local_22c = local_234;
    _MessageBoxA(0,"Error RegisterData",local_234,0);
    std::string::~string(&local_74);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_220 = local_f0;
      local_224 = local_f0;
    }
    else {
      local_228 = acStack_f7;
      local_224 = local_228;
    }
    local_21c = local_224;
    meme::System::registerData(local_404,local_3fc,local_224);
  }
  std::string::~string(&local_c8);
  pcVar1 = "SoldierIcon";
  std::string::string(&local_bc,"SoldierIcon");
  local_3f4 = *(System **)(this + 4);
  local_3ec = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar1);
  if (local_3ec != (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_bc << 0x20) >> 0x27) << 0x20) < 0) {
      local_210 = local_b4;
      local_214 = local_b4;
    }
    else {
      local_218 = acStack_bb;
      local_214 = local_218;
    }
    local_208 = this + 0x24;
    local_20c = local_214;
    if ((longlong)(-(((ulonglong)(byte)this[0x24] << 0x20) >> 0x27) << 0x20) < 0) {
      local_1f8 = this + 0x24;
      local_1fc = *(Soldier **)(this + 0x2c);
      local_1f4 = local_1fc;
    }
    else {
      local_204 = this + 0x24;
      local_200 = this + 0x25;
      local_1fc = local_200;
    }
    local_1f0 = local_1fc;
    meme::StringData::StringData(local_3ec,(char *)local_1fc,local_214);
  }
  local_1ec = &local_3ec;
  local_3f0 = (Data *)local_3ec;
  if (local_3ec == (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1e0 = local_f0;
      local_1e4 = local_f0;
    }
    else {
      local_1e8 = acStack_f7;
      local_1e4 = local_1e8;
    }
    local_1dc = local_1e4;
    if ((longlong)(-(((ulonglong)(byte)local_bc << 0x20) >> 0x27) << 0x20) < 0) {
      local_1d0 = local_b4;
      local_1d4 = local_b4;
    }
    else {
      local_1d8 = acStack_bb;
      local_1d4 = local_1d8;
    }
    local_1cc = local_1d4;
    ref2::formatString((char *)&local_68,"Failed to register: %s in %s",local_1d4,local_1e4);
    if ((longlong)(-(((ulonglong)(byte)local_68 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1c0 = local_60;
      local_1c4 = local_60;
    }
    else {
      local_1c8 = auStack_67;
      local_1c4 = local_1c8;
    }
    local_1bc = local_1c4;
    _MessageBoxA(0,"Error RegisterData",local_1c4,0);
    std::string::~string(&local_68);
    local_3f8 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1b0 = local_f0;
      local_1b4 = local_f0;
    }
    else {
      local_1b8 = acStack_f7;
      local_1b4 = local_1b8;
    }
    local_1ac = local_1b4;
    meme::System::registerData(local_3f4,(Data *)local_3ec,local_1b4);
    local_3f8 = local_3f0;
  }
  *(Data **)(this + 0x30) = local_3f8;
  std::string::~string(&local_bc);
  pcVar1 = "SoldierHealthBarIcon";
  std::string::string(&local_b0,"SoldierHealthBarIcon");
  local_3e4 = *(System **)(this + 4);
  local_3dc = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar1);
  if (local_3dc != (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_b0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1a0 = local_a8;
      local_1a4 = local_a8;
    }
    else {
      local_1a8 = acStack_af;
      local_1a4 = local_1a8;
    }
    local_198 = this + 0x34;
    local_19c = local_1a4;
    if ((longlong)(-(((ulonglong)(byte)*local_198 << 0x20) >> 0x27) << 0x20) < 0) {
      local_18c = *(Soldier **)(this + 0x3c);
      local_188 = this + 0x34;
      local_184 = local_18c;
    }
    else {
      local_194 = this + 0x34;
      local_190 = this + 0x35;
      local_18c = local_190;
    }
    local_180 = local_18c;
    meme::StringData::StringData(local_3dc,(char *)local_18c,local_1a4);
  }
  local_17c = &local_3dc;
  local_3e0 = (Data *)local_3dc;
  if (local_3dc == (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_174 = local_f0;
      local_170 = local_f0;
    }
    else {
      local_178 = acStack_f7;
      local_170 = local_178;
    }
    if ((longlong)(-(((ulonglong)(byte)local_b0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_168 = local_a8;
    }
    else {
      local_a8 = acStack_af;
      local_16c = local_a8;
    }
    local_164 = local_a8;
    ref2::formatString((char *)&local_5c,"Failed to register: %s in %s",local_a8,local_170);
    if ((longlong)(-(((ulonglong)(byte)local_5c << 0x20) >> 0x27) << 0x20) < 0) {
      local_15c = local_54;
    }
    else {
      local_54 = auStack_5b;
      local_160 = local_54;
    }
    local_158 = local_54;
    _MessageBoxA(0,"Error RegisterData",local_54,0);
    std::string::~string(&local_5c);
    local_3e8 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_150 = local_f0;
      local_14c = local_f0;
    }
    else {
      local_154 = acStack_f7;
      local_14c = local_154;
    }
    meme::System::registerData(local_3e4,(Data *)local_3dc,local_14c);
    local_3e8 = local_3e0;
  }
  *(Data **)(this + 0x40) = local_3e8;
  std::string::~string(&local_b0);
  pcVar1 = "SoldierHealthBarFullIcon";
  std::string::string(&local_a4,"SoldierHealthBarFullIcon");
  local_3d4 = *(System **)(this + 4);
  local_3cc = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar1);
  if (local_3cc != (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_a4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_144 = local_9c;
      local_140 = local_9c;
    }
    else {
      local_148 = acStack_a3;
      local_140 = local_148;
    }
    local_13c = this + 0x44;
    if ((longlong)(-(((ulonglong)(byte)this[0x44] << 0x20) >> 0x27) << 0x20) < 0) {
      local_12c = *(Soldier **)(this + 0x4c);
      local_130 = local_12c;
    }
    else {
      local_138 = this + 0x44;
      local_12c = this + 0x45;
      local_134 = local_12c;
    }
    meme::StringData::StringData(local_3cc,(char *)local_12c,local_140);
  }
  local_3d0 = (Data *)local_3cc;
  if (local_3cc == (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_124 = local_f0;
    }
    else {
      local_f0 = acStack_f7;
      local_128 = local_f0;
    }
    if ((longlong)(-(((ulonglong)(byte)local_a4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_118 = local_9c;
    }
    else {
      local_9c = acStack_a3;
      local_11c = local_9c;
    }
    local_120 = local_f0;
    local_114 = local_9c;
    ref2::formatString((char *)&local_50,"Failed to register: %s in %s",local_9c,local_f0);
    if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
      local_10c = local_48;
    }
    else {
      local_48 = auStack_4f;
      local_110 = local_48;
    }
    local_108 = local_48;
    _MessageBoxA(0,"Error RegisterData",local_48,0);
    std::string::~string(&local_50);
    local_3d8 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_100 = local_f0;
    }
    else {
      local_f0 = acStack_f7;
      local_104 = local_f0;
    }
    local_fc = local_f0;
    meme::System::registerData(local_3d4,(Data *)local_3cc,local_f0);
    local_3d8 = local_3d0;
  }
  *(Data **)(this + 0x50) = local_3d8;
  std::string::~string(&local_a4);
  std::string::~string(&local_f8);
  return 1;
}


