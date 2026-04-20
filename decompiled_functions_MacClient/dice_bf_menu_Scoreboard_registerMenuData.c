/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::registerMenuData
 * Entry: 00450acc
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::menu::Scoreboard::registerMenuData() */

undefined1 __thiscall dice::bf::menu::Scoreboard::registerMenuData(Scoreboard *this)

{
  System *this_00;
  BoolRefData *pBVar1;
  char *pcVar2;
  void *pvVar3;
  wchar_t *pwVar4;
  BfListBoxData *pBVar5;
  char *pcVar6;
  undefined1 uVar7;
  Data *pDVar8;
  BoolRefData *local_44c;
  System *local_448;
  Data *local_444;
  IntRefData *local_440;
  System *local_43c;
  Data *local_438;
  IntRefData *local_434;
  System *local_430;
  Data *local_42c;
  IntRefData *local_428;
  System *local_424;
  Data *local_420;
  IntRefData *local_41c;
  System *local_418;
  Data *local_414;
  IntRefData *local_410;
  System *local_40c;
  Data *local_408;
  IntRefData *local_404;
  System *local_400;
  Data *local_3fc;
  IntRefData *local_3f8;
  System *local_3f4;
  Data *local_3f0;
  IntRefData *local_3ec;
  System *local_3e8;
  Data *local_3e4;
  IntRefData *local_3e0;
  System *local_3dc;
  Data *local_3d8;
  IntRefData *local_3d4;
  System *local_3d0;
  Data *local_3cc;
  IntRefData *local_3c8;
  System *local_3c4;
  Data *local_3c0;
  IntRefData *local_3bc;
  System *local_3b8;
  Data *local_3b4;
  BoolRefData *local_3b0;
  System *local_3ac;
  Data *local_3a8;
  BoolRefData *local_3a4;
  System *local_3a0;
  Data *local_39c;
  BoolRefData *local_398;
  System *local_394;
  Data *local_390;
  BoolRefData *local_38c;
  System *local_388;
  Data *local_384;
  BoolRefData *local_380;
  System *local_37c;
  Data *local_378;
  BoolRefData *local_374;
  System *local_370;
  Data *local_36c;
  BoolRefData *local_368;
  System *local_364;
  Data *local_360;
  BoolRefData *local_35c;
  System *local_358;
  Data *local_354;
  BoolRefData *local_350;
  System *local_34c;
  Data *local_348;
  BoolRefData *local_344;
  System *local_340;
  Data *local_33c;
  BoolRefData *local_338;
  System *local_334;
  Data *local_330;
  BoolRefData *local_32c;
  Data *local_328;
  System *local_324;
  Data *local_320;
  Data *local_31c;
  Data *local_318;
  System *local_314;
  Data *local_310;
  Data *local_30c;
  Data *local_308;
  System *local_304;
  Data *local_300;
  Data *local_2fc;
  Data *local_2f8;
  System *local_2f4;
  Data *local_2f0;
  Data *local_2ec;
  string *local_2e8;
  BoolRefData **local_2e4;
  string *local_2e0;
  string *local_2dc;
  IntRefData **local_2d8;
  string *local_2d4;
  string *local_2d0;
  IntRefData **local_2cc;
  string *local_2c8;
  string *local_2c4;
  IntRefData **local_2c0;
  string *local_2bc;
  string *local_2b8;
  IntRefData **local_2b4;
  string *local_2b0;
  string *local_2ac;
  IntRefData **local_2a8;
  string *local_2a4;
  string *local_2a0;
  IntRefData **local_29c;
  string *local_298;
  string *local_294;
  IntRefData **local_290;
  string *local_28c;
  string *local_288;
  IntRefData **local_284;
  string *local_280;
  string *local_27c;
  IntRefData **local_278;
  string *local_274;
  string *local_270;
  IntRefData **local_26c;
  string *local_268;
  string *local_264;
  IntRefData **local_260;
  string *local_25c;
  string *local_258;
  IntRefData **local_254;
  string *local_250;
  string *local_24c;
  BoolRefData **local_248;
  string *local_244;
  string *local_240;
  BoolRefData **local_23c;
  string *local_238;
  string *local_234;
  BoolRefData **local_230;
  string *local_22c;
  string *local_228;
  BoolRefData **local_224;
  string *local_220;
  string *local_21c;
  BoolRefData **local_218;
  string *local_214;
  string *local_210;
  BoolRefData **local_20c;
  string *local_208;
  string *local_204;
  string *local_200;
  string *local_1fc;
  string *local_1f8;
  string *local_1f4;
  string *local_1f0;
  string *local_1ec;
  string *local_1e8;
  string *local_1e4;
  string *local_1e0;
  string *local_1dc;
  string *local_1d8;
  char *local_1d4;
  char *local_1d0;
  char *local_1cc;
  char *local_1c8;
  char *local_1c4;
  char *local_1c0;
  string local_1bc;
  char acStack_1bb [7];
  char *local_1b4;
  string asStack_1b0 [12];
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [12];
  string asStack_144 [12];
  string asStack_138 [12];
  string asStack_12c [12];
  string asStack_120 [12];
  string asStack_114 [12];
  string asStack_108 [12];
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [96];
  
  std::string::string(&local_1bc,"Scoreboard");
  pcVar2 = "ScoreBoard";
  std::string::string(asStack_1b0,"ScoreBoard");
  this_00 = *(System **)(this + 4);
  local_44c = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar2);
  if (local_44c != (BoolRefData *)0x0) {
    local_2e8 = asStack_1b0;
    pcVar2 = (char *)std::string::c_str();
    meme::BoolRefData::BoolRefData(local_44c,this + 8,pcVar2);
  }
  pBVar1 = local_44c;
  local_2e4 = &local_44c;
  if (local_44c == (BoolRefData *)0x0) {
    local_2e0 = asStack_1b0;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_2e0,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(this_00,(Data *)pBVar1,pcVar2);
  }
  std::string::~string(asStack_1b0);
  pcVar2 = "AxisRoundWon";
  std::string::string(asStack_1a4,"AxisRoundWon");
  local_448 = *(System **)(this + 4);
  local_440 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar2);
  if (local_440 != (IntRefData *)0x0) {
    local_2dc = asStack_1a4;
    pcVar2 = (char *)std::string::c_str();
    meme::IntRefData::IntRefData(local_440,(int *)(this + 0xc),pcVar2);
  }
  local_2d8 = &local_440;
  local_444 = (Data *)local_440;
  if (local_440 == (IntRefData *)0x0) {
    local_2d4 = asStack_1a4;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_2d4,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_448,local_444,pcVar2);
  }
  std::string::~string(asStack_1a4);
  pcVar2 = "AxisPlayerTotal";
  std::string::string(asStack_198,"AxisPlayerTotal");
  local_43c = *(System **)(this + 4);
  local_434 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar2);
  if (local_434 != (IntRefData *)0x0) {
    local_2d0 = asStack_198;
    pcVar2 = (char *)std::string::c_str();
    meme::IntRefData::IntRefData(local_434,(int *)(this + 0x14),pcVar2);
  }
  local_2cc = &local_434;
  local_438 = (Data *)local_434;
  if (local_434 == (IntRefData *)0x0) {
    local_2c8 = asStack_198;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_2c8,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_43c,local_438,pcVar2);
  }
  std::string::~string(asStack_198);
  pcVar2 = "AxisScoreTotal";
  std::string::string(asStack_18c,"AxisScoreTotal");
  local_430 = *(System **)(this + 4);
  local_428 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar2);
  if (local_428 != (IntRefData *)0x0) {
    local_2c4 = asStack_18c;
    pcVar2 = (char *)std::string::c_str();
    meme::IntRefData::IntRefData(local_428,(int *)(this + 0x18),pcVar2);
  }
  local_2c0 = &local_428;
  local_42c = (Data *)local_428;
  if (local_428 == (IntRefData *)0x0) {
    local_2bc = asStack_18c;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_2bc,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_430,local_42c,pcVar2);
  }
  std::string::~string(asStack_18c);
  pcVar2 = "AxisKillsTotal";
  std::string::string(asStack_180,"AxisKillsTotal");
  local_424 = *(System **)(this + 4);
  local_41c = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar2);
  if (local_41c != (IntRefData *)0x0) {
    local_2b8 = asStack_180;
    pcVar2 = (char *)std::string::c_str();
    meme::IntRefData::IntRefData(local_41c,(int *)(this + 0x1c),pcVar2);
  }
  local_2b4 = &local_41c;
  local_420 = (Data *)local_41c;
  if (local_41c == (IntRefData *)0x0) {
    local_2b0 = asStack_180;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_2b0,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_424,local_420,pcVar2);
  }
  std::string::~string(asStack_180);
  pcVar2 = "AxisDeathsTotal";
  std::string::string(asStack_174,"AxisDeathsTotal");
  local_418 = *(System **)(this + 4);
  local_410 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar2);
  if (local_410 != (IntRefData *)0x0) {
    local_2ac = asStack_174;
    pcVar2 = (char *)std::string::c_str();
    meme::IntRefData::IntRefData(local_410,(int *)(this + 0x20),pcVar2);
  }
  local_2a8 = &local_410;
  local_414 = (Data *)local_410;
  if (local_410 == (IntRefData *)0x0) {
    local_2a4 = asStack_174;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_2a4,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_418,local_414,pcVar2);
  }
  std::string::~string(asStack_174);
  pcVar2 = "AxisPingTotal";
  std::string::string(asStack_168,"AxisPingTotal");
  local_40c = *(System **)(this + 4);
  pvVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar2);
  if (pvVar3 != (void *)0x0) {
    local_2a0 = asStack_168;
    pcVar2 = (char *)std::string::c_str();
    meme::IntRefData::IntRefData(local_404,(int *)(this + 0x24),pcVar2);
  }
  local_29c = &local_404;
  local_408 = (Data *)local_404;
  if (local_404 == (IntRefData *)0x0) {
    local_298 = asStack_168;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_298,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_40c,local_408,pcVar2);
  }
  std::string::~string(asStack_168);
  pcVar2 = "AlliedRoundWon";
  std::string::string(asStack_15c,"AlliedRoundWon");
  local_400 = *(System **)(this + 4);
  local_3f8 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar2);
  if (local_3f8 != (IntRefData *)0x0) {
    local_294 = asStack_15c;
    pcVar2 = (char *)std::string::c_str();
    meme::IntRefData::IntRefData(local_3f8,(int *)(this + 0x10),pcVar2);
  }
  local_290 = &local_3f8;
  local_3fc = (Data *)local_3f8;
  if (local_3f8 == (IntRefData *)0x0) {
    local_28c = asStack_15c;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_28c,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_400,local_3fc,pcVar2);
  }
  std::string::~string(asStack_15c);
  pcVar2 = "AlliedPlayerTotal";
  std::string::string(asStack_150,"AlliedPlayerTotal");
  local_3f4 = *(System **)(this + 4);
  local_3ec = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar2);
  if (local_3ec != (IntRefData *)0x0) {
    local_288 = asStack_150;
    pcVar2 = (char *)std::string::c_str();
    meme::IntRefData::IntRefData(local_3ec,(int *)(this + 0x28),pcVar2);
  }
  local_284 = &local_3ec;
  local_3f0 = (Data *)local_3ec;
  if (local_3ec == (IntRefData *)0x0) {
    local_280 = asStack_150;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_280,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_3f4,local_3f0,pcVar2);
  }
  std::string::~string(asStack_150);
  pcVar2 = "AlliedScoreTotal";
  std::string::string(asStack_144,"AlliedScoreTotal");
  local_3e8 = *(System **)(this + 4);
  pvVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar2);
  if (pvVar3 != (void *)0x0) {
    local_27c = asStack_144;
    pcVar2 = (char *)std::string::c_str();
    meme::IntRefData::IntRefData(local_3e0,(int *)(this + 0x2c),pcVar2);
  }
  local_278 = &local_3e0;
  local_3e4 = (Data *)local_3e0;
  if (local_3e0 == (IntRefData *)0x0) {
    local_274 = asStack_144;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_274,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_3e8,local_3e4,pcVar2);
  }
  std::string::~string(asStack_144);
  pcVar2 = "AlliedKillsTotal";
  std::string::string(asStack_138,"AlliedKillsTotal");
  local_3dc = *(System **)(this + 4);
  pvVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar2);
  if (pvVar3 != (void *)0x0) {
    local_270 = asStack_138;
    pcVar2 = (char *)std::string::c_str();
    meme::IntRefData::IntRefData(local_3d4,(int *)(this + 0x30),pcVar2);
  }
  local_26c = &local_3d4;
  local_3d8 = (Data *)local_3d4;
  if (local_3d4 == (IntRefData *)0x0) {
    local_268 = asStack_138;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_268,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_3dc,local_3d8,pcVar2);
  }
  std::string::~string(asStack_138);
  pcVar2 = "AlliedDeathsTotal";
  std::string::string(asStack_12c,"AlliedDeathsTotal");
  local_3d0 = *(System **)(this + 4);
  pvVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar2);
  if (pvVar3 != (void *)0x0) {
    local_264 = asStack_12c;
    pcVar2 = (char *)std::string::c_str();
    meme::IntRefData::IntRefData(local_3c8,(int *)(this + 0x34),pcVar2);
  }
  local_260 = &local_3c8;
  local_3cc = (Data *)local_3c8;
  if (local_3c8 == (IntRefData *)0x0) {
    local_25c = asStack_12c;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_25c,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_3d0,local_3cc,pcVar2);
  }
  std::string::~string(asStack_12c);
  pcVar2 = "AlliedPingTotal";
  std::string::string(asStack_120,"AlliedPingTotal");
  local_3c4 = *(System **)(this + 4);
  local_3bc = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar2);
  if (local_3bc != (IntRefData *)0x0) {
    local_258 = asStack_120;
    pcVar2 = (char *)std::string::c_str();
    meme::IntRefData::IntRefData(local_3bc,(int *)(this + 0x38),pcVar2);
  }
  local_254 = &local_3bc;
  local_3c0 = (Data *)local_3bc;
  if (local_3bc == (IntRefData *)0x0) {
    local_250 = asStack_120;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_250,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_3c4,local_3c0,pcVar2);
  }
  std::string::~string(asStack_120);
  pcVar2 = "SpawnScoreBoard";
  std::string::string(asStack_114,"SpawnScoreBoard");
  local_3b8 = *(System **)(this + 4);
  local_3b0 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar2);
  if (local_3b0 != (BoolRefData *)0x0) {
    local_24c = asStack_114;
    pcVar2 = (char *)std::string::c_str();
    meme::BoolRefData::BoolRefData(local_3b0,this + 0x3c,pcVar2);
  }
  local_248 = &local_3b0;
  local_3b4 = (Data *)local_3b0;
  if (local_3b0 == (BoolRefData *)0x0) {
    local_244 = asStack_114;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_244,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_3b8,local_3b4,pcVar2);
  }
  std::string::~string(asStack_114);
  pcVar2 = "RemoteAdmin";
  std::string::string(asStack_108,"RemoteAdmin");
  local_3ac = *(System **)(this + 4);
  local_3a4 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar2);
  if (local_3a4 != (BoolRefData *)0x0) {
    local_240 = asStack_108;
    pcVar2 = (char *)std::string::c_str();
    meme::BoolRefData::BoolRefData(local_3a4,this + 0x3e,pcVar2);
  }
  local_23c = &local_3a4;
  local_3a8 = (Data *)local_3a4;
  if (local_3a4 == (BoolRefData *)0x0) {
    local_238 = asStack_108;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_238,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_3ac,local_3a8,pcVar2);
  }
  std::string::~string(asStack_108);
  pcVar2 = "ShowScrollBarAllied";
  std::string::string(asStack_fc,"ShowScrollBarAllied");
  local_3a0 = *(System **)(this + 4);
  local_398 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar2);
  if (local_398 != (BoolRefData *)0x0) {
    local_234 = asStack_fc;
    pcVar2 = (char *)std::string::c_str();
    meme::BoolRefData::BoolRefData(local_398,this + 0x50,pcVar2);
  }
  local_230 = &local_398;
  local_39c = (Data *)local_398;
  if (local_398 == (BoolRefData *)0x0) {
    local_22c = asStack_fc;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_22c,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_3a0,local_39c,pcVar2);
  }
  std::string::~string(asStack_fc);
  pcVar2 = "ShowScrollBarAxis";
  std::string::string(asStack_f0,"ShowScrollBarAxis");
  local_394 = *(System **)(this + 4);
  local_38c = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar2);
  if (local_38c != (BoolRefData *)0x0) {
    local_228 = asStack_f0;
    pcVar2 = (char *)std::string::c_str();
    meme::BoolRefData::BoolRefData(local_38c,this + 0x51,pcVar2);
  }
  local_224 = &local_38c;
  local_390 = (Data *)local_38c;
  if (local_38c == (BoolRefData *)0x0) {
    local_220 = asStack_f0;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_220,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_394,local_390,pcVar2);
  }
  std::string::~string(asStack_f0);
  pcVar2 = "FromSpawnScoreboard";
  std::string::string(asStack_e4,"FromSpawnScoreboard");
  local_388 = *(System **)(this + 4);
  local_380 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar2);
  if (local_380 != (BoolRefData *)0x0) {
    local_21c = asStack_e4;
    pcVar2 = (char *)std::string::c_str();
    meme::BoolRefData::BoolRefData(local_380,this + 0x40,pcVar2);
  }
  local_218 = &local_380;
  local_384 = (Data *)local_380;
  if (local_380 == (BoolRefData *)0x0) {
    local_214 = asStack_e4;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_214,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_388,local_384,pcVar2);
  }
  std::string::~string(asStack_e4);
  pcVar2 = "GameStatusEndGame";
  std::string::string(asStack_d8,"GameStatusEndGame");
  local_37c = *(System **)(this + 4);
  local_374 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar2);
  if (local_374 != (BoolRefData *)0x0) {
    local_210 = asStack_d8;
    pcVar2 = (char *)std::string::c_str();
    meme::BoolRefData::BoolRefData(local_374,this + 0xad,pcVar2);
  }
  local_20c = &local_374;
  local_378 = (Data *)local_374;
  if (local_374 == (BoolRefData *)0x0) {
    local_208 = asStack_d8;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_208,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_37c,local_378,pcVar2);
  }
  std::string::~string(asStack_d8);
  pcVar2 = "GameStatusSinglePlayer";
  std::string::string(asStack_cc,"GameStatusSinglePlayer");
  local_370 = *(System **)(this + 4);
  local_368 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar2);
  if (local_368 != (BoolRefData *)0x0) {
    local_204 = asStack_cc;
    pcVar2 = (char *)std::string::c_str();
    meme::BoolRefData::BoolRefData(local_368,this + 0xae,pcVar2);
  }
  local_36c = (Data *)local_368;
  if (local_368 == (BoolRefData *)0x0) {
    local_200 = asStack_cc;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_200,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_370,local_36c,pcVar2);
  }
  std::string::~string(asStack_cc);
  pcVar2 = "EnableVoteKickTeam";
  std::string::string(asStack_c0,"EnableVoteKickTeam");
  local_364 = *(System **)(this + 4);
  local_35c = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar2);
  if (local_35c != (BoolRefData *)0x0) {
    local_1fc = asStack_c0;
    pcVar2 = (char *)std::string::c_str();
    meme::BoolRefData::BoolRefData(local_35c,this + 0x41,pcVar2);
  }
  local_360 = (Data *)local_35c;
  if (local_35c == (BoolRefData *)0x0) {
    local_1f8 = asStack_c0;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_1f8,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_364,local_360,pcVar2);
  }
  std::string::~string(asStack_c0);
  pcVar2 = "EnableVoteKick";
  std::string::string(asStack_b4,"EnableVoteKick");
  local_358 = *(System **)(this + 4);
  local_350 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar2);
  if (local_350 != (BoolRefData *)0x0) {
    local_1f4 = asStack_b4;
    pcVar2 = (char *)std::string::c_str();
    meme::BoolRefData::BoolRefData(local_350,this + 0x42,pcVar2);
  }
  local_354 = (Data *)local_350;
  if (local_350 == (BoolRefData *)0x0) {
    local_1f0 = asStack_b4;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_1f0,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_358,local_354,pcVar2);
  }
  std::string::~string(asStack_b4);
  pcVar2 = "EnableAddBuddy";
  std::string::string(asStack_a8,"EnableAddBuddy");
  local_34c = *(System **)(this + 4);
  local_344 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar2);
  if (local_344 != (BoolRefData *)0x0) {
    local_1ec = asStack_a8;
    pcVar2 = (char *)std::string::c_str();
    meme::BoolRefData::BoolRefData(local_344,this + 0x43,pcVar2);
  }
  local_348 = (Data *)local_344;
  if (local_344 == (BoolRefData *)0x0) {
    local_1e8 = asStack_a8;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_1e8,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_34c,local_348,pcVar2);
  }
  std::string::~string(asStack_a8);
  pcVar2 = "EnableRemBuddy";
  std::string::string(asStack_9c,"EnableRemBuddy");
  local_340 = *(System **)(this + 4);
  local_338 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar2);
  if (local_338 != (BoolRefData *)0x0) {
    local_1e4 = asStack_9c;
    pcVar2 = (char *)std::string::c_str();
    meme::BoolRefData::BoolRefData(local_338,this + 0x44,pcVar2);
  }
  local_33c = (Data *)local_338;
  if (local_338 == (BoolRefData *)0x0) {
    local_1e0 = asStack_9c;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_1e0,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_340,local_33c,pcVar2);
  }
  std::string::~string(asStack_9c);
  pcVar2 = "EnableMapVoteButton";
  std::string::string(asStack_90,"EnableMapVoteButton");
  local_334 = *(System **)(this + 4);
  local_32c = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar2);
  if (local_32c != (BoolRefData *)0x0) {
    local_1dc = asStack_90;
    pcVar2 = (char *)std::string::c_str();
    meme::BoolRefData::BoolRefData(local_32c,this + 0x45,pcVar2);
  }
  local_330 = (Data *)local_32c;
  if (local_32c == (BoolRefData *)0x0) {
    local_1d8 = asStack_90;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(local_1d8,&local_1bc);
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    meme::System::registerData(local_334,local_330,pcVar2);
  }
  std::string::~string(asStack_90);
  pcVar2 = "KickVoteActive";
  std::string::string(asStack_84,"KickVoteActive");
  local_324 = *(System **)(this + 4);
  local_31c = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar2);
  if (local_31c != (Data *)0x0) {
    pcVar2 = (char *)std::string::c_str();
    pwVar4 = (wchar_t *)std::wstring::c_str((wstring *)(this + 0x9c));
    meme::WstringData::WstringData((WstringData *)local_31c,pwVar4,pcVar2);
  }
  local_320 = local_31c;
  if (local_31c == (Data *)0x0) {
    pDVar8 = (Data *)&local_1bc;
    __ZN4dice2bf4menu13registerErrorERKSsS4_(asStack_84);
    local_328 = (Data *)0x0;
  }
  else {
    pcVar2 = (char *)std::string::c_str();
    pDVar8 = local_320;
    meme::System::registerData(local_324,local_320,pcVar2);
    local_328 = local_320;
  }
  *(Data **)(this + 0xa8) = local_328;
  std::string::~string(asStack_84);
  pBVar5 = meme::Memory::operator_new((Memory *)0x6c,(ulong)pDVar8);
  if (pBVar5 != (BfListBoxData *)0x0) {
    meme::BfListBoxData::BfListBoxData(pBVar5,"AlliedScoreboardList");
  }
  *(BfListBoxData **)(this + 100) = pBVar5;
  if (pBVar5 == (BfListBoxData *)0x0) {
    std::string::~string(&local_1bc);
    uVar7 = 0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_1bc << 0x20) >> 0x27) << 0x20) < 0) {
      local_1d0 = local_1b4;
      local_1cc = local_1b4;
    }
    else {
      local_1d4 = acStack_1bb;
      local_1cc = local_1d4;
    }
    pDVar8 = *(Data **)(this + 100);
    meme::System::registerData(*(System **)(this + 4),pDVar8,local_1cc);
    *(undefined1 *)(*(int *)(this + 100) + 0x30) = 1;
    pBVar5 = meme::Memory::operator_new((Memory *)0x6c,(ulong)pDVar8);
    if (pBVar5 != (BfListBoxData *)0x0) {
      meme::BfListBoxData::BfListBoxData(pBVar5,"AxisScoreboardList");
    }
    *(BfListBoxData **)(this + 0x68) = pBVar5;
    if (pBVar5 == (BfListBoxData *)0x0) {
      std::string::~string(&local_1bc);
      uVar7 = 0;
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_1bc << 0x20) >> 0x27) << 0x20) < 0) {
        local_1c4 = local_1b4;
      }
      else {
        local_1b4 = acStack_1bb;
        local_1c8 = local_1b4;
      }
      local_1c0 = local_1b4;
      meme::System::registerData(*(System **)(this + 4),*(Data **)(this + 0x68),local_1b4);
      *(undefined1 *)(*(int *)(this + 0x68) + 0x30) = 1;
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 100),0x19);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 100),0x96);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 100),0xaf);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 100),0xd2);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 100),0xf5);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 100),0x118);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 100),0x136);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 100),0x163);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 100),0x172);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 100),0x181);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 100),400);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 100),0x19f);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 100),0x1c2);
      meme::BfListBoxData::addHiddenColumn(*(BfListBoxData **)(this + 100));
      *(undefined4 *)(*(int *)(this + 100) + 0x28) = 0x15;
      *(undefined1 *)(*(int *)(this + 100) + 0x1f) = 1;
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x68),0x19);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x68),0x96);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x68),0xaf);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x68),0xd2);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x68),0xf5);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x68),0x118);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x68),0x136);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x68),0x163);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x68),0x172);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x68),0x181);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x68),400);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x68),0x19f);
      meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x68),0x1c2);
      meme::BfListBoxData::addHiddenColumn(*(BfListBoxData **)(this + 0x68));
      *(undefined4 *)(*(int *)(this + 0x68) + 0x28) = 0x15;
      *(undefined1 *)(*(int *)(this + 0x68) + 0x1f) = 1;
      pcVar2 = "ServerName";
      std::string::string(asStack_78,"ServerName");
      local_314 = *(System **)(this + 4);
      local_30c = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar2);
      if (local_30c != (Data *)0x0) {
        pcVar2 = (char *)std::string::c_str();
        pcVar6 = (char *)std::string::c_str();
        meme::StringData::StringData((StringData *)local_30c,pcVar6,pcVar2);
      }
      local_310 = local_30c;
      if (local_30c == (Data *)0x0) {
        __ZN4dice2bf4menu13registerErrorERKSsS4_(asStack_78,&local_1bc);
        local_318 = (Data *)0x0;
      }
      else {
        pcVar2 = (char *)std::string::c_str();
        meme::System::registerData(local_314,local_310,pcVar2);
        local_318 = local_310;
      }
      *(Data **)(this + 0x78) = local_318;
      std::string::~string(asStack_78);
      pcVar2 = "MapName";
      std::string::string(asStack_6c,"MapName");
      local_304 = *(System **)(this + 4);
      local_2fc = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar2);
      if (local_2fc != (Data *)0x0) {
        pcVar2 = (char *)std::string::c_str();
        pcVar6 = (char *)std::string::c_str();
        meme::StringData::StringData((StringData *)local_2fc,pcVar6,pcVar2);
      }
      local_300 = local_2fc;
      if (local_2fc == (Data *)0x0) {
        __ZN4dice2bf4menu13registerErrorERKSsS4_(asStack_6c,&local_1bc);
        local_308 = (Data *)0x0;
      }
      else {
        pcVar2 = (char *)std::string::c_str();
        meme::System::registerData(local_304,local_300,pcVar2);
        local_308 = local_300;
      }
      *(Data **)(this + 0x88) = local_308;
      std::string::~string(asStack_6c);
      pcVar2 = "ServerIp";
      std::string::string(asStack_60,"ServerIp");
      local_2f4 = *(System **)(this + 4);
      local_2ec = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar2);
      if (local_2ec != (Data *)0x0) {
        pcVar2 = (char *)std::string::c_str();
        pcVar6 = (char *)std::string::c_str();
        meme::StringData::StringData((StringData *)local_2ec,pcVar6,pcVar2);
      }
      local_2f0 = local_2ec;
      if (local_2ec == (Data *)0x0) {
        __ZN4dice2bf4menu13registerErrorERKSsS4_(asStack_60,&local_1bc);
        local_2f8 = (Data *)0x0;
      }
      else {
        pcVar2 = (char *)std::string::c_str();
        meme::System::registerData(local_2f4,local_2f0,pcVar2);
        local_2f8 = local_2f0;
      }
      *(Data **)(this + 0x98) = local_2f8;
      std::string::~string(asStack_60);
      std::string::~string(&local_1bc);
      uVar7 = 1;
    }
  }
  return uVar7;
}


