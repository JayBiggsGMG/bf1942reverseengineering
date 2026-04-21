/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::saveVideoOptions
 * Entry: 004a28d8
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* dice::bf::menu::VideoOptions::saveVideoOptions() */

undefined1 __thiscall dice::bf::menu::VideoOptions::saveVideoOptions(VideoOptions *this)

{
  string *this_00;
  longlong lVar1;
  char cVar4;
  int iVar3;
  undefined8 uVar2;
  char cVar5;
  File aFStack_410 [4];
  uint local_40c;
  uint local_408;
  uint local_404;
  uint local_400;
  File aFStack_3fc [4];
  uint local_3f8;
  uint local_3f4;
  uint local_3f0 [2];
  string *local_3e8;
  string *local_3e4;
  byte *local_3e0;
  byte *local_3dc;
  byte *local_3d8;
  byte *local_3d4;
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
  undefined1 *local_3a4;
  undefined1 *local_3a0;
  undefined1 *local_39c;
  byte *local_398;
  byte *local_394;
  byte *local_390;
  byte *local_38c;
  byte *local_388;
  byte *local_384;
  string *local_380;
  char *local_37c;
  char *local_378;
  char *local_374;
  char *local_370;
  char *local_36c;
  char *local_368;
  string *local_364;
  string *local_360;
  string *local_35c;
  char *local_358;
  char *local_354;
  char *local_350;
  char *local_34c;
  char *local_348;
  char *local_344;
  string local_340;
  undefined1 auStack_33f [7];
  undefined1 *local_338;
  string local_334;
  char acStack_333 [7];
  char *local_32c;
  string asStack_328 [12];
  string local_31c;
  char acStack_31b [7];
  char *local_314;
  string asStack_310 [12];
  string asStack_304 [12];
  string asStack_2f8 [12];
  string asStack_2ec [12];
  string asStack_2e0 [12];
  string asStack_2d4 [12];
  string asStack_2c8 [12];
  string asStack_2bc [12];
  string asStack_2b0 [12];
  string asStack_2a4 [12];
  string asStack_298 [12];
  string asStack_28c [12];
  string asStack_280 [12];
  string asStack_274 [12];
  string asStack_268 [12];
  string asStack_25c [12];
  string asStack_250 [12];
  string asStack_244 [12];
  string asStack_238 [12];
  string asStack_22c [12];
  string asStack_220 [12];
  string asStack_214 [12];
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
  GameDisplayInfo aGStack_178 [8];
  undefined2 local_170;
  undefined2 local_16e;
  undefined2 local_16c;
  int local_168;
  char acStack_158 [256];
  undefined4 local_58;
  uint uStack_54;
  
  this_00 = (string *)MenuManager::getProfile(menuManager);
  lVar1 = std::string::compare(this_00,"Default");
  if (lVar1 == 0) {
    std::string::string(asStack_310,"Custom");
    local_3e8 = asStack_310;
    MenuManager::setProfile(menuManager);
    std::string::~string(asStack_310);
  }
  ref2::io::File::File(aFStack_410);
  std::string::string(asStack_304,"Settings/Video.con");
  local_3e4 = asStack_304;
  Setup::getValidSaveSettingsDir(asStack_2f8,setup);
  cVar4 = ref2::io::File::open(aFStack_410,asStack_2f8,0,2,0);
  std::string::~string(asStack_2f8);
  std::string::~string(asStack_304);
  if (cVar4 == '\0') {
    iVar3 = MenuManager::getShowProfile(menuManager);
    if ((iVar3 == 0) && (lVar1 = MenuManager::getShowMainProfile(menuManager), lVar1 == 0)) {
      *(undefined4 *)(bfMenu + 0x208) = 4;
    }
    ref2::io::File::~File(aFStack_410);
  }
  else {
    local_3e0 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_3e0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3d4 = *(byte **)(local_3e0 + 8);
      local_3d0 = local_3e0;
      local_3cc = local_3d4;
    }
    else {
      local_3d8 = local_3e0 + 1;
      local_3dc = local_3e0;
      local_3d4 = local_3d8;
    }
    local_3c8 = local_3d4;
    local_3c4 = local_3d4;
    ref2::formatString((char *)&local_340,"Profiles/%s/%s",local_3d4,"Video.con");
    local_3c0 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_3c0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3b4 = *(byte **)(local_3c0 + 8);
      local_3b0 = local_3b4;
    }
    else {
      local_3b8 = local_3c0 + 1;
      local_3bc = local_3c0;
      local_3b4 = local_3b8;
    }
    local_3ac = local_3b4;
    local_3a8 = local_3b4;
    ref2::formatString((char *)asStack_2ec,"rem ** %s **\n");
    ref2::io::File::write(aFStack_410,asStack_2ec);
    std::string::~string(asStack_2ec);
    if ((longlong)(-(((ulonglong)(byte)local_340 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3a0 = local_338;
    }
    else {
      local_338 = auStack_33f;
      local_3a4 = local_338;
    }
    local_39c = local_338;
    ref2::formatString((char *)asStack_2e0,"run %s\n",local_338);
    ref2::io::File::write(aFStack_410,asStack_2e0);
    std::string::~string(asStack_2e0);
    ref2::io::File::close(aFStack_410);
    local_398 = (byte *)MenuManager::getProfile(menuManager);
    if ((longlong)(-(((ulonglong)*local_398 << 0x20) >> 0x27) << 0x20) < 0) {
      local_38c = *(byte **)(local_398 + 8);
      local_388 = local_38c;
    }
    else {
      local_390 = local_398 + 1;
      local_394 = local_398;
      local_388 = local_390;
    }
    local_384 = local_388;
    _sprintf(acStack_158,"%s/%s/%s","Settings/Profiles",local_388,"Video.con");
    std::string::string(asStack_2d4,acStack_158);
    local_380 = asStack_2d4;
    Setup::getValidSaveSettingsDir(asStack_2c8,setup);
    cVar4 = ref2::io::File::open(aFStack_410,asStack_2c8,0,2,0);
    std::string::~string(asStack_2c8);
    std::string::~string(asStack_2d4);
    if (cVar4 == '\0') {
      iVar3 = MenuManager::getShowProfile(menuManager);
      if ((iVar3 == 0) && (iVar3 = MenuManager::getShowMainProfile(menuManager), iVar3 == 0)) {
        *(undefined4 *)(bfMenu + 0x208) = 4;
      }
      std::string::~string(&local_340);
      ref2::io::File::~File(aFStack_410);
    }
    else {
      ref2::formatString((char *)asStack_2bc,"rem *** Generated ***\n\n");
      ref2::io::File::write(aFStack_410,asStack_2bc);
      std::string::~string(asStack_2bc);
      local_40c = 800;
      local_404 = 0x20;
      local_408 = 600;
      local_400 = 0;
      *(undefined4 *)(this + 0x54) = 0;
      meme::BfListBoxData::getActiveCellData((int)&local_334);
      cVar4 = Setup::getAllowAllRefreshRates(setup);
      if (cVar4 == '\0') {
        if ((longlong)(-(((ulonglong)(byte)local_334 << 0x20) >> 0x27) << 0x20) < 0) {
          local_36c = local_32c;
        }
        else {
          local_32c = acStack_333;
          local_370 = local_32c;
        }
        local_368 = local_32c;
        _sscanf(local_32c,"%dx%dx%d",&local_40c,&local_408,&local_404);
      }
      else {
        if ((longlong)(-(((ulonglong)(byte)local_334 << 0x20) >> 0x27) << 0x20) < 0) {
          local_378 = local_32c;
        }
        else {
          local_32c = acStack_333;
          local_37c = local_32c;
        }
        local_374 = local_32c;
        _sscanf(local_32c,"%dx%dx%d @ %d",&local_40c,&local_408,&local_404,&local_400);
      }
      GameDisplay::GetPreferences(aGStack_178,(GameDisplayInfo *)0x0);
      local_168 = local_400 << 0x10;
      local_170 = (undefined2)local_40c;
      local_16e = (undefined2)local_408;
      local_16c = (undefined2)local_404;
      GameDisplay::SetPreferences(aGStack_178);
      setGameDisplayMode(this,local_40c,local_408,local_404,local_400);
      ref2::formatString((char *)asStack_2b0,"game.setGameDisplayMode %d %d %d %d\n",
                         (ulonglong)local_40c,(ulonglong)local_408,(ulonglong)local_404,
                         (ulonglong)local_400);
      ref2::io::File::write(aFStack_410,asStack_2b0);
      std::string::~string(asStack_2b0);
      if (*(int *)(this + 8) != *(int *)(this + 0xc)) {
        *(uint *)(this + 0x54) = *(uint *)(this + 0x54) | 2;
      }
      setDetailTexture(this,*(int *)(this + 8));
      ref2::formatString((char *)asStack_2a4,"game.setDetailTexture %d\n",
                         (ulonglong)*(uint *)(this + 8));
      ref2::io::File::write(aFStack_410,asStack_2a4);
      std::string::~string(asStack_2a4);
      setShadows(this,this[0x12]);
      ref2::formatString((char *)asStack_298,"game.setShadows %d\n",(ulonglong)(byte)this[0x12]);
      ref2::io::File::write(aFStack_410,asStack_298);
      std::string::~string(asStack_298);
      setEnvironmentMapping(this,this[0x13]);
      ref2::formatString((char *)asStack_28c,"game.setEnvironmentMapping %d\n",
                         (ulonglong)(byte)this[0x13]);
      ref2::io::File::write(aFStack_410,asStack_28c);
      std::string::~string(asStack_28c);
      setGraphicsQuality(this,*(int *)(this + 0x14));
      ref2::formatString((char *)asStack_280,"game.setGraphicsQuality %d\n",
                         (ulonglong)*(uint *)(this + 0x14));
      ref2::io::File::write(aFStack_410,asStack_280);
      std::string::~string(asStack_280);
      if (this[0x10] != this[0x11]) {
        *(uint *)(this + 0x54) = *(uint *)(this + 0x54) | 4;
      }
      setLightmaps(this,this[0x10]);
      ref2::formatString((char *)asStack_274,"game.setLightmaps %d\n",(ulonglong)(byte)this[0x10]);
      ref2::io::File::write(aFStack_410,asStack_274);
      std::string::~string(asStack_274);
      setRenderWhenSpawnMenu(this,this[0x28]);
      ref2::formatString((char *)asStack_268,"game.setRenderWhenSpawnMenu %d\n",
                         (ulonglong)(byte)this[0x28]);
      ref2::io::File::write(aFStack_410,asStack_268);
      std::string::~string(asStack_268);
      setMenuViewdistance(this,*(int *)(this + 0x18));
      if (*(float *)(this + 0x1c) != -1.0) {
        local_58 = 0x43300000;
        uStack_54 = *(uint *)(this + 0x18) ^ 0x80000000;
        Setup::setViewDistance
                  (setup,*(float *)(this + 0x1c) *
                         ((float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0) /
                         100.0));
      }
      ref2::formatString((char *)asStack_25c,"game.setMenuViewdistance %d\n",
                         (ulonglong)*(uint *)(this + 0x18));
      ref2::io::File::write(aFStack_410,asStack_25c);
      std::string::~string(asStack_25c);
      setEffectsQuality(this,*(int *)(this + 0x20));
      ref2::formatString((char *)asStack_250,"game.setEffectsQuality %d\n",
                         (ulonglong)*(uint *)(this + 0x20));
      ref2::io::File::write(aFStack_410,asStack_250);
      std::string::~string(asStack_250);
      setPerformance(this,*(int *)(this + 0x24));
      ref2::formatString((char *)asStack_244,"game.setPerformance %d\n",
                         (ulonglong)*(uint *)(this + 0x24));
      ref2::io::File::write(aFStack_410,asStack_244);
      std::string::~string(asStack_244);
      ref2::io::File::close(aFStack_410);
      cVar4 = loadVideoOptions(this);
      if (*(int *)(this + 0x24) == 1) {
        std::string::string(asStack_238,"/");
        local_364 = asStack_238;
        std::operator+((char *)asStack_22c,(string *)"Settings/Profiles");
        uVar2 = MenuManager::getProfile(menuManager);
        std::operator+(asStack_220,asStack_22c,uVar2);
        std::string::string(asStack_214,"/");
        local_360 = asStack_214;
        std::operator+(asStack_208,asStack_220);
        std::operator+(asStack_328,(char *)asStack_208);
        std::string::~string(asStack_208);
        std::string::~string(asStack_214);
        std::string::~string(asStack_220);
        std::string::~string(asStack_22c);
        std::string::~string(asStack_238);
        ref2::io::File::File(aFStack_3fc);
        std::string::string(asStack_1fc,asStack_328);
        local_35c = asStack_1fc;
        Setup::getValidSaveSettingsDir(asStack_1f0,setup);
        cVar5 = ref2::io::File::open(aFStack_3fc,asStack_1f0,0,2,0);
        std::string::~string(asStack_1f0);
        std::string::~string(asStack_1fc);
        if (cVar5 == '\0') {
          ref2::io::File::~File(aFStack_3fc);
          std::string::~string(asStack_328);
          std::string::~string(&local_334);
          std::string::~string(&local_340);
          ref2::io::File::~File(aFStack_410);
          return 1;
        }
        local_3f8 = 800;
        local_3f4 = 600;
        local_3f0[0] = 0x20;
        local_3f0[1] = 0;
        ref2::formatString((char *)asStack_1e4,"rem *** Video Performance Custom ***\n\n");
        ref2::io::File::write(aFStack_3fc,asStack_1e4);
        std::string::~string(asStack_1e4);
        meme::BfListBoxData::getActiveCellData((int)&local_31c);
        cVar5 = Setup::getAllowAllRefreshRates(setup);
        if (cVar5 == '\0') {
          if ((longlong)(-(((ulonglong)(byte)local_31c << 0x20) >> 0x27) << 0x20) < 0) {
            local_348 = local_314;
          }
          else {
            local_314 = acStack_31b;
            local_34c = local_314;
          }
          local_344 = local_314;
          _sscanf(local_314,"%dx%dx%d",&local_3f8,&local_3f4,local_3f0);
        }
        else {
          if ((longlong)(-(((ulonglong)(byte)local_31c << 0x20) >> 0x27) << 0x20) < 0) {
            local_354 = local_314;
          }
          else {
            local_314 = acStack_31b;
            local_358 = local_314;
          }
          local_350 = local_314;
          _sscanf(local_314,"%dx%dx%d @ %d",&local_3f8,&local_3f4,local_3f0,local_3f0 + 1);
        }
        ref2::formatString((char *)asStack_1d8,"game.setGameDisplayMode %d %d %d\n",
                           (ulonglong)local_3f8,(ulonglong)local_3f4,(ulonglong)local_3f0[0]);
        ref2::io::File::write(aFStack_3fc,asStack_1d8);
        std::string::~string(asStack_1d8);
        ref2::formatString((char *)asStack_1cc,"game.setDetailTexture %d\n",
                           (ulonglong)*(uint *)(this + 8));
        ref2::io::File::write(aFStack_3fc,asStack_1cc);
        std::string::~string(asStack_1cc);
        ref2::formatString((char *)asStack_1c0,"game.setShadows %d\n",(ulonglong)(byte)this[0x12]);
        ref2::io::File::write(aFStack_3fc,asStack_1c0);
        std::string::~string(asStack_1c0);
        ref2::formatString((char *)asStack_1b4,"game.setEnvironmentMapping %d\n",
                           (ulonglong)(byte)this[0x13]);
        ref2::io::File::write(aFStack_3fc,asStack_1b4);
        std::string::~string(asStack_1b4);
        ref2::formatString((char *)asStack_1a8,"game.setGraphicsQuality %d\n",
                           (ulonglong)*(uint *)(this + 0x14));
        ref2::io::File::write(aFStack_3fc,asStack_1a8);
        std::string::~string(asStack_1a8);
        ref2::formatString((char *)asStack_19c,"game.setLightmaps %d\n",(ulonglong)(byte)this[0x10])
        ;
        ref2::io::File::write(aFStack_3fc,asStack_19c);
        std::string::~string(asStack_19c);
        ref2::formatString((char *)asStack_190,"game.setMenuViewdistance %d\n",
                           (ulonglong)*(uint *)(this + 0x18));
        ref2::io::File::write(aFStack_3fc,asStack_190);
        std::string::~string(asStack_190);
        ref2::formatString((char *)asStack_184,"game.setEffectsQuality %d\n",
                           (ulonglong)*(uint *)(this + 0x20));
        ref2::io::File::write(aFStack_3fc,asStack_184);
        std::string::~string(asStack_184);
        std::string::~string(&local_31c);
        ref2::io::File::~File(aFStack_3fc);
        std::string::~string(asStack_328);
      }
      lVar1 = MenuManager::getShowProfile(menuManager);
      if ((lVar1 == 0) && (iVar3 = MenuManager::getShowMainProfile(menuManager), iVar3 == 0)) {
        if (cVar4 == '\0') {
          *(undefined4 *)(bfMenu + 0x208) = 4;
        }
        else {
          *(undefined4 *)(bfMenu + 0x208) = 3;
        }
      }
      applyVideoOptions(this);
      std::string::~string(&local_334);
      std::string::~string(&local_340);
      ref2::io::File::~File(aFStack_410);
    }
  }
  return 1;
}


