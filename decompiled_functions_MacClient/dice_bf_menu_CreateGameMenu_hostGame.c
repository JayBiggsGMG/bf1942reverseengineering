/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::hostGame
 * Entry: 004b16fc
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::hostGame() */

undefined1 __thiscall dice::bf::menu::CreateGameMenu::hostGame(CreateGameMenu *this)

{
  Setup SVar1;
  Setup *pSVar2;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar3;
  char cVar7;
  uint uVar8;
  undefined4 local_4e0;
  int local_4dc;
  int local_4d8;
  int local_4d4;
  CampaignEntry *local_4d0;
  int local_4cc;
  int local_4c8;
  int local_4c4;
  int local_4c0;
  int local_4bc;
  int local_4b8;
  int local_4b4;
  int *local_4b0;
  string *local_4ac;
  int local_4a8;
  string *local_4a4;
  int local_4a0;
  int local_49c;
  int local_498;
  int local_494;
  int local_490;
  int local_48c;
  int local_488;
  int local_484;
  undefined4 local_480;
  string *local_47c;
  int local_478;
  int local_474;
  int local_470;
  int local_46c;
  int local_468;
  int local_464;
  int local_460;
  int local_45c;
  CreateGameMenu *local_458;
  CreateGameMenu *local_454;
  uint local_450;
  CreateGameMenu *local_44c;
  CreateGameMenu *local_448;
  uint local_444;
  string *local_440;
  string *local_43c;
  Debug *local_438;
  string *local_434;
  string *local_430;
  GeneralOptions *local_42c;
  GeneralOptions *local_428;
  string *local_424;
  string *local_420;
  int local_41c;
  int local_418;
  int local_414;
  int local_410;
  int local_40c;
  undefined1 *local_408;
  undefined1 *local_404;
  undefined1 *local_400;
  undefined1 *local_3fc;
  undefined1 *local_3f8;
  undefined1 *local_3f4;
  undefined1 *local_3f0;
  undefined1 *local_3ec;
  string *local_3e8;
  int local_3e4;
  int local_3e0;
  int local_3dc;
  int local_3d8;
  int local_3d4;
  int local_3d0;
  int *local_3cc;
  int *local_3c8;
  undefined1 *local_3c4;
  undefined1 *local_3c0;
  undefined1 *local_3bc;
  undefined1 *local_3b8;
  undefined1 *local_3b4;
  undefined1 *local_3b0;
  undefined1 *local_3ac;
  undefined1 *local_3a8;
  int local_3a4;
  int local_3a0;
  int local_39c;
  int local_398;
  int *local_394;
  int *local_390;
  int *local_38c;
  CampaignEntry *local_388;
  CampaignEntry *local_384;
  string *local_380;
  BfLoadMenu *local_37c;
  BfLoadMenu *local_378;
  undefined1 *local_374;
  undefined1 *local_370;
  undefined1 *local_36c;
  undefined1 *local_368;
  undefined1 *local_364;
  undefined1 *local_360;
  undefined1 *local_35c;
  undefined1 *local_358;
  undefined1 *local_354;
  undefined1 *local_350;
  undefined1 *local_34c;
  undefined1 *local_348;
  undefined1 *local_344;
  undefined1 *local_340;
  undefined1 *local_33c;
  string *local_338;
  string *local_334;
  string *local_330;
  string *local_32c;
  string asStack_328 [12];
  string local_31c;
  undefined1 auStack_31b [7];
  undefined1 *local_314;
  string local_310;
  undefined1 auStack_30f [7];
  undefined1 *local_308;
  string local_304;
  undefined1 auStack_303 [7];
  undefined1 *local_2fc;
  string asStack_2f8 [12];
  menu amStack_2ec [12];
  menu amStack_2e0 [12];
  string asStack_2d4 [12];
  string asStack_2c8 [12];
  string asStack_2bc [12];
  string asStack_2b0 [12];
  string asStack_2a4 [12];
  string local_298;
  undefined1 auStack_297 [7];
  undefined1 *local_290;
  string asStack_28c [12];
  string asStack_280 [12];
  string asStack_274 [12];
  string local_268;
  undefined1 auStack_267 [7];
  undefined1 *local_260;
  string asStack_25c [12];
  string asStack_250 [12];
  string asStack_244 [12];
  wstring awStack_238 [12];
  string asStack_22c [12];
  wstring awStack_220 [12];
  string asStack_214 [12];
  string asStack_208 [12];
  string asStack_1fc [12];
  string asStack_1f0 [16];
  char acStack_1e0 [256];
  Debug aDStack_e0 [32];
  ostream aoStack_c0 [192];
  
  get(amStack_2ec,*(Ref2System **)(this + 4),*(Data **)(this + 0x24));
  std::string::assign((string *)(this + 0x18),(string *)amStack_2ec);
  std::string::~string((string *)amStack_2ec);
  get(amStack_2e0,*(Ref2System **)(this + 4),*(Data **)(this + 0x50));
  std::string::assign((string *)(this + 0x44),(string *)amStack_2e0);
  std::string::~string((string *)amStack_2e0);
  local_458 = this + 0x18;
  if ((longlong)(-(((ulonglong)(byte)this[0x18] << 0x20) >> 0x27) << 0x20) < 0) {
    local_44c = this + 0x18;
    local_450 = *(uint *)(this + 0x1c);
    local_448 = this + 0x1c;
  }
  else {
    local_454 = this + 0x18;
    local_450 = (byte)this[0x18] & 0x7f;
  }
  local_444 = local_450;
  if (local_450 == 0) {
    local_4e0 = 0x100;
    iVar4 = _GetComputerNameA(acStack_1e0,&local_4e0);
    if (iVar4 == 0) {
      std::string::string(asStack_2d4,"");
      std::string::string(asStack_2c8,"");
      local_440 = asStack_2c8;
      local_43c = asStack_2d4;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e0,4,local_43c,0);
      local_438 = aDStack_e0;
      std::operator<<(aoStack_c0,"Unable to retrive computername");
      ref2::Debug::~Debug(aDStack_e0);
      std::string::~string(asStack_2c8);
      std::string::~string(asStack_2d4);
    }
    std::string::assign((string *)(this + 0x18),acStack_1e0);
  }
  local_4dc = std::string::find((string *)(this + 0x44)," ",0);
  if (0 < local_4dc) {
    std::string::string(asStack_2bc,"ERROR_PASSWORD");
    local_434 = asStack_2bc;
    BfMenu::showErrorDialog(bfMenu);
    std::string::~string(asStack_2bc);
    BfMenu::playMenuInvalid(bfMenu);
    return 0;
  }
  if (*(int *)(this + 0x3c) < 1) {
    std::string::string(asStack_2b0,"ERROR_MAX_PLAYERS");
    local_430 = asStack_2b0;
    BfMenu::showErrorDialog(bfMenu);
    std::string::~string(asStack_2b0);
    BfMenu::playMenuInvalid(bfMenu);
    return 0;
  }
  local_42c = *(GeneralOptions **)(menuManager + 0xc);
  local_4b8 = menuManager;
  local_428 = local_42c;
  GeneralOptions::saveGeneralOptionsFromCode(local_42c);
  Setup::clearMapList(setup);
  iVar4 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x80));
  if (iVar4 == 0) {
    std::string::string(asStack_2a4,"ERROR_SERVER_LIST");
    local_424 = asStack_2a4;
    BfMenu::showErrorDialog(bfMenu);
    std::string::~string(asStack_2a4);
    BfMenu::playMenuInvalid(bfMenu);
    return 0;
  }
  local_4a4 = asStack_328;
  for (uVar8 = 0; uVar8 < 3; uVar8 = uVar8 + 1) {
    *(undefined4 *)(local_4a4 + uVar8 * 4) = 0;
  }
  iVar4 = *(int *)(this + 0x8c);
  local_420 = local_4a4;
  if (iVar4 == 3) {
    std::string::assign(asStack_328,"GPM_TDM");
    goto LAB_004b1a44;
  }
  if (iVar4 < 3) {
    if (iVar4 == 1) {
      std::string::assign(asStack_328,"GPM_CTF");
      goto LAB_004b1a44;
    }
  }
  else {
    if (iVar4 == 5) {
      std::string::assign(asStack_328,"GPM_OBJECTIVEMODE");
      goto LAB_004b1a44;
    }
    if (iVar4 < 5) {
      std::string::assign(asStack_328,"GPM_COOP");
      goto LAB_004b1a44;
    }
  }
  std::string::assign(asStack_328,"GPM_CQ");
LAB_004b1a44:
  for (iVar4 = 0; iVar5 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x80)),
      iVar4 < iVar5; iVar4 = iVar4 + 1) {
    meme::BfListBoxData::getCellData((int)&local_31c,*(int *)(this + 0x80));
    local_478 = levelManager;
    local_4a0 = levelManager + 8;
    local_414 = levelManager + 0xc;
    local_4d8 = *(int *)(levelManager + 0x10);
    local_4cc = local_4d8;
    local_49c = local_4d8;
    local_468 = local_4d8;
    local_41c = local_4a0;
    local_418 = local_4a0;
    while( true ) {
      local_474 = levelManager;
      local_498 = levelManager + 8;
      local_4c8 = levelManager + 0xc;
      local_494 = local_4c8;
      local_464 = local_4c8;
      local_3e4 = local_498;
      local_3e0 = local_498;
      local_3dc = local_4c8;
      if (local_4d8 == local_4c8) break;
      local_410 = local_4d8 + 8;
      local_40c = local_410;
      Level::getName();
      if ((longlong)(-(((ulonglong)(byte)local_31c << 0x20) >> 0x27) << 0x20) < 0) {
        local_400 = local_314;
        local_404 = local_314;
      }
      else {
        local_408 = auStack_31b;
        local_404 = local_408;
      }
      local_3fc = local_404;
      if ((longlong)(-(((ulonglong)(byte)local_298 << 0x20) >> 0x27) << 0x20) < 0) {
        local_3f0 = local_290;
        local_3f4 = local_290;
      }
      else {
        local_3f8 = auStack_297;
        local_3f4 = local_3f8;
      }
      local_3ec = local_3f4;
      uVar6 = _stricmp(local_3f4,local_404);
      std::string::~string(&local_298);
      if ((char)((ulonglong)(LZCOUNT(uVar6) << 0x20) >> 0x25) != '\0') {
        Level::getFilename();
        std::string::string(asStack_280,asStack_328);
        Level::getMapId();
        local_3e8 = asStack_280;
        Setup::addLevel(setup,asStack_28c,local_3e8,asStack_274);
        std::string::~string(asStack_274);
        std::string::~string(asStack_280);
        std::string::~string(asStack_28c);
        break;
      }
      local_4d8 = *(int *)(local_4d8 + 4);
    }
    std::string::~string(&local_31c);
  }
  meme::BfListBoxData::getCellData((int)&local_310,*(int *)(this + 0x80));
  iVar4 = 0;
  local_470 = levelManager;
  local_490 = levelManager + 8;
  local_3d0 = levelManager + 0xc;
  local_4d4 = *(int *)(levelManager + 0x10);
  local_4c4 = local_4d4;
  local_48c = local_4d4;
  local_460 = local_4d4;
  local_3d8 = local_490;
  local_3d4 = local_490;
  while( true ) {
    local_46c = levelManager;
    local_488 = levelManager + 8;
    local_4c0 = levelManager + 0xc;
    local_484 = local_4c0;
    local_45c = local_4c0;
    local_3a4 = local_488;
    local_3a0 = local_488;
    local_39c = local_4c0;
    if (local_4d4 == local_4c0) break;
    local_3cc = (int *)(local_4d4 + 8);
    iVar4 = *local_3cc;
    local_3c8 = local_3cc;
    Level::getName();
    if ((longlong)(-(((ulonglong)(byte)local_310 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3bc = local_308;
      local_3c0 = local_308;
    }
    else {
      local_3c4 = auStack_30f;
      local_3c0 = local_3c4;
    }
    local_3b8 = local_3c0;
    if ((longlong)(-(((ulonglong)(byte)local_268 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3ac = local_260;
      local_3b0 = local_260;
    }
    else {
      local_3b4 = auStack_267;
      local_3b0 = local_3b4;
    }
    local_3a8 = local_3b0;
    uVar6 = _stricmp(local_3b0,local_3c0);
    std::string::~string(&local_268);
    if ((char)((ulonglong)(LZCOUNT(uVar6) << 0x20) >> 0x25) != '\0') break;
    local_4d4 = *(int *)(local_4d4 + 4);
  }
  if (iVar4 != 0) {
    local_4b4 = Setup::getMapList(setup);
    local_398 = local_4b4 + 4;
    local_4b0 = &local_4bc;
    local_394 = &local_4bc;
    local_480 = *(undefined4 *)(local_4b4 + 8);
    local_4d0 = (CampaignEntry *)(local_4bc + 8);
    local_390 = local_394;
    local_38c = local_4b0;
    local_388 = local_4d0;
    local_384 = local_4d0;
    Setup::storeMaplist(setup,local_4d0);
    Setup::setCurrentLevel(setup,local_4d0);
    pSVar2 = setup;
    SVar1 = *(Setup *)(this + 0x40);
    setup[0x2c2] = SVar1;
    pSVar2[0x368] = SVar1;
    Level::getName();
    local_4ac = (string *)(bfMenu + 0x130);
    std::string::assign(local_4ac,asStack_25c);
    std::string::~string(asStack_25c);
    std::string::string(asStack_250,"BRIEFING_LOADING");
    local_380 = asStack_250;
    ref2::Locale::getWideLocale(asStack_244);
    std::operator+(awStack_238,(wchar_t *)asStack_244);
    ref2::Locale::getWideLocale(asStack_22c);
    std::operator+(awStack_220,awStack_238,asStack_22c);
    local_37c = *(BfLoadMenu **)(menuManager + 0x38);
    local_4a8 = menuManager;
    local_378 = local_37c;
    BfLoadMenu::setLevelName(local_37c,awStack_220);
    std::wstring::~wstring(awStack_220);
    std::wstring::~wstring((wstring *)asStack_22c);
    std::wstring::~wstring(awStack_238);
    std::wstring::~wstring((wstring *)asStack_244);
    std::string::~string(asStack_250);
    meme::BfListBoxData::getActiveCellData((int)&local_304);
    if ((longlong)(-(((ulonglong)(byte)local_304 << 0x20) >> 0x27) << 0x20) < 0) {
      local_370 = local_2fc;
      local_36c = local_2fc;
    }
    else {
      local_374 = auStack_303;
      local_36c = local_374;
    }
    iVar4 = _stricmp(local_36c,"CONQUEST");
    if (iVar4 == 0) {
      Setup::setServerGamePlayMode(setup,2);
      *(undefined4 *)(this + 0x8c) = 2;
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_304 << 0x20) >> 0x27) << 0x20) < 0) {
        local_364 = local_2fc;
        local_360 = local_2fc;
      }
      else {
        local_368 = auStack_303;
        local_360 = local_368;
      }
      lVar3 = _stricmp(local_360,"CTF");
      if (lVar3 == 0) {
        Setup::setServerGamePlayMode(setup,1);
        *(undefined4 *)(this + 0x8c) = 1;
      }
      else {
        if ((longlong)(-(((ulonglong)(byte)local_304 << 0x20) >> 0x27) << 0x20) < 0) {
          local_358 = local_2fc;
          local_354 = local_2fc;
        }
        else {
          local_35c = auStack_303;
          local_354 = local_35c;
        }
        lVar3 = _stricmp(local_354,"TDM");
        if (lVar3 == 0) {
          Setup::setServerGamePlayMode(setup,3);
          *(undefined4 *)(this + 0x8c) = 3;
        }
        else {
          if ((longlong)(-(((ulonglong)(byte)local_304 << 0x20) >> 0x27) << 0x20) < 0) {
            local_34c = local_2fc;
            local_348 = local_2fc;
          }
          else {
            local_350 = auStack_303;
            local_348 = local_350;
          }
          iVar4 = _stricmp(local_348,"COOP");
          if (iVar4 == 0) {
            Setup::setServerGamePlayMode(setup,4);
            *(undefined4 *)(this + 0x8c) = 4;
          }
          else {
            if ((longlong)(-(((ulonglong)(byte)local_304 << 0x20) >> 0x27) << 0x20) < 0) {
              local_340 = local_2fc;
            }
            else {
              local_2fc = auStack_303;
              local_344 = local_2fc;
            }
            local_33c = local_2fc;
            lVar3 = _stricmp(local_2fc,"OBJECTIVEMODE");
            if (lVar3 == 0) {
              Setup::setServerGamePlayMode(setup,5);
              *(undefined4 *)(this + 0x8c) = 5;
            }
            else {
              Setup::setServerGamePlayMode(setup,2);
              *(undefined4 *)(this + 0x8c) = 2;
            }
          }
        }
      }
    }
    cVar7 = Setup::checkSetupDotIniOnCD(setup,0);
    if (cVar7 == '\0') {
      local_47c = asStack_2f8;
      for (uVar8 = 0; uVar8 < 3; uVar8 = uVar8 + 1) {
        *(undefined4 *)(local_47c + uVar8 * 4) = 0;
      }
      local_338 = local_47c;
      Setup::getGameId();
      XpackUtils::getXpackCustomGameErrorString(asStack_214,asStack_2f8);
      std::string::~string(asStack_214);
      std::string::string(asStack_208,asStack_2f8);
      local_334 = asStack_208;
      BfMenu::showErrorDialog(bfMenu);
      std::string::~string(asStack_208);
      *(undefined4 *)(bfMenu + 0x4c8) = 0xffffffff;
      std::string::~string(asStack_2f8);
      std::string::~string(&local_304);
      std::string::~string(&local_310);
      std::string::~string(asStack_328);
      return 0;
    }
    *(undefined4 *)(bfMenu + 0x4c8) = 3;
    saveServerSettings(this);
    BfMenu::playMenuOk(bfMenu);
    if ((game == 0) && (this[0x40] == (CreateGameMenu)0x0)) {
      restartStartHost(this);
    }
    else {
      std::string::string(asStack_1fc,"+hostServer 1");
      std::string::string(asStack_1f0,"");
      local_330 = asStack_1f0;
      local_32c = asStack_1fc;
      Setup::restartBf1942exe(setup);
      std::string::~string(asStack_1f0);
      std::string::~string(asStack_1fc);
    }
    std::string::~string(&local_304);
  }
  std::string::~string(&local_310);
  std::string::~string(asStack_328);
  return 1;
}


