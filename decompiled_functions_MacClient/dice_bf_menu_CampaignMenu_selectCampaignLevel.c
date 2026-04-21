/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::selectCampaignLevel
 * Entry: 004a9980
 * Naming: semantic
 */


/* dice::bf::menu::CampaignMenu::selectCampaignLevel() */

undefined1 __thiscall dice::bf::menu::CampaignMenu::selectCampaignLevel(CampaignMenu *this)

{
  int *piVar1;
  undefined4 uVar3;
  string *psVar4;
  char cVar6;
  undefined8 uVar2;
  uint uVar5;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  int *local_434;
  BfMenu *local_430;
  uint local_42c;
  int *local_428;
  int *local_424;
  BfMenu *local_420;
  BfMenu *local_41c;
  BfMenu *local_418;
  BfMenu *local_414;
  BfMenu *local_410;
  BfMenu *local_40c;
  int *local_408;
  int *local_404;
  int *local_400;
  int local_3fc;
  int *local_3f8;
  undefined4 local_3f4;
  int local_3f0;
  string *local_3ec;
  int *local_3e8;
  int *local_3e4;
  int *local_3e0;
  int *local_3dc;
  wstring *local_3d8;
  BfMenu *local_3d4;
  BfMenu *local_3d0;
  BfMenu *local_3cc;
  BfMenu *local_3c8;
  BfMenu *local_3c4;
  BfMenu *local_3c0;
  BfMenu *local_3bc;
  BfMenu *local_3b8;
  BfMenu *local_3b4;
  BfMenu *local_3b0;
  BfMenu *local_3ac;
  BfMenu *local_3a8;
  int *local_3a4;
  int *local_3a0;
  int *local_39c;
  int *local_398;
  BfMenu *local_394;
  BfMenu *local_390;
  BfMenu *local_38c;
  BfMenu *local_388;
  BfMenu *local_384;
  BfMenu *local_380;
  string *local_37c;
  int *local_378;
  int *local_374;
  int *local_370;
  int *local_36c;
  int *local_368;
  string *local_364;
  string *local_360;
  string *local_35c;
  string *local_358;
  undefined1 *local_354;
  undefined1 *local_350;
  undefined1 *local_34c;
  undefined1 *local_348;
  int *local_344;
  int *local_340;
  int *local_33c;
  int local_338;
  int local_334;
  CampaignMenu *local_330;
  CampaignMenu *local_32c;
  CampaignMenu *local_328;
  CampaignMenu *local_324;
  CampaignMenu *local_320;
  CampaignMenu *local_31c;
  CampaignMenu *local_318;
  int local_314;
  int local_310;
  undefined4 local_30c;
  undefined4 local_308;
  string *local_304;
  int local_300;
  int local_2fc;
  wstring *local_2f8;
  int local_2f4;
  int local_2f0;
  string *local_2ec;
  string *local_2e8;
  string *local_2e4;
  string *local_2e0;
  string *local_2dc;
  string *local_2d8;
  string *local_2d4;
  string *local_2d0;
  wstring *local_2cc;
  string *local_2c8;
  string *local_2c4;
  string *local_2c0;
  string *local_2bc;
  BfMenu *local_2b8;
  BfMenu *local_2b4;
  string *local_2b0;
  BfMenu *local_2ac;
  string *local_2a8;
  string *local_2a4;
  BfMenu *local_2a0;
  string *local_29c;
  string local_298 [8];
  string *local_290;
  wstring awStack_28c [12];
  string asStack_280 [12];
  string local_274;
  undefined1 auStack_273 [7];
  undefined1 *local_26c;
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
  wstring awStack_178 [12];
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
  string asStack_70 [16];
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  longlong local_50;
  
  local_3ec = local_298;
  for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
    *(undefined4 *)(local_3ec + uVar5 * 4) = 0;
  }
  local_37c = local_3ec;
  meme::BfListBoxData::getActiveCellData((int)asStack_280);
  std::string::assign(local_298,asStack_280);
  std::string::~string(asStack_280);
  iVar7 = 0;
  local_3a4 = levelManager;
  local_3e8 = levelManager + 2;
  local_370 = levelManager + 3;
  local_434 = (int *)levelManager[4];
  local_428 = local_434;
  local_3e4 = local_434;
  local_39c = local_434;
  local_378 = local_3e8;
  local_374 = local_3e8;
  while( true ) {
    local_3a0 = levelManager;
    local_3e0 = levelManager + 2;
    local_424 = levelManager + 3;
    local_3dc = local_424;
    local_398 = local_424;
    local_344 = local_3e0;
    local_340 = local_3e0;
    local_33c = local_424;
    if (local_434 == local_424) break;
    local_36c = local_434 + 2;
    iVar7 = local_434[2];
    local_368 = local_36c;
    Level::getName();
    if ((longlong)(-(((ulonglong)(byte)local_298[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_35c = local_290;
      local_360 = local_290;
    }
    else {
      local_364 = local_298 + 1;
      local_360 = local_364;
    }
    local_358 = local_360;
    if ((longlong)(-(((ulonglong)(byte)local_274 << 0x20) >> 0x27) << 0x20) < 0) {
      local_34c = local_26c;
      local_350 = local_26c;
    }
    else {
      local_354 = auStack_273;
      local_350 = local_354;
    }
    local_348 = local_350;
    uVar3 = _stricmp(local_350,local_360);
    std::string::~string(&local_274);
    if ((char)((ulonglong)(LZCOUNT(uVar3) << 0x20) >> 0x25) != '\0') break;
    local_434 = (int *)local_434[1];
  }
  piVar1 = levelManager;
  if (iVar7 != 0) {
    *levelManager = iVar7;
    local_408 = piVar1;
    local_338 = *levelManager;
    local_404 = levelManager;
    local_334 = local_338;
    Level::getThumbnail();
    std::string::assign((string *)(this + 0xc),asStack_268);
    std::string::~string(asStack_268);
    local_330 = this + 0xc;
    if ((longlong)(-(((ulonglong)(byte)*local_330 << 0x20) >> 0x27) << 0x20) < 0) {
      local_320 = this + 0xc;
      local_324 = *(CampaignMenu **)(this + 0x14);
      local_31c = local_324;
    }
    else {
      local_32c = this + 0xc;
      local_328 = this + 0xd;
      local_324 = local_328;
    }
    local_318 = local_324;
    (**(code **)(**(int **)(this + 0x18) + 0x44))(*(int **)(this + 0x18),*(undefined4 *)(this + 4));
    meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x4c));
    psVar4 = (string *)MenuManager::getProfile(menuManager);
    std::string::string(asStack_25c,psVar4);
    local_400 = levelManager;
    local_314 = *levelManager;
    local_310 = local_314;
    Level::getFilename();
    local_3fc = *(int *)(this + 8);
    local_304 = asStack_25c;
    local_30c = *(undefined4 *)(local_3fc + 0x10);
    local_308 = local_30c;
    cVar6 = BfMenu::loadPlayerStats(bfMenu,local_304,local_30c,asStack_250);
    std::string::~string(asStack_250);
    std::string::~string(asStack_25c);
    if (cVar6 != '\0') {
      local_3f8 = levelManager;
      local_300 = *levelManager;
      local_2fc = local_300;
      Level::getFilename();
      uVar2 = Setup::getCurrentLevel(setup);
      local_3f4 = (undefined4)uVar2;
      uVar5 = std::operator==(uVar2,asStack_244);
      std::string::~string(asStack_244);
      if ((char)((ulonglong)(LZCOUNT(uVar5 & 0xff) << 0x20) >> 0x25) != '\0') {
        local_3d8 = awStack_28c;
        for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
          *(undefined4 *)(local_3d8 + uVar5 * 4) = 0;
        }
        local_3f0 = *(int *)(this + 8);
        local_2f4 = *(int *)(local_3f0 + 0x10);
        local_2f8 = local_3d8;
        local_2f0 = local_2f4;
        if (*(int *)(bfMenu + 0x8c) == local_2f4) {
          iVar7 = *(int *)(bfMenu + 0x88);
          if (iVar7 == 2) {
            std::string::string(asStack_208,"DEBRIEFING_MAJOR_VICTORY");
            local_2e4 = asStack_208;
            ref2::Locale::getWideLocale(asStack_1fc);
            std::wstring::assign(awStack_28c,(wstring *)asStack_1fc);
            std::wstring::~wstring((wstring *)asStack_1fc);
            std::string::~string(asStack_208);
          }
          else if (iVar7 < 2) {
            if (iVar7 == 0) {
              std::string::string(asStack_238,"DEBRIEFING_DRAW");
              local_2ec = asStack_238;
              ref2::Locale::getWideLocale(asStack_22c);
              std::wstring::assign(awStack_28c,(wstring *)asStack_22c);
              std::wstring::~wstring((wstring *)asStack_22c);
              std::string::~string(asStack_238);
            }
            else if (-1 < iVar7) {
              std::string::string(asStack_220,"DEBRIEFING_MINOR_VICTORY");
              local_2e8 = asStack_220;
              ref2::Locale::getWideLocale(asStack_214);
              std::wstring::assign(awStack_28c,(wstring *)asStack_214);
              std::wstring::~wstring((wstring *)asStack_214);
              std::string::~string(asStack_220);
            }
          }
          else if (iVar7 < 4) {
            std::string::string(asStack_1f0,"DEBRIEFING_TOTAL_VICTORY");
            local_2e0 = asStack_1f0;
            ref2::Locale::getWideLocale(asStack_1e4);
            std::wstring::assign(awStack_28c,(wstring *)asStack_1e4);
            std::wstring::~wstring((wstring *)asStack_1e4);
            std::string::~string(asStack_1f0);
          }
        }
        else {
          iVar7 = *(int *)(bfMenu + 0x88);
          if (iVar7 == 2) {
            std::string::string(asStack_1a8,"DEBRIEFING_MAJOR_DEFEAT");
            local_2d4 = asStack_1a8;
            ref2::Locale::getWideLocale(asStack_19c);
            std::wstring::assign(awStack_28c,(wstring *)asStack_19c);
            std::wstring::~wstring((wstring *)asStack_19c);
            std::string::~string(asStack_1a8);
          }
          else if (iVar7 < 2) {
            if (iVar7 == 0) {
              std::string::string(asStack_1d8,"DEBRIEFING_DRAW");
              local_2dc = asStack_1d8;
              ref2::Locale::getWideLocale(asStack_1cc);
              std::wstring::assign(awStack_28c,(wstring *)asStack_1cc);
              std::wstring::~wstring((wstring *)asStack_1cc);
              std::string::~string(asStack_1d8);
            }
            else if (-1 < iVar7) {
              std::string::string(asStack_1c0,"DEBRIEFING_MINOR_DEFEAT");
              local_2d8 = asStack_1c0;
              ref2::Locale::getWideLocale(asStack_1b4);
              std::wstring::assign(awStack_28c,(wstring *)asStack_1b4);
              std::wstring::~wstring((wstring *)asStack_1b4);
              std::string::~string(asStack_1c0);
            }
          }
          else if (iVar7 < 4) {
            std::string::string(asStack_190,"DEBRIEFING_TOTAL_DEFEAT");
            local_2d0 = asStack_190;
            ref2::Locale::getWideLocale(asStack_184);
            std::wstring::assign(awStack_28c,(wstring *)asStack_184);
            std::wstring::~wstring((wstring *)asStack_184);
            std::string::~string(asStack_190);
          }
        }
        std::wstring::wstring(awStack_178,awStack_28c);
        local_2cc = awStack_178;
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x4c),0);
        std::wstring::~wstring(awStack_178);
        std::string::string(asStack_16c,"");
        local_2c8 = asStack_16c;
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x4c),1);
        std::string::~string(asStack_16c);
        std::string::string(asStack_160,"STATISTICS_SCORE");
        local_2c4 = asStack_160;
        ref2::Locale::getWideLocale(asStack_154);
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x4c),0,asStack_154);
        std::wstring::~wstring((wstring *)asStack_154);
        std::string::~string(asStack_160);
        ref2::formatString((char *)asStack_148,"%d",(ulonglong)*(uint *)(bfMenu + 0x60));
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x4c),1,asStack_148);
        std::string::~string(asStack_148);
        std::string::string(asStack_13c,"STATISTICS_KILLS");
        local_2c0 = asStack_13c;
        ref2::Locale::getWideLocale(asStack_130);
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x4c),0,asStack_130);
        std::wstring::~wstring((wstring *)asStack_130);
        std::string::~string(asStack_13c);
        ref2::formatString((char *)asStack_124,"%d",(ulonglong)*(uint *)(bfMenu + 0x4c));
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x4c),1,asStack_124);
        std::string::~string(asStack_124);
        std::string::string(asStack_118,"STATISTICS_DEATHS");
        local_2bc = asStack_118;
        ref2::Locale::getWideLocale(asStack_10c);
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x4c),0,asStack_10c);
        std::wstring::~wstring((wstring *)asStack_10c);
        std::string::~string(asStack_118);
        ref2::formatString((char *)asStack_100,"%d",(ulonglong)*(uint *)(bfMenu + 0x48));
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x4c),1,asStack_100);
        std::string::~string(asStack_100);
        lVar9 = 0;
        local_3d4 = bfMenu + 0x70;
        local_2b8 = bfMenu + 0x78;
        local_430 = *(BfMenu **)local_2b8;
        local_420 = local_430;
        local_3d0 = local_430;
        local_394 = local_430;
        while( true ) {
          local_3cc = bfMenu + 0x70;
          local_41c = bfMenu + 0x74;
          local_3c8 = local_41c;
          local_390 = local_41c;
          local_2b4 = local_41c;
          if (local_430 == local_41c) break;
          lVar9 = lVar9 + (ulonglong)*(ushort *)(local_430 + 0x18);
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    ((__tree_node_base **)&local_430);
        }
        std::string::string(asStack_f4,"STATISTICS_SHOTS_FIRD");
        local_2b0 = asStack_f4;
        ref2::Locale::getWideLocale(asStack_e8);
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x4c),0,asStack_e8);
        std::wstring::~wstring((wstring *)asStack_e8);
        std::string::~string(asStack_f4);
        ref2::formatString((char *)asStack_dc,"%d",lVar9);
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x4c),1,asStack_dc);
        std::string::~string(asStack_dc);
        lVar8 = 0;
        local_3c4 = bfMenu + 0x7c;
        local_430 = *(BfMenu **)(bfMenu + 0x84);
        local_418 = local_430;
        local_3c0 = local_430;
        local_38c = local_430;
        while( true ) {
          local_3bc = bfMenu + 0x7c;
          local_414 = bfMenu + 0x80;
          local_3b8 = local_414;
          local_388 = local_414;
          local_2ac = local_414;
          if (local_430 == local_414) break;
          lVar8 = lVar8 + (ulonglong)*(ushort *)(local_430 + 0x18);
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    ((__tree_node_base **)&local_430);
        }
        std::string::string(asStack_d0,"STATISTICS_HITS");
        local_2a8 = asStack_d0;
        ref2::Locale::getWideLocale(asStack_c4);
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x4c),0,asStack_c4);
        std::wstring::~wstring((wstring *)asStack_c4);
        std::string::~string(asStack_d0);
        ref2::formatString((char *)asStack_b8,"%d",lVar8);
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x4c),1,asStack_b8);
        std::string::~string(asStack_b8);
        if ((uint)lVar9 == 0) {
          local_42c = 0;
        }
        else {
          uStack_5c = (uint)lVar8 ^ 0x80000000;
          local_60 = 0x43300000;
          uStack_54 = (uint)lVar9 ^ 0x80000000;
          local_58 = 0x43300000;
          local_42c = (uint)(((float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0) /
                             (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0)) *
                            100.0);
          local_50 = (longlong)(int)local_42c;
        }
        std::string::string(asStack_ac,"STATISTICS_HITRATIO");
        local_2a4 = asStack_ac;
        ref2::Locale::getWideLocale(asStack_a0);
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x4c),0,asStack_a0);
        std::wstring::~wstring((wstring *)asStack_a0);
        std::string::~string(asStack_ac);
        ref2::formatString((char *)asStack_94,"%d%c",(ulonglong)local_42c,0x25);
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x4c),1,asStack_94);
        std::string::~string(asStack_94);
        lVar9 = 0;
        local_3b4 = bfMenu + 100;
        local_430 = *(BfMenu **)(bfMenu + 0x6c);
        local_410 = local_430;
        local_3b0 = local_430;
        local_384 = local_430;
        while( true ) {
          local_3ac = bfMenu + 100;
          local_40c = bfMenu + 0x68;
          local_3a8 = local_40c;
          local_380 = local_40c;
          local_2a0 = local_40c;
          if (local_430 == local_40c) break;
          lVar9 = lVar9 + (ulonglong)*(ushort *)(local_430 + 0x18);
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    ((__tree_node_base **)&local_430);
        }
        std::string::string(asStack_88,"STATISTICS_VEHICLES_DESTROYED");
        local_29c = asStack_88;
        ref2::Locale::getWideLocale(asStack_7c);
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x4c),0,asStack_7c);
        std::wstring::~wstring((wstring *)asStack_7c);
        std::string::~string(asStack_88);
        ref2::formatString((char *)asStack_70,"%d",lVar9);
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x4c),1,asStack_70);
        std::string::~string(asStack_70);
        std::wstring::~wstring(awStack_28c);
      }
    }
  }
  BfMenu::playMenuHighLight(bfMenu);
  std::string::~string(local_298);
  return 1;
}


