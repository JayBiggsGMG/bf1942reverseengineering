/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Profile::saveProfile
 * Entry: 004f83b0
 * Naming: semantic
 */


/* dice::bf::menu::Profile::saveProfile() */

void __thiscall dice::bf::menu::Profile::saveProfile(Profile *this)

{
  Profile *pPVar2;
  char cVar1;
  Profile *pPVar3;
  File aFStack_4e8 [4];
  int local_4e4;
  int local_4e0;
  int local_4dc;
  int local_4d8;
  int local_4d4;
  int local_4d0;
  int local_4cc;
  int local_4c8;
  int local_4c4;
  int local_4c0;
  int local_4bc;
  int local_4b8;
  int local_4b4;
  int local_4b0;
  int local_4ac;
  int local_4a8;
  int local_4a4;
  int local_4a0;
  int local_49c;
  int local_498;
  int local_494;
  int local_490;
  int local_48c;
  int local_488;
  int local_484;
  string *local_480;
  string *local_47c;
  int local_478;
  int local_474;
  string *local_470;
  string *local_46c;
  string *local_468;
  string *local_464;
  GeneralOptions *local_460;
  GeneralOptions *local_45c;
  string *local_458;
  string *local_454;
  string *local_450;
  Profile *local_44c;
  Profile *local_448;
  Profile *local_444;
  Profile *local_440;
  Profile *local_43c;
  Profile *local_438;
  Profile *local_434;
  Profile *local_430;
  Profile *local_42c;
  Profile *local_428;
  Profile *local_424;
  Profile *local_420;
  Profile *local_41c;
  Profile *local_418;
  string *local_414;
  Profile *local_410;
  Profile *local_40c;
  Profile *local_408;
  Profile *local_404;
  Profile *local_400;
  Profile *local_3fc;
  Profile *local_3f8;
  Profile *local_3f4;
  Profile *local_3f0;
  Profile *local_3ec;
  Profile *local_3e8;
  Profile *local_3e4;
  Profile *local_3e0;
  Profile *local_3dc;
  Profile *local_3d8;
  Profile *local_3d4;
  Profile *local_3d0;
  Profile *local_3cc;
  Profile *local_3c8;
  Profile *local_3c4;
  Profile *local_3c0;
  Profile *local_3bc;
  Profile *local_3b8;
  Profile *local_3b4;
  Profile *local_3b0;
  Profile *local_3ac;
  Profile *local_3a8;
  Profile *local_3a4;
  Profile *local_3a0;
  Profile *local_39c;
  Profile *local_398;
  Profile *local_394;
  Profile *local_390;
  Profile *local_38c;
  Profile *local_388;
  string *local_384;
  Profile *local_380;
  Profile *local_37c;
  Profile *local_378;
  Profile *local_374;
  Profile *local_370;
  Profile *local_36c;
  Profile *local_368;
  Profile *local_364;
  Profile *local_360;
  Profile *local_35c;
  Profile *local_358;
  Profile *local_354;
  Profile *local_350;
  Profile *local_34c;
  undefined1 *local_348;
  undefined1 *local_344;
  undefined1 *local_340;
  string *local_33c;
  Profile *local_338;
  Profile *local_334;
  undefined4 local_330;
  uint local_32c;
  undefined4 local_328;
  Profile *local_324;
  Profile *local_320;
  undefined4 local_31c;
  uint local_318;
  undefined4 local_314;
  undefined1 *local_310;
  undefined1 *local_30c;
  undefined1 *local_308;
  string *local_304;
  Profile *local_300;
  Profile *local_2fc;
  undefined4 local_2f8;
  uint local_2f4;
  undefined4 local_2f0;
  Profile *local_2ec;
  Profile *local_2e8;
  undefined4 local_2e4;
  uint local_2e0;
  undefined4 local_2dc;
  undefined1 *local_2d8;
  undefined1 *local_2d4;
  undefined1 *local_2d0;
  GeneralOptions *local_2cc;
  GeneralOptions *local_2c8;
  int local_2c4;
  int local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  int local_2b4;
  int local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  int local_2a4;
  int local_2a0;
  int local_29c;
  int local_298;
  undefined4 local_294;
  undefined4 local_290;
  SoundOptions *local_28c;
  SoundOptions *local_288;
  SoundOptions *local_284;
  SoundOptions *local_280;
  VideoOptions *local_27c;
  VideoOptions *local_278;
  VideoOptions *local_274;
  VideoOptions *local_270;
  Controls *local_26c;
  Controls *local_268;
  string *local_264;
  string *local_260;
  string *local_25c;
  string *local_258;
  string *local_254;
  undefined4 local_250;
  undefined4 local_24c;
  GeneralOptions *local_248;
  GeneralOptions *local_244;
  Controls *local_240;
  Controls *local_23c;
  string asStack_238 [12];
  string local_22c;
  undefined1 auStack_22b [7];
  undefined1 *local_224;
  string local_220;
  undefined1 auStack_21f [7];
  undefined1 *local_218;
  string local_214;
  undefined1 auStack_213 [7];
  undefined1 *local_20c;
  string asStack_208 [12];
  string asStack_1fc [12];
  string asStack_1f0 [12];
  string asStack_1e4 [12];
  string asStack_1d8 [12];
  string asStack_1cc [12];
  string asStack_1c0 [12];
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  string asStack_19c [12];
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [12];
  string asStack_13c [12];
  string asStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [76];
  
  _pPVar2 = (Profile *)(longlong)(int)this;
  std::string::string(asStack_208,"Custom");
  local_480 = asStack_208;
  ref2::Locale::getAnsiLocale(asStack_1fc);
  local_4e4 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_((undefined8)(_pPVar2 + 0x1c),asStack_1fc);
  std::string::~string(asStack_1fc);
  std::string::~string(asStack_208);
  if (local_4e4 == 0) {
    std::string::assign((string *)(this + 0x1c),"Custom");
  }
  else {
    std::string::string(asStack_1f0,"Default");
    local_47c = asStack_1f0;
    ref2::Locale::getAnsiLocale(asStack_1e4);
    local_4e0 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_((undefined8)(_pPVar2 + 0x1c),asStack_1e4);
    std::string::~string(asStack_1e4);
    std::string::~string(asStack_1f0);
    if (local_4e0 == 0) {
      std::string::assign((string *)(this + 0x1c),"Default");
    }
  }
  local_4d0 = menuManager;
  local_4cc = *(int *)(menuManager + 0xc);
  local_470 = (string *)(local_4cc + 8);
  local_478 = local_4cc;
  local_474 = local_4cc;
  local_46c = local_470;
  std::string::string(asStack_238,local_470);
  std::string::string(asStack_1d8,(string *)(this + 0x1c));
  local_468 = asStack_1d8;
  setProfile(_pPVar2);
  std::string::~string(asStack_1d8);
  std::string::string(asStack_1cc,asStack_238);
  local_464 = asStack_1cc;
  local_460 = *(GeneralOptions **)(menuManager + 0xc);
  local_4c8 = menuManager;
  local_45c = local_460;
  GeneralOptions::setPlayerName(local_460);
  std::string::~string(asStack_1cc);
  std::string::string(asStack_1c0,"Default");
  local_458 = asStack_1c0;
  local_4dc = __ZN4dice4ref217compareIgnoreCaseERKSsS3_((undefined8)(_pPVar2 + 0xc));
  std::string::~string(asStack_1c0);
  if (local_4dc == 0) {
    std::string::string(asStack_1b4,"Custom");
    local_454 = asStack_1b4;
    setProfile(_pPVar2);
    std::string::~string(asStack_1b4);
  }
  ref2::io::File::File(aFStack_4e8);
  std::string::string(asStack_1a8,"Settings/Profile.con");
  local_450 = asStack_1a8;
  Setup::getValidSaveSettingsDir(asStack_19c,setup);
  cVar1 = ref2::io::File::open(aFStack_4e8,asStack_19c,0,2,0);
  std::string::~string(asStack_19c);
  std::string::~string(asStack_1a8);
  if (cVar1 != '\0') {
    local_44c = this + 0xc;
    if ((longlong)(-(((ulonglong)(byte)this[0xc] << 0x20) >> 0x27) << 0x20) < 0) {
      local_43c = this + 0xc;
      local_440 = *(Profile **)(this + 0x14);
      local_438 = local_440;
    }
    else {
      local_448 = this + 0xc;
      local_444 = this + 0xd;
      local_440 = local_444;
    }
    local_434 = local_440;
    ref2::formatString((char *)asStack_190,"rem ** %s **\n");
    ref2::io::File::write(aFStack_4e8,asStack_190);
    std::string::~string(asStack_190);
    local_430 = this + 0xc;
    if ((longlong)(-(((ulonglong)(byte)this[0xc] << 0x20) >> 0x27) << 0x20) < 0) {
      local_424 = *(Profile **)(this + 0x14);
      local_420 = this + 0xc;
      local_41c = local_424;
    }
    else {
      local_42c = this + 0xc;
      local_428 = this + 0xd;
      local_424 = local_428;
    }
    local_418 = local_424;
    ref2::formatString((char *)asStack_184,"game.setProfile \"%s\"");
    ref2::io::File::write(aFStack_4e8,asStack_184);
    std::string::~string(asStack_184);
    ref2::io::File::close(aFStack_4e8);
  }
  std::string::string(asStack_178,"Settings/Controls.con");
  local_414 = asStack_178;
  Setup::getValidSaveSettingsDir(asStack_16c,setup);
  cVar1 = ref2::io::File::open(aFStack_4e8,asStack_16c,0,2,0);
  std::string::~string(asStack_16c);
  std::string::~string(asStack_178);
  if (cVar1 != '\0') {
    local_410 = this + 0xc;
    if ((longlong)(-(((ulonglong)(byte)*local_410 << 0x20) >> 0x27) << 0x20) < 0) {
      local_400 = this + 0xc;
      local_404 = *(Profile **)(this + 0x14);
      local_3fc = local_404;
    }
    else {
      local_40c = this + 0xc;
      local_408 = this + 0xd;
      local_404 = local_408;
    }
    local_3f8 = local_404;
    ref2::formatString((char *)asStack_160,"rem ** %s **\n");
    ref2::io::File::write(aFStack_4e8,asStack_160);
    std::string::~string(asStack_160);
    local_3f4 = this + 0xc;
    if ((longlong)(-(((ulonglong)(byte)this[0xc] << 0x20) >> 0x27) << 0x20) < 0) {
      local_3e8 = *(Profile **)(this + 0x14);
      local_3e4 = this + 0xc;
      local_3e0 = local_3e8;
    }
    else {
      local_3f0 = this + 0xc;
      local_3ec = this + 0xd;
      local_3e8 = local_3ec;
    }
    local_3dc = local_3e8;
    ref2::formatString((char *)asStack_154,"run Profiles/%s/%s\n",ZEXT48(local_3e8),
                       "Controls/Common.con");
    ref2::io::File::write(aFStack_4e8,asStack_154);
    std::string::~string(asStack_154);
    local_3d8 = this + 0xc;
    if ((longlong)(-(((ulonglong)(byte)*local_3d8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3c8 = this + 0xc;
      local_3cc = *(Profile **)(this + 0x14);
      local_3c4 = local_3cc;
    }
    else {
      local_3d4 = this + 0xc;
      local_3d0 = this + 0xd;
      local_3cc = local_3d0;
    }
    local_3c0 = local_3cc;
    ref2::formatString((char *)asStack_148,"run Profiles/%s/%s\n",ZEXT48(local_3cc),
                       "Controls/Infantry.con");
    ref2::io::File::write(aFStack_4e8,asStack_148);
    std::string::~string(asStack_148);
    local_3bc = this + 0xc;
    if ((longlong)(-(((ulonglong)(byte)*local_3bc << 0x20) >> 0x27) << 0x20) < 0) {
      local_3ac = this + 0xc;
      local_3b0 = *(Profile **)(this + 0x14);
      local_3a8 = local_3b0;
    }
    else {
      local_3b8 = this + 0xc;
      local_3b4 = this + 0xd;
      local_3b0 = local_3b4;
    }
    local_3a4 = local_3b0;
    ref2::formatString((char *)asStack_13c,"run Profiles/%s/%s\n",ZEXT48(local_3b0),
                       "Controls/Land.con");
    ref2::io::File::write(aFStack_4e8,asStack_13c);
    std::string::~string(asStack_13c);
    local_3a0 = this + 0xc;
    if ((longlong)(-(((ulonglong)(byte)*local_3a0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_394 = *(Profile **)(this + 0x14);
      local_390 = this + 0xc;
      local_38c = local_394;
    }
    else {
      local_39c = this + 0xc;
      local_398 = this + 0xd;
      local_394 = local_398;
    }
    local_388 = local_394;
    ref2::formatString((char *)asStack_130,"run Profiles/%s/%s\n",ZEXT48(local_394),
                       "Controls/Air.con");
    ref2::io::File::write(aFStack_4e8,asStack_130);
    std::string::~string(asStack_130);
    ref2::io::File::close(aFStack_4e8);
  }
  std::string::string(asStack_124,"Settings/Sound.con");
  local_384 = asStack_124;
  Setup::getValidSaveSettingsDir(asStack_118,setup);
  cVar1 = ref2::io::File::open(aFStack_4e8,asStack_118,0,2,0);
  std::string::~string(asStack_118);
  std::string::~string(asStack_124);
  if (cVar1 != '\0') {
    local_380 = this + 0xc;
    if ((longlong)(-(((ulonglong)(byte)this[0xc] << 0x20) >> 0x27) << 0x20) < 0) {
      local_370 = this + 0xc;
      local_374 = *(Profile **)(this + 0x14);
      local_36c = local_374;
    }
    else {
      local_37c = this + 0xc;
      local_378 = this + 0xd;
      local_374 = local_378;
    }
    local_368 = local_374;
    ref2::formatString((char *)&local_22c,"Profiles/%s/%s",ZEXT48(local_374),"Sound.con");
    local_364 = this + 0xc;
    if ((longlong)(-(((ulonglong)(byte)*local_364 << 0x20) >> 0x27) << 0x20) < 0) {
      local_354 = this + 0xc;
      local_358 = *(Profile **)(this + 0x14);
      local_350 = local_358;
    }
    else {
      local_360 = this + 0xc;
      local_35c = this + 0xd;
      local_358 = local_35c;
    }
    local_34c = local_358;
    ref2::formatString((char *)asStack_10c,"rem ** %s **\n");
    ref2::io::File::write(aFStack_4e8,asStack_10c);
    std::string::~string(asStack_10c);
    if ((longlong)(-(((ulonglong)(byte)local_22c << 0x20) >> 0x27) << 0x20) < 0) {
      local_344 = local_224;
    }
    else {
      local_224 = auStack_22b;
      local_348 = local_224;
    }
    local_340 = local_224;
    ref2::formatString((char *)asStack_100,"run %s\n",local_224);
    ref2::io::File::write(aFStack_4e8,asStack_100);
    std::string::~string(asStack_100);
    ref2::io::File::close(aFStack_4e8);
    std::string::~string(&local_22c);
  }
  std::string::string(asStack_f4,"Settings/Video.con");
  local_33c = asStack_f4;
  Setup::getValidSaveSettingsDir(asStack_e8,setup);
  cVar1 = ref2::io::File::open(aFStack_4e8,asStack_e8,0,2,0);
  std::string::~string(asStack_e8);
  std::string::~string(asStack_f4);
  if (cVar1 != '\0') {
    local_338 = this + 0xc;
    if ((longlong)(-(((ulonglong)(byte)this[0xc] << 0x20) >> 0x27) << 0x20) < 0) {
      local_32c = *(uint *)(this + 0x14);
      _pPVar3 = (Profile *)(ulonglong)local_32c;
    }
    else {
      local_334 = this + 0xc;
      _pPVar3 = _pPVar2 + 0xd;
      local_330 = SUB84(_pPVar3,0);
    }
    local_328 = SUB84(_pPVar3,0);
    ref2::formatString((char *)&local_220,"Profiles/%s/%s",(undefined8)_pPVar3,"Video.con");
    local_324 = this + 0xc;
    if ((longlong)(-(((ulonglong)(byte)this[0xc] << 0x20) >> 0x27) << 0x20) < 0) {
      local_318 = *(uint *)(this + 0x14);
      _pPVar3 = (Profile *)(ulonglong)local_318;
    }
    else {
      local_320 = this + 0xc;
      _pPVar3 = _pPVar2 + 0xd;
      local_31c = SUB84(_pPVar3,0);
    }
    local_314 = SUB84(_pPVar3,0);
    ref2::formatString((char *)asStack_dc,"rem ** %s **\n",(undefined8)_pPVar3);
    ref2::io::File::write(aFStack_4e8,asStack_dc);
    std::string::~string(asStack_dc);
    if ((longlong)(-(((ulonglong)(byte)local_220 << 0x20) >> 0x27) << 0x20) < 0) {
      local_30c = local_218;
    }
    else {
      local_218 = auStack_21f;
      local_310 = local_218;
    }
    local_308 = local_218;
    ref2::formatString((char *)asStack_d0,"run %s\n",local_218);
    ref2::io::File::write(aFStack_4e8,asStack_d0);
    std::string::~string(asStack_d0);
    ref2::io::File::close(aFStack_4e8);
    std::string::~string(&local_220);
  }
  std::string::string(asStack_c4,"Settings/GeneralOptions.con");
  local_304 = asStack_c4;
  Setup::getValidSaveSettingsDir(asStack_b8,setup);
  cVar1 = ref2::io::File::open(aFStack_4e8,asStack_b8,0,2,0);
  std::string::~string(asStack_b8);
  std::string::~string(asStack_c4);
  if (cVar1 != '\0') {
    local_300 = this + 0xc;
    if ((longlong)(-(((ulonglong)(byte)*local_300 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2f4 = *(uint *)(this + 0x14);
      _pPVar3 = (Profile *)(ulonglong)local_2f4;
    }
    else {
      local_2fc = this + 0xc;
      _pPVar3 = _pPVar2 + 0xd;
      local_2f8 = SUB84(_pPVar3,0);
    }
    local_2f0 = SUB84(_pPVar3,0);
    ref2::formatString((char *)&local_214,"Profiles/%s/%s",(undefined8)_pPVar3,"GeneralOptions.con")
    ;
    local_2ec = this + 0xc;
    if ((longlong)(-(((ulonglong)(byte)*local_2ec << 0x20) >> 0x27) << 0x20) < 0) {
      local_2e0 = *(uint *)(this + 0x14);
      _pPVar3 = (Profile *)(ulonglong)local_2e0;
    }
    else {
      local_2e8 = this + 0xc;
      _pPVar3 = _pPVar2 + 0xd;
      local_2e4 = SUB84(_pPVar3,0);
    }
    local_2dc = SUB84(_pPVar3,0);
    ref2::formatString((char *)asStack_ac,"rem ** %s **\n",(undefined8)_pPVar3);
    ref2::io::File::write(aFStack_4e8,asStack_ac);
    std::string::~string(asStack_ac);
    if ((longlong)(-(((ulonglong)(byte)local_214 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2d4 = local_20c;
    }
    else {
      local_20c = auStack_213;
      local_2d8 = local_20c;
    }
    local_2d0 = local_20c;
    ref2::formatString((char *)asStack_a0,"run %s\n",local_20c);
    ref2::io::File::write(aFStack_4e8,asStack_a0);
    std::string::~string(asStack_a0);
    ref2::io::File::close(aFStack_4e8);
    std::string::~string(&local_214);
  }
  local_2cc = *(GeneralOptions **)(menuManager + 0xc);
  local_4c4 = menuManager;
  local_2c8 = local_2cc;
  GeneralOptions::loadGeneralOptions(local_2cc);
  if (*(int *)(this + 0x40) == -1) {
    local_4bc = *(int *)(menuManager + 0x10);
    local_4c0 = menuManager;
    local_2bc = *(undefined4 *)(local_4bc + 0x2c);
    *(undefined4 *)(this + 0x40) = local_2bc;
    local_2c4 = local_4bc;
    local_2c0 = local_4bc;
    local_2b8 = local_2bc;
  }
  if (*(int *)(this + 0x3c) == -1) {
    local_4b8 = menuManager;
    local_4b4 = *(int *)(menuManager + 0x10);
    local_2ac = *(undefined4 *)(local_4b4 + 0x24);
    *(undefined4 *)(this + 0x3c) = local_2ac;
    local_2b4 = local_4b4;
    local_2b0 = local_4b4;
    local_2a8 = local_2ac;
  }
  if (*(int *)(this + 0x44) == -1) {
    local_4b0 = menuManager;
    local_4ac = *(int *)(menuManager + 0x14);
    *(uint *)(this + 0x44) = (uint)*(byte *)(local_4ac + 0x11);
    local_2a4 = local_4ac;
    local_2a0 = local_4ac;
  }
  if (*(int *)(this + 0x48) == -1) {
    local_4a8 = menuManager;
    local_4a4 = *(int *)(menuManager + 0x14);
    local_294 = *(undefined4 *)(local_4a4 + 0xc);
    *(undefined4 *)(this + 0x48) = local_294;
    local_29c = local_4a4;
    local_298 = local_4a4;
    local_290 = local_294;
  }
  local_28c = *(SoundOptions **)(menuManager + 0x10);
  local_4a0 = menuManager;
  local_288 = local_28c;
  SoundOptions::loadSoundOptions(local_28c);
  local_284 = *(SoundOptions **)(menuManager + 0x10);
  local_49c = menuManager;
  local_280 = local_284;
  SoundOptions::applySoundOptions(local_284);
  local_27c = *(VideoOptions **)(menuManager + 0x14);
  local_498 = menuManager;
  local_278 = local_27c;
  VideoOptions::loadVideoOptions(local_27c);
  local_274 = *(VideoOptions **)(menuManager + 0x14);
  local_494 = menuManager;
  local_270 = local_274;
  VideoOptions::applyVideoOptions(local_274);
  local_26c = *(Controls **)(menuManager + 0x18);
  local_490 = menuManager;
  local_268 = local_26c;
  Controls::loadAllControls(local_26c);
  std::string::string(asStack_94,"Custom");
  local_264 = asStack_94;
  local_4d8 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_((undefined8)(_pPVar2 + 0x1c),local_264);
  std::string::~string(asStack_94);
  if (local_4d8 == 0) {
    std::string::string(asStack_88,"Custom");
    local_260 = asStack_88;
    ref2::Locale::getAnsiLocale(asStack_7c);
    std::string::assign((string *)(this + 0x1c),asStack_7c);
    std::string::~string(asStack_7c);
    std::string::~string(asStack_88);
  }
  else {
    std::string::string(asStack_70,"Default");
    local_25c = asStack_70;
    local_4d4 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_((undefined8)(_pPVar2 + 0x1c));
    std::string::~string(asStack_70);
    if (local_4d4 == 0) {
      std::string::string(asStack_64,"Default");
      local_258 = asStack_64;
      ref2::Locale::getAnsiLocale(asStack_58);
      std::string::assign((string *)(this + 0x1c),asStack_58);
      std::string::~string(asStack_58);
      std::string::~string(asStack_64);
    }
  }
  std::string::string(asStack_4c,asStack_238);
  local_254 = asStack_4c;
  local_250 = *(undefined4 *)(menuManager + 0xc);
  local_48c = menuManager;
  local_24c = local_250;
  GeneralOptions::setPlayerName();
  std::string::~string(asStack_4c);
  local_248 = *(GeneralOptions **)(menuManager + 0xc);
  local_488 = menuManager;
  local_244 = local_248;
  GeneralOptions::saveGeneralOptionsFromCode(local_248);
  local_240 = *(Controls **)(menuManager + 0x18);
  local_484 = menuManager;
  local_23c = local_240;
  Controls::applyMouseSensitivty(local_240);
  ref2::io::File::~File(aFStack_4e8);
  std::string::~string(asStack_238);
  return;
}


