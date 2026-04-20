/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::paintScoreboard
 * Entry: 0045240c
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::paintScoreboard(dice::ref2::fx::IFont*) */

void dice::bf::menu::Scoreboard::paintScoreboard(IFont *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  Scoreboard *this;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined8 uVar5;
  undefined1 uVar16;
  char cVar17;
  int iVar12;
  string *psVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  char cVar18;
  int *piVar19;
  BfListBoxData *this_00;
  BfListBoxData *pBVar23;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  uint local_378;
  uint local_374;
  int local_36c;
  int local_368;
  int local_35c;
  int local_350;
  int local_34c;
  int local_348;
  int local_344;
  undefined4 local_340;
  int local_33c;
  int local_338;
  int local_334;
  int local_330;
  int local_32c;
  int *local_328;
  int local_324;
  int local_320;
  int local_31c;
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
  int *local_2f0;
  int local_2ec;
  int local_2e8;
  int *local_2e4;
  int local_2e0;
  int local_2dc;
  int local_2d8;
  int local_2d4;
  string *local_2d0;
  uint local_2cc;
  int local_2c8;
  int local_2c4;
  int local_2c0;
  undefined4 local_2bc;
  int local_2b8;
  int local_2b4;
  int local_2b0;
  int local_2ac;
  int local_2a8;
  string *local_2a4;
  string *local_2a0;
  string *local_29c;
  int local_298;
  int *local_294;
  int *local_290;
  undefined4 *local_28c;
  undefined4 *local_288;
  int local_284;
  int local_280;
  int local_27c;
  int local_278;
  string *local_274;
  int local_270;
  int local_26c;
  int local_268;
  int local_264;
  int local_260;
  int *local_25c;
  int *local_258;
  int local_254;
  undefined4 local_250;
  undefined4 local_24c;
  int local_248;
  int local_244;
  int local_240;
  string *local_23c;
  int local_238;
  int local_234;
  int local_230;
  uint local_22c;
  string *local_228;
  string *local_224;
  string *local_220;
  string *local_21c;
  int local_218;
  int local_214;
  int local_210;
  int local_20c;
  int *local_208;
  int *local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  uint local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  uint local_1e4;
  int local_1e0;
  int local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  int local_1c8;
  int local_1c4;
  Controls *local_1c0;
  Controls *local_1bc;
  Controls *local_1b8;
  Controls *local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [12];
  string asStack_144 [12];
  menu amStack_138 [12];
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
  string asStack_78 [120];
  
  this = (Scoreboard *)FUN_007a44cc(param_1);
  if ((ref2::world::scoreManager != (int *)0x0) &&
     (piVar6 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))(), piVar6 != (int *)0x0)) {
    local_378 = 0;
    local_374 = 0;
    iVar7 = (**(code **)(*ref2::world::playerManager + 0x30))();
    local_318 = *(int *)(this + 100);
    local_368 = 0;
    local_2b4 = *(int *)(local_318 + 8);
    bVar4 = false;
    if (local_2b4 == -1) {
      local_314 = *(int *)(this + 0x68);
      local_2ac = *(int *)(local_314 + 8);
      local_2a8 = local_2ac;
      if (local_2ac == -1) {
        *(undefined4 *)(this + 0x4c) = 0xffffffff;
      }
    }
    local_2b0 = local_2b4;
    if (this[0x3d] != (Scoreboard)0x0) {
      meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 100));
      meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x68));
      if (((*(int *)(this + 0x5c) == 2) || (*(int *)(this + 0x5c) == 1)) ||
         (*(int *)(this + 0x5c) == -1)) {
        std::string::string(asStack_198,"VOTEMSG_KICK_INACTIVE");
        local_2a4 = asStack_198;
        ref2::Locale::getWideLocale(asStack_18c);
        setKickVoteActiveMsg(this,asStack_18c);
        std::wstring::~wstring((wstring *)asStack_18c);
        std::string::~string(asStack_198);
      }
    }
    iVar8 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 100));
    iVar9 = (**(code **)(*ref2::world::playerManager + 0x5c))(ref2::world::playerManager,2);
    for (iVar10 = 0; iVar10 < iVar9; iVar10 = iVar10 + 1) {
      for (local_35c = 0; local_35c < 0xf; local_35c = local_35c + 1) {
        if ((this[0x3d] != (Scoreboard)0x0) || (iVar8 < iVar10)) {
          std::string::string(asStack_180,"");
          local_2a0 = asStack_180;
          meme::BfListBoxData::addCellData
                    ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                     0x3ff0000000000000,*(undefined4 *)(this + 100),local_35c);
          std::string::~string(asStack_180);
        }
      }
    }
    iVar9 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x68));
    iVar10 = (**(code **)(*ref2::world::playerManager + 0x5c))(ref2::world::playerManager,1);
    for (iVar12 = 0; iVar12 < iVar10; iVar12 = iVar12 + 1) {
      for (local_350 = 0; local_350 < 0xf; local_350 = local_350 + 1) {
        if ((this[0x3d] != (Scoreboard)0x0) || (iVar9 < iVar12)) {
          std::string::string(asStack_174,"");
          local_29c = asStack_174;
          meme::BfListBoxData::addCellData
                    ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                     0x3ff0000000000000,*(undefined4 *)(this + 0x68),local_350);
          std::string::~string(asStack_174);
        }
      }
    }
    local_34c = 0;
    local_290 = &local_2d4;
    local_298 = iVar7 + 4;
    local_348 = 0;
    local_294 = &local_2d4;
    local_2bc = *(undefined4 *)(iVar7 + 8);
    bVar1 = false;
    local_2c4 = local_2d4;
    local_324 = local_2d4;
    local_36c = local_2d4;
    while( true ) {
      local_208 = &local_2c8;
      local_204 = &local_2c8;
      local_31c = iVar7 + 4;
      local_2c8 = local_31c;
      local_2c0 = local_31c;
      local_2b8 = local_31c;
      local_20c = local_31c;
      if ((local_36c == local_31c) || (((0x65 < local_34c && (0x65 < local_348)) && (bVar1))))
      break;
      local_28c = (undefined4 *)(local_36c + 8);
      local_288 = local_28c;
      piVar11 = (int *)getBFPlayer((IPlayer *)*local_28c);
      if ((((piVar11 == (int *)0x0) ||
           (cVar18 = (**(code **)(*piVar11 + 0x5c))(piVar11), cVar18 != '\0')) ||
          (cVar18 = (**(code **)(*piVar11 + 0x54))(piVar11), cVar18 == '\0')) ||
         (*(char *)(piVar11 + 0x5f) != '\0')) {
        local_284 = piVar11[0x23];
        bVar2 = false;
        if ((local_284 == 2) && (local_34c < 0x65)) {
          piVar19 = &local_34c;
          this_00 = *(BfListBoxData **)(this + 100);
          if (*(char *)((int)piVar11 + 0x89) == '\0') {
            _pBVar23 = (BfListBoxData *)0x3fc5000000000000;
            uVar20 = 0x3fd9400040000000;
            uVar21 = 0x3fe0400000000000;
          }
          else {
            _pBVar23 = (BfListBoxData *)0x3fd5400040000000;
            uVar20 = 0x3fe6200020000000;
            uVar21 = 0x3feb800000000000;
          }
        }
        else {
          piVar19 = &local_348;
          this_00 = *(BfListBoxData **)(this + 0x68);
          if (*(char *)((int)piVar11 + 0x89) == '\0') {
            _pBVar23 = (BfListBoxData *)0x3fe3400000000000;
            uVar20 = 0x3fc7800060000000;
            uVar21 = 0x3fc7800060000000;
          }
          else {
            _pBVar23 = (BfListBoxData *)0x3feb800000000000;
            uVar20 = 0x3fd5400040000000;
            uVar21 = 0x3fd5400040000000;
          }
        }
        uVar22 = 0x3ff0000000000000;
        uVar5 = (**(code **)(*piVar11 + 0x48))(piVar11);
        local_27c = piVar6[0x23];
        local_344 = piVar11[0x23];
        if ((((local_27c == 2) && (0x62 < local_34c)) ||
            ((local_278 = piVar6[0x23], local_278 == 1 && (0x62 < local_348)))) && (!bVar1)) {
          bVar2 = true;
          bVar1 = true;
          piVar11 = piVar6;
        }
        local_2d0 = asStack_1a4;
        local_2cc = 0;
        while (local_2cc < 3) {
          iVar10 = local_2cc * 4;
          local_2cc = local_2cc + 1;
          *(undefined4 *)(local_2d0 + iVar10) = 0;
        }
        local_310 = hudManager;
        local_30c = *(int *)(hudManager + 0x38);
        local_268 = *(int *)(local_30c + 8);
        local_280 = local_344;
        local_274 = local_2d0;
        local_270 = local_30c;
        local_26c = local_30c;
        local_264 = local_268;
        if (local_268 == 0) {
          if (*(char *)((int)piVar11 + 0x89) == '\0') {
            uVar16 = (**(code **)(*piVar11 + 0x5c))(piVar11);
            getDeadKitPicture(asStack_150,this,uVar16);
            std::string::assign(asStack_1a4,asStack_150);
            std::string::~string(asStack_150);
          }
          else {
            local_340 = 0;
            if (piVar11[0x1e] != 0) {
              local_308 = piVar11[0x1e];
              local_25c = *(int **)(local_308 + 0x4c);
              local_260 = local_308;
              local_258 = local_25c;
              iVar10 = (**(code **)(*local_25c + 0xc))();
              if (iVar10 == 0x9493) {
                local_304 = piVar11[0x1e];
                local_340 = *(undefined4 *)(local_304 + 0x250);
                local_254 = local_304;
                local_250 = local_340;
                local_24c = local_340;
              }
            }
            uVar16 = (**(code **)(*piVar11 + 0x5c))(piVar11);
            getKitPicture(asStack_15c,this,local_340,uVar16);
            std::string::assign(asStack_1a4,asStack_15c);
            std::string::~string(asStack_15c);
          }
        }
        else {
          uVar16 = (**(code **)(*piVar11 + 0x5c))(piVar11);
          getDebriefingKitPicture(asStack_168,this,local_368,uVar16);
          std::string::assign(asStack_1a4,asStack_168);
          std::string::~string(asStack_168);
        }
        cVar18 = *(char *)(piVar11 + 0x53);
        if (piVar6 == piVar11) {
          bVar2 = true;
          bVar1 = true;
          if (local_344 == 2) {
            _pBVar23 = (BfListBoxData *)0x3fd99999a0000000;
            uVar20 = 0x3ff0000000000000;
            uVar21 = 0x3ff0000000000000;
            uVar22 = 0x3ff0000000000000;
          }
          else {
            _pBVar23 = (BfListBoxData *)0x3ff0000000000000;
            uVar20 = 0x3fe6666660000000;
            uVar21 = 0x3fe6666660000000;
            uVar22 = 0x3ff0000000000000;
          }
        }
        local_334 = piVar11[0x40];
        local_33c = piVar11[0x3e];
        local_338 = piVar11[0x3f];
        if (((this[0x3c] == (Scoreboard)0x0) || ((int)uVar5 != *(int *)(this + 0x4c))) ||
           (*(int *)(this + 0x48) != local_344)) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        local_248 = local_33c;
        local_244 = local_338;
        local_240 = local_334;
        cVar17 = MenuMapNode::isInBuddyList(*(MenuMapNode **)(bfMenu + 0x4d0),(int)uVar5);
        if (cVar17 != '\0') {
          _pBVar23 = (BfListBoxData *)0x0;
          uVar20 = 0x3ff0000000000000;
          uVar21 = 0;
          uVar22 = 0x3ff0000000000000;
        }
        iVar10 = *piVar19;
        if ((this[0xad] == (Scoreboard)0x0) || (this[0x3d] != (Scoreboard)0x0)) {
          iVar12 = (**(code **)(*piVar11 + 0x48))(piVar11);
          *(int *)(this + iVar12 * 4 + 0xbc) = iVar10;
        }
        else {
          iVar10 = (**(code **)(*piVar11 + 0x48))(piVar11);
          iVar10 = *(int *)(this + iVar10 * 4 + 0xbc);
        }
        std::string::string(asStack_144,asStack_1a4);
        local_23c = asStack_144;
        iVar12 = meme::BfListBoxData::getPictureHandle(this_00,*(undefined4 *)(this + 4));
        meme::BfListBoxData::replaceCellData(this_00,0,iVar10,iVar12,16.0,16.0,0.0,11.0);
        std::string::~string(asStack_144);
        psVar13 = (string *)(**(code **)(*piVar11 + 0x1c))(piVar11);
        stringToWideString(amStack_138,psVar13);
        meme::BfListBoxData::replaceCellData
                  (_pBVar23,uVar20,uVar21,uVar22,this_00,1,iVar10,amStack_138);
        std::wstring::~wstring((wstring *)amStack_138);
        local_238 = piVar11[0x34];
        ref2::formatString((char *)asStack_12c,"%d");
        meme::BfListBoxData::replaceCellData
                  (_pBVar23,uVar20,uVar21,uVar22,this_00,3,iVar10,asStack_12c);
        std::string::~string(asStack_12c);
        local_234 = piVar11[0x2d];
        ref2::formatString((char *)asStack_120,"%d");
        meme::BfListBoxData::replaceCellData
                  (_pBVar23,uVar20,uVar21,uVar22,this_00,4,iVar10,asStack_120);
        std::string::~string(asStack_120);
        local_230 = piVar11[0x2c];
        ref2::formatString((char *)asStack_114,"%d");
        meme::BfListBoxData::replaceCellData
                  (_pBVar23,uVar20,uVar21,uVar22,this_00,5,iVar10,asStack_114);
        std::string::~string(asStack_114);
        local_22c = piVar11[0x29];
        ref2::formatString((char *)asStack_108,"%d",(ulonglong)local_22c);
        meme::BfListBoxData::replaceCellData
                  (_pBVar23,uVar20,uVar21,uVar22,this_00,6,iVar10,asStack_108);
        std::string::~string(asStack_108);
        cVar17 = (**(code **)(*piVar11 + 0x5c))(piVar11);
        if ((cVar17 == '\0') && (cVar17 = BfMenu::isSingleplayerGame(bfMenu), cVar17 == '\0')) {
          ref2::formatString((char *)asStack_f0,"<%d>",uVar5);
          meme::BfListBoxData::replaceCellData
                    (_pBVar23,uVar20,uVar21,uVar22,this_00,7,iVar10,asStack_f0);
          std::string::~string(asStack_f0);
        }
        else {
          std::string::string(asStack_fc,"");
          local_228 = asStack_fc;
          meme::BfListBoxData::replaceCellData
                    ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                     0x3ff0000000000000,this_00,7,iVar10);
          std::string::~string(asStack_fc);
        }
        std::string::string(asStack_e4,"");
        local_224 = asStack_e4;
        meme::BfListBoxData::replaceCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,this_00,8,iVar10);
        std::string::~string(asStack_e4);
        std::string::string(asStack_d8,"");
        local_220 = asStack_d8;
        meme::BfListBoxData::replaceCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,this_00,9,iVar10);
        std::string::~string(asStack_d8);
        std::string::string(asStack_cc,"");
        local_21c = asStack_cc;
        meme::BfListBoxData::replaceCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,this_00,10,iVar10,local_21c);
        std::string::~string(asStack_cc);
        getMedalPicture((int)asStack_c0,(int)this,1,2,local_33c);
        iVar12 = meme::BfListBoxData::getPictureHandle(this_00,*(undefined4 *)(this + 4),asStack_c0)
        ;
        meme::BfListBoxData::replaceCellData(this_00,0xb,iVar10,iVar12,8.0,8.0,340.0,6.0);
        std::string::~string(asStack_c0);
        getMedalPicture((int)asStack_b4,(int)this,2,2,local_33c);
        iVar12 = meme::BfListBoxData::getPictureHandle(this_00,*(undefined4 *)(this + 4),asStack_b4)
        ;
        meme::BfListBoxData::replaceCellData(this_00,0xc,iVar10,iVar12,8.0,8.0,350.0,6.0);
        std::string::~string(asStack_b4);
        getMedalPicture((int)asStack_a8,(int)this,3,2,local_33c);
        iVar12 = meme::BfListBoxData::getPictureHandle(this_00,*(undefined4 *)(this + 4),asStack_a8)
        ;
        meme::BfListBoxData::replaceCellData(this_00,0xd,iVar10,iVar12,8.0,8.0,360.0,6.0);
        std::string::~string(asStack_a8);
        ref2::formatString((char *)asStack_9c,"%d",uVar5);
        meme::BfListBoxData::replaceCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,this_00,0xe,iVar10,asStack_9c);
        std::string::~string(asStack_9c);
        if (bVar2) {
          meme::BfListBoxData::addBackgroundToRow
                    (this_00,iVar10,0.0,0.0,0.0,0.5,10.0,-11.0,16.0,-20.0);
        }
        else if (cVar18 == '\0') {
          meme::BfListBoxData::addBackgroundToRow
                    (this_00,iVar10,0.0,0.0,0.0,0.0,10.0,-11.0,16.0,-20.0);
        }
        else {
          meme::BfListBoxData::addBackgroundToRow
                    (this_00,iVar10,0.0390625,0.2460938,0.34375,0.5,10.0,-11.0,16.0,-20.0);
        }
        if (bVar3) {
          bVar4 = true;
          meme::BfListBoxData::addBackgroundToRow
                    (this_00,iVar10,0.0,0.1875,0.539,0.8,10.0,-11.0,16.0,-20.0);
        }
        *piVar19 = *piVar19 + 1;
        local_218 = piVar11[0x23];
        if (local_218 == 2) {
          local_214 = piVar11[0x29];
          local_378 = local_378 + local_214;
        }
        else {
          local_210 = piVar11[0x29];
          local_374 = local_374 + local_210;
        }
        local_368 = local_368 + 1;
        std::string::~string(asStack_1a4);
      }
      local_320 = local_36c;
      local_36c = *(int *)(local_36c + 4);
    }
    if (this[0xad] == (Scoreboard)0x0) {
      if ((this[0x3d] == (Scoreboard)0x0) && (local_34c < iVar8)) {
        for (local_330 = local_34c; local_330 < iVar8; local_330 = local_330 + 1) {
          meme::BfListBoxData::removeRow(*(BfListBoxData **)(this + 100),local_330);
        }
      }
      if ((this[0x3d] == (Scoreboard)0x0) && (local_348 < iVar9)) {
        for (local_32c = local_348; local_32c < iVar9; local_32c = local_32c + 1) {
          meme::BfListBoxData::removeRow(*(BfListBoxData **)(this + 0x68),local_32c);
        }
      }
    }
    iVar7 = meme::BfListBoxData::getVisibleCount(*(BfListBoxData **)(this + 100));
    if (iVar7 < local_34c) {
      local_300 = *(int *)(this + 100);
      *(undefined1 *)(local_300 + 0x1f) = 1;
      this[0x50] = (Scoreboard)0x1;
    }
    else {
      local_2fc = *(int *)(this + 100);
      *(undefined1 *)(local_2fc + 0x1f) = 0;
      this[0x50] = (Scoreboard)0x0;
    }
    iVar7 = meme::BfListBoxData::getVisibleCount(*(BfListBoxData **)(this + 0x68));
    if (iVar7 < local_348) {
      local_2f8 = *(int *)(this + 0x68);
      *(undefined1 *)(local_2f8 + 0x1f) = 1;
      this[0x51] = (Scoreboard)0x1;
    }
    else {
      local_2f4 = *(int *)(this + 0x68);
      *(undefined1 *)(local_2f4 + 0x1f) = 0;
      this[0x51] = (Scoreboard)0x0;
    }
    puVar14 = (undefined4 *)
              (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
    uVar15 = (**(code **)(*ref2::world::playerManager + 0x5c))(ref2::world::playerManager,2);
    *(undefined4 *)(this + 0x28) = uVar15;
    local_200 = puVar14[8];
    *(undefined4 *)(this + 0x2c) = local_200;
    local_1fc = puVar14[1];
    *(undefined4 *)(this + 0x30) = local_1fc;
    local_1f8 = *puVar14;
    *(undefined4 *)(this + 0x34) = local_1f8;
    if (*(int *)(this + 0x28) < 1) {
      local_1f4 = 0;
    }
    else {
      local_1f4 = local_378 / *(uint *)(this + 0x28);
    }
    *(uint *)(this + 0x38) = local_1f4;
    puVar14 = (undefined4 *)
              (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
    uVar15 = (**(code **)(*ref2::world::playerManager + 0x5c))(ref2::world::playerManager,1);
    *(undefined4 *)(this + 0x14) = uVar15;
    local_1f0 = puVar14[8];
    *(undefined4 *)(this + 0x18) = local_1f0;
    local_1ec = puVar14[1];
    *(undefined4 *)(this + 0x1c) = local_1ec;
    local_1e8 = *puVar14;
    *(undefined4 *)(this + 0x20) = local_1e8;
    if (*(int *)(this + 0x14) < 1) {
      local_1e4 = 0;
    }
    else {
      local_1e4 = local_374 / *(uint *)(this + 0x14);
    }
    *(uint *)(this + 0x24) = local_1e4;
    local_1e0 = *levelManager;
    local_2f0 = levelManager;
    local_1dc = local_1e0;
    if (local_1e0 != 0) {
      local_1d8 = *(undefined4 *)(menuManager + 0x1c);
      local_2ec = menuManager;
      local_1d4 = local_1d8;
      CreateGameMenu::getServerName();
      setServerName(this,asStack_90);
      std::string::~string(asStack_90);
      local_2e8 = menuManager;
      local_1d0 = *(undefined4 *)(menuManager + 0x1c);
      local_1cc = local_1d0;
      CreateGameMenu::getHostIp();
      setIp(this,asStack_84);
      std::string::~string(asStack_84);
      local_2e4 = levelManager;
      local_1c8 = *levelManager;
      local_1c4 = local_1c8;
      Level::getName();
      setMapName(this,asStack_78);
      std::string::~string(asStack_78);
    }
    cVar18 = getMousePointerEnabled(this);
    if (cVar18 != '\0') {
      local_2dc = menuManager;
      local_2e0 = menuManager;
      local_1c0 = *(Controls **)(menuManager + 0x18);
      local_1b8 = *(Controls **)(menuManager + 0x18);
      local_1bc = local_1c0;
      local_1b4 = local_1b8;
      Controls::getCommonMouseSensitivity(local_1c0);
      Controls::setMouse(local_1b4,0);
    }
    if (bVar4) {
      this[0x43] = (Scoreboard)0x1;
      this[0x44] = (Scoreboard)0x1;
      local_328 = (int *)(**(code **)(*ref2::world::playerManager + 0x18))
                                   (ref2::world::playerManager,*(undefined4 *)(this + 0x4c));
      if ((local_328 == (int *)0x0) || (cVar18 = (**(code **)(*local_328 + 0x5c))(), cVar18 != '\0')
         ) {
        this[0x42] = (Scoreboard)0x0;
        this[0x41] = (Scoreboard)0x0;
      }
      else {
        this[0x42] = (Scoreboard)0x1;
        local_2d8 = (**(code **)(*ref2::world::playerManager + 0x20))();
        local_1b0 = *(int *)(local_2d8 + 0x8c);
        local_1a8 = local_328[0x23];
        local_1ac = local_1b0;
        if (local_1b0 == local_1a8) {
          this[0x41] = (Scoreboard)0x1;
        }
        else {
          this[0x41] = (Scoreboard)0x0;
        }
      }
    }
    else {
      *(undefined4 *)(this + 0x4c) = 0xffffffff;
      this[0x43] = (Scoreboard)0x0;
      this[0x44] = (Scoreboard)0x0;
      this[0x42] = (Scoreboard)0x0;
      this[0x41] = (Scoreboard)0x0;
    }
    this[0x3d] = (Scoreboard)0x0;
  }
  FUN_007a4518();
  return;
}


