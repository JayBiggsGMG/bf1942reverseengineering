/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::saveGeneralOptions
 * Entry: 00491ea0
 * Naming: semantic
 */


/* dice::bf::menu::GeneralOptions::saveGeneralOptions() */

undefined1 __thiscall dice::bf::menu::GeneralOptions::saveGeneralOptions(GeneralOptions *this)

{
  GeneralOptions *pGVar4;
  string *this_00;
  int iVar2;
  char cVar3;
  longlong lVar1;
  GeneralOptions *pGVar5;
  File aFStack_404 [4];
  MenuManager *local_400;
  MenuManager *local_3fc;
  int local_3f8;
  MenuManager *local_3f4;
  MenuManager *local_3f0;
  int local_3ec;
  MenuManager *local_3e8;
  int local_3e4;
  MenuManager *local_3e0;
  int local_3dc;
  string *local_3d8;
  string *local_3d4;
  byte *local_3d0;
  byte *local_3cc;
  byte *local_3c8;
  byte *local_3c4;
  byte *local_3c0;
  byte *local_3bc;
  byte *local_3b8;
  byte *local_3b4;
  byte *local_3b0;
  byte *local_3ac;
  byte *local_3a8;
  byte *local_3a4;
  byte *local_3a0;
  byte *local_39c;
  byte *local_398;
  undefined1 *local_394;
  undefined1 *local_390;
  undefined1 *local_38c;
  byte *local_388;
  byte *local_384;
  byte *local_380;
  byte *local_37c;
  byte *local_378;
  byte *local_374;
  string *local_370;
  string *local_36c;
  GeneralOptions *local_368;
  GeneralOptions *local_364;
  undefined4 local_360;
  uint local_35c;
  undefined4 local_358;
  int local_354;
  int local_350;
  string *local_34c;
  string *local_348;
  int local_344;
  int local_340;
  undefined4 local_33c;
  undefined4 local_338;
  string *local_334;
  undefined4 local_330;
  undefined4 local_32c;
  int local_328;
  int local_324;
  uint local_320;
  uint local_31c;
  int local_318;
  int local_314;
  int local_310;
  int local_30c;
  int local_308;
  int local_304;
  int local_300;
  int local_2fc;
  int local_2f8;
  int local_2f4;
  string local_2f0;
  undefined1 auStack_2ef [7];
  undefined1 *local_2e8;
  string asStack_2e4 [12];
  string asStack_2d8 [12];
  string asStack_2cc [12];
  string asStack_2c0 [12];
  string asStack_2b4 [12];
  string asStack_2a8 [12];
  string asStack_29c [12];
  string asStack_290 [12];
  string asStack_284 [12];
  menu amStack_278 [12];
  string asStack_26c [12];
  string asStack_260 [12];
  string asStack_254 [12];
  string asStack_248 [12];
  string asStack_23c [12];
  string asStack_230 [12];
  string asStack_224 [12];
  string asStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
  string asStack_1f4 [12];
  string asStack_1e8 [12];
  string asStack_1dc [12];
  string asStack_1d0 [12];
  string asStack_1c4 [12];
  string asStack_1b8 [12];
  string asStack_1ac [12];
  string asStack_1a0 [12];
  string asStack_194 [12];
  string asStack_188 [12];
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  char acStack_158 [256];
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  _pGVar4 = (GeneralOptions *)(longlong)(int)this;
  this_00 = (string *)MenuManager::getProfile(menuManager);
  iVar2 = std::string::compare(this_00,"Default");
  if (iVar2 == 0) {
    std::string::string(asStack_2d8,"Custom");
    local_3d8 = asStack_2d8;
    MenuManager::setProfile(menuManager);
    std::string::~string(asStack_2d8);
  }
  ref2::io::File::File(aFStack_404);
  std::string::string(asStack_2cc,"Settings/GeneralOptions.con");
  local_3d4 = asStack_2cc;
  Setup::getValidSaveSettingsDir(asStack_2c0,setup);
  cVar3 = ref2::io::File::open(aFStack_404,asStack_2c0,0,2,0);
  std::string::~string(asStack_2c0);
  std::string::~string(asStack_2cc);
  if (cVar3 == '\0') {
    iVar2 = MenuManager::getShowProfile(menuManager);
    if ((iVar2 == 0) && (iVar2 = MenuManager::getShowMainProfile(menuManager), iVar2 == 0)) {
      *(undefined4 *)(bfMenu + 0x208) = 4;
    }
    ref2::io::File::~File(aFStack_404);
  }
  else {
    local_3d0 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_3d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3c4 = *(byte **)(local_3d0 + 8);
      local_3c0 = local_3d0;
      local_3bc = local_3c4;
    }
    else {
      local_3c8 = local_3d0 + 1;
      local_3cc = local_3d0;
      local_3c4 = local_3c8;
    }
    local_3b8 = local_3c4;
    local_3b4 = local_3c4;
    ref2::formatString((char *)&local_2f0,"Profiles/%s/%s",local_3c4,"GeneralOptions.con");
    local_3b0 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_3b0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3a4 = *(byte **)(local_3b0 + 8);
      local_3a0 = local_3a4;
    }
    else {
      local_3a8 = local_3b0 + 1;
      local_3ac = local_3b0;
      local_3a4 = local_3a8;
    }
    local_39c = local_3a4;
    local_398 = local_3a4;
    ref2::formatString((char *)asStack_2b4,"rem ** %s **\n");
    ref2::io::File::write(aFStack_404,asStack_2b4);
    std::string::~string(asStack_2b4);
    if ((longlong)(-(((ulonglong)(byte)local_2f0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_390 = local_2e8;
    }
    else {
      local_2e8 = auStack_2ef;
      local_394 = local_2e8;
    }
    local_38c = local_2e8;
    ref2::formatString((char *)asStack_2a8,"run %s\n",local_2e8);
    ref2::io::File::write(aFStack_404,asStack_2a8);
    std::string::~string(asStack_2a8);
    ref2::io::File::close(aFStack_404);
    local_388 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_388 << 0x20) >> 0x27) << 0x20) < 0) {
      local_37c = *(byte **)(local_388 + 8);
      local_378 = local_37c;
    }
    else {
      local_380 = local_388 + 1;
      local_384 = local_388;
      local_378 = local_380;
    }
    local_374 = local_378;
    _sprintf(acStack_158,"%s/%s/%s","Settings/Profiles",local_378,"GeneralOptions.con");
    std::string::string(asStack_29c,acStack_158);
    local_370 = asStack_29c;
    Setup::getValidSaveSettingsDir(asStack_290,setup);
    cVar3 = ref2::io::File::open(aFStack_404,asStack_290,0,2,0);
    std::string::~string(asStack_290);
    std::string::~string(asStack_29c);
    if (cVar3 == '\0') {
      iVar2 = MenuManager::getShowProfile(menuManager);
      if ((iVar2 == 0) && (iVar2 = MenuManager::getShowMainProfile(menuManager), iVar2 == 0)) {
        *(undefined4 *)(bfMenu + 0x208) = 4;
      }
      std::string::~string(&local_2f0);
      ref2::io::File::~File(aFStack_404);
    }
    else {
      ref2::formatString((char *)asStack_284,"rem *** Generated ***\n\n");
      ref2::io::File::write(aFStack_404,asStack_284);
      std::string::~string(asStack_284);
      std::string::string(asStack_2e4,(string *)(this + 8));
      get(amStack_278,*(Ref2System **)(this + 4),*(Data **)(this + 0x14));
      std::string::assign((string *)(this + 8),(string *)amStack_278);
      std::string::~string((string *)amStack_278);
      if (game != (int *)0x0) {
        cVar3 = std::operator==(asStack_2e4,(undefined8)(_pGVar4 + 8));
        if (cVar3 == '\0') {
          if (*(int *)(bfMenu + 0x4c8) != -1) {
            (**(code **)(*game + 0x110))(game,(undefined8)(_pGVar4 + 8));
          }
        }
      }
      std::string::string(asStack_26c,(string *)(this + 8));
      local_36c = asStack_26c;
      setPlayerName(_pGVar4);
      std::string::~string(asStack_26c);
      local_368 = this + 8;
      if ((longlong)(-(((ulonglong)(byte)*local_368 << 0x20) >> 0x27) << 0x20) < 0) {
        local_35c = *(uint *)(this + 0x10);
        _pGVar5 = (GeneralOptions *)(ulonglong)local_35c;
      }
      else {
        local_364 = this + 8;
        _pGVar5 = _pGVar4 + 9;
        local_360 = SUB84(_pGVar5,0);
      }
      local_358 = SUB84(_pGVar5,0);
      ref2::formatString((char *)asStack_260,"game.setPlayerName \"%s\"\n",(undefined8)_pGVar5);
      ref2::io::File::write(aFStack_404,asStack_260);
      std::string::~string(asStack_260);
      setConnection(this,*(int *)(this + 0x18));
      ref2::formatString((char *)asStack_254,"game.setConnection %d\n",
                         (ulonglong)*(uint *)(this + 0x18));
      ref2::io::File::write(aFStack_404,asStack_254);
      std::string::~string(asStack_254);
      setToolTip(_pGVar4,this[0x1c]);
      ref2::formatString((char *)asStack_248,"game.setToolTip %d\n",(ulonglong)(byte)this[0x1c]);
      ref2::io::File::write(aFStack_404,asStack_248);
      std::string::~string(asStack_248);
      setRadioToolTip(_pGVar4,this[0x1d]);
      ref2::formatString((char *)asStack_23c,"game.setRadioToolTip %d\n",(ulonglong)(byte)this[0x1d]
                        );
      ref2::io::File::write(aFStack_404,asStack_23c);
      std::string::~string(asStack_23c);
      local_58 = (longlong)(int)*(float *)(this + 0x20);
      local_50 = (longlong)(int)*(float *)(this + 0x24);
      local_48 = (longlong)(int)*(float *)(this + 0x28);
      setCrossHairColor(this,(int)*(float *)(this + 0x20),(int)*(float *)(this + 0x24),
                        (int)*(float *)(this + 0x28));
      ref2::formatString((char *)asStack_230,"game.setCrossHairColor %f %f %f\n",
                         (ulonglong)(double)*(float *)(this + 0x20) >> 0x20,
                         (ulonglong)(double)*(float *)(this + 0x20) & 0xffffffff,
                         (ulonglong)(double)*(float *)(this + 0x24) >> 0x20,
                         (ulonglong)(double)*(float *)(this + 0x24) & 0xffffffff,
                         (ulonglong)(double)*(float *)(this + 0x28) >> 0x20,
                         (ulonglong)(double)*(float *)(this + 0x28) & 0xffffffff);
      ref2::io::File::write(aFStack_404,asStack_230);
      std::string::~string(asStack_230);
      setStaticMinimap(_pGVar4,this[0x2c]);
      ref2::formatString((char *)asStack_224,"game.setStaticMinimap %d\n",
                         (ulonglong)(byte)this[0x2c]);
      ref2::io::File::write(aFStack_404,asStack_224);
      std::string::~string(asStack_224);
      setMinimapTransparency(this,*(int *)(this + 0x30));
      ref2::formatString((char *)asStack_218,"game.setMinimapTransparency %d\n",
                         (ulonglong)*(uint *)(this + 0x30));
      ref2::io::File::write(aFStack_404,asStack_218);
      std::string::~string(asStack_218);
      setSkirmishPercentageOfBots(this,*(int *)(this + 0x34));
      ref2::formatString((char *)asStack_20c,"game.setSkirmishPercentageOfBots %d\n",
                         (ulonglong)*(uint *)(this + 0x34));
      ref2::io::File::write(aFStack_404,asStack_20c);
      std::string::~string(asStack_20c);
      setSkirmishPercentageOfCpu(this,*(int *)(this + 0x38));
      ref2::formatString((char *)asStack_200,"game.setSkirmishPercentageOfCpu %d\n",
                         (ulonglong)*(uint *)(this + 0x38));
      ref2::io::File::write(aFStack_404,asStack_200);
      std::string::~string(asStack_200);
      setCampaignPercentageOfBots(this,*(int *)(this + 0x3c));
      ref2::formatString((char *)asStack_1f4,"game.setCampaignPercentageOfBots %d\n",
                         (ulonglong)*(uint *)(this + 0x3c));
      ref2::io::File::write(aFStack_404,asStack_1f4);
      std::string::~string(asStack_1f4);
      setCampaignPercentageOfCpu(this,*(int *)(this + 0x40));
      ref2::formatString((char *)asStack_1e8,"game.setCampaignPercentageOfCpu %d\n",
                         (ulonglong)*(uint *)(this + 0x40));
      ref2::io::File::write(aFStack_404,asStack_1e8);
      std::string::~string(asStack_1e8);
      local_400 = menuManager;
      if (*(int *)(menuManager + 0x24) != 0) {
        local_3fc = menuManager;
        local_3f8 = *(int *)(menuManager + 0x24);
        local_34c = (string *)(local_3f8 + 0x128);
        local_354 = local_3f8;
        local_350 = local_3f8;
        local_348 = local_34c;
        std::string::string(asStack_1dc,local_34c);
        local_334 = asStack_1dc;
        local_3ec = *(int *)(menuManager + 0x24);
        local_3f0 = menuManager;
        local_330 = *(undefined4 *)(menuManager + 0x24);
        local_33c = *(undefined4 *)(local_3ec + 0x138);
        local_3f4 = menuManager;
        local_344 = local_3ec;
        local_340 = local_3ec;
        local_338 = local_33c;
        local_32c = local_330;
        InternetMenu::setDefaultIp();
        std::string::~string(asStack_1dc);
      }
      local_3e8 = menuManager;
      local_3e4 = *(int *)(menuManager + 0x24);
      local_3e0 = menuManager;
      local_3dc = *(int *)(menuManager + 0x24);
      local_310 = local_3e4 + 0x128;
      local_320 = *(uint *)(local_3dc + 0x138);
      if ((longlong)(-(((ulonglong)*(byte *)(local_3e4 + 0x128) << 0x20) >> 0x27) << 0x20) < 0) {
        local_2f8 = *(int *)(local_3e4 + 0x130);
        local_2fc = local_2f8;
      }
      else {
        local_2f8 = local_3e4 + 0x129;
        local_304 = local_310;
        local_300 = local_2f8;
      }
      local_328 = local_3dc;
      local_324 = local_3dc;
      local_31c = local_320;
      local_318 = local_3e4;
      local_314 = local_3e4;
      local_30c = local_310;
      local_308 = local_310;
      local_2f4 = local_2f8;
      ref2::formatString((char *)asStack_1d0,"game.setDefaultIp \"%s\" %d\n",local_2f8,
                         (ulonglong)local_320);
      ref2::io::File::write(aFStack_404,asStack_1d0);
      std::string::~string(asStack_1d0);
      ref2::formatString((char *)asStack_1c4,"game.setRadioToolTipColor %f %f %f\n",
                         (ulonglong)(double)*(float *)(this + 0x44) >> 0x20,
                         (ulonglong)(double)*(float *)(this + 0x44) & 0xffffffff,
                         (ulonglong)(double)*(float *)(this + 0x48) >> 0x20,
                         (ulonglong)(double)*(float *)(this + 0x48) & 0xffffffff,
                         (ulonglong)(double)*(float *)(this + 0x4c) >> 0x20,
                         (ulonglong)(double)*(float *)(this + 0x4c) & 0xffffffff);
      ref2::io::File::write(aFStack_404,asStack_1c4);
      std::string::~string(asStack_1c4);
      ref2::formatString((char *)asStack_1b8,"chat.setChatMessageSize %d\n",
                         (ulonglong)*(uint *)(bfMenu + 0x568));
      ref2::io::File::write(aFStack_404,asStack_1b8);
      std::string::~string(asStack_1b8);
      ref2::formatString((char *)asStack_1ac,"chat.setGameInfoMessageSize %d\n",
                         (ulonglong)*(uint *)(bfMenu + 0x56c));
      ref2::io::File::write(aFStack_404,asStack_1ac);
      std::string::~string(asStack_1ac);
      ref2::formatString((char *)asStack_1a0,"chat.setKillMessageSize %d\n",
                         (ulonglong)*(uint *)(bfMenu + 0x570));
      ref2::io::File::write(aFStack_404,asStack_1a0);
      std::string::~string(asStack_1a0);
      ref2::formatString((char *)asStack_194,"chat.setOldChatListStyle %d\n",
                         (ulonglong)*(byte *)(bfMenu + 0x5b4));
      ref2::io::File::write(aFStack_404,asStack_194);
      std::string::~string(asStack_194);
      ref2::formatString((char *)asStack_188,"chat.setOldChatListHistory %d\n",
                         (ulonglong)*(uint *)(bfMenu + 0x5b8));
      ref2::io::File::write(aFStack_404,asStack_188);
      std::string::~string(asStack_188);
      ref2::formatString((char *)asStack_17c,"chat.setIgnoreRadioText %d\n",
                         (ulonglong)*(byte *)(bfMenu + 0x5cc));
      ref2::io::File::write(aFStack_404,asStack_17c);
      std::string::~string(asStack_17c);
      ref2::formatString((char *)asStack_170,"chat.setIgnoreRadioAudio %d\n",
                         (ulonglong)*(byte *)(bfMenu + 0x5cd));
      ref2::io::File::write(aFStack_404,asStack_170);
      std::string::~string(asStack_170);
      ref2::formatString((char *)asStack_164,"chat.setTimeUntilMessageRemoved %f\n",
                         (ulonglong)(double)*(float *)(bfMenu + 0x5b0) >> 0x20,
                         (ulonglong)(double)*(float *)(bfMenu + 0x5b0) & 0xffffffff);
      ref2::io::File::write(aFStack_404,asStack_164);
      std::string::~string(asStack_164);
      ref2::io::File::close(aFStack_404);
      cVar3 = loadGeneralOptions(this);
      lVar1 = MenuManager::getShowProfile(menuManager);
      if ((lVar1 == 0) && (lVar1 = MenuManager::getShowMainProfile(menuManager), lVar1 == 0)) {
        if (cVar3 == '\0') {
          *(undefined4 *)(bfMenu + 0x208) = 4;
        }
        else {
          *(undefined4 *)(bfMenu + 0x208) = 3;
        }
      }
      std::string::~string(asStack_2e4);
      std::string::~string(&local_2f0);
      ref2::io::File::~File(aFStack_404);
    }
  }
  return 1;
}


