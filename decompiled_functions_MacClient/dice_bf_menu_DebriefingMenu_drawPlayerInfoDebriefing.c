/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::DebriefingMenu::drawPlayerInfoDebriefing
 * Entry: 004462f0
 * Naming: semantic
 */


/* dice::bf::menu::DebriefingMenu::drawPlayerInfoDebriefing() */

void dice::bf::menu::DebriefingMenu::drawPlayerInfoDebriefing(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  string *psVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  BfListBoxData *pBVar11;
  undefined8 uVar9;
  undefined8 uVar10;
  int local_26c;
  int local_264;
  int local_234;
  string *local_230;
  string *local_22c;
  int local_228;
  int local_224;
  int local_220;
  string *local_21c;
  string *local_218;
  int local_214;
  int local_210;
  int local_20c;
  int local_208;
  int local_204;
  int local_200;
  int local_1fc;
  int local_1f8;
  int local_1f4;
  int *local_1f0;
  int *local_1ec;
  undefined4 *local_1e8;
  undefined4 *local_1e4;
  string *local_1e0;
  string *local_1dc;
  int local_1d8;
  int local_1d4;
  string *local_1d0;
  string *local_1cc;
  string *local_1c8;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int *local_1ac;
  int *local_1a8;
  int local_1a4;
  int *local_1a0;
  int local_19c;
  int local_198;
  string *local_194;
  string *local_190;
  int local_18c;
  int local_188;
  string *local_184;
  string *local_180;
  string *local_17c;
  int local_178;
  int local_174;
  int local_170;
  string *local_16c;
  int local_168;
  string asStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  string asStack_140 [12];
  string asStack_134 [12];
  string asStack_128 [12];
  string asStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [128];
  
  iVar1 = FUN_007a44c4();
  if (((ref2::world::playerManager != (int *)0x0) &&
      (piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))(), piVar2 != (int *)0x0))
     && (*(int *)(iVar1 + 8) != 3)) {
    meme::BfListBoxData::clearAll(*(BfListBoxData **)(iVar1 + 0x44));
    if ((*(int *)(bfMenu + 0x4c8) == 2) || (*(int *)(bfMenu + 0x4c8) == 3)) {
      iVar3 = (**(code **)(*ref2::world::playerManager + 0x30))();
      local_1f4 = iVar3 + 4;
      local_1f0 = &local_234;
      local_1ec = &local_234;
      local_26c = *(int *)(iVar3 + 8);
      iVar8 = 1;
      local_234 = local_26c;
      local_214 = local_26c;
      local_204 = local_26c;
      while( true ) {
        local_1a8 = &local_228;
        local_1ac = &local_228;
        local_200 = iVar3 + 4;
        local_210 = local_228;
        local_1b0 = local_200;
        if (local_26c == local_228) break;
        local_1e8 = (undefined4 *)(local_26c + 8);
        local_1e4 = local_1e8;
        piVar2 = (int *)getBFPlayer((IPlayer *)*local_1e8);
        local_230 = asStack_164;
        for (uVar7 = 0; uVar7 < 3; uVar7 = uVar7 + 1) {
          *(undefined4 *)(local_230 + uVar7 * 4) = 0;
        }
        local_1e0 = local_230;
        if (iVar8 == 1) {
          std::string::assign(asStack_164,"ToolTip/1_16x16.tga");
        }
        else if (iVar8 == 2) {
          std::string::assign(asStack_164,"ToolTip/2_16x16.tga");
        }
        else if (iVar8 == 3) {
          std::string::assign(asStack_164,"ToolTip/3_16x16.tga");
        }
        local_22c = asStack_158;
        for (uVar7 = 0; uVar7 < 3; uVar7 = uVar7 + 1) {
          *(undefined4 *)(local_22c + uVar7 * 4) = 0;
        }
        local_1d8 = piVar2[0x23];
        local_1dc = local_22c;
        if (local_1d8 == 2) {
          std::string::assign(asStack_158,(string *)(bfMenu + 0x438));
        }
        else {
          local_1d4 = piVar2[0x23];
          if (local_1d4 == 1) {
            std::string::assign(asStack_158,(string *)(bfMenu + 0x408));
          }
        }
        _pBVar11 = (BfListBoxData *)0x3ff0000000000000;
        uVar9 = 0x3ff0000000000000;
        uVar10 = 0x3ff0000000000000;
        std::string::string(asStack_134,asStack_164);
        local_1d0 = asStack_134;
        iVar4 = meme::BfListBoxData::getPictureHandle
                          (*(BfListBoxData **)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 4));
        meme::BfListBoxData::addCellData
                  (*(BfListBoxData **)(iVar1 + 0x44),0,iVar4,16.0,16.0,0.0,11.0);
        std::string::~string(asStack_134);
        std::string::string(asStack_128,asStack_158);
        local_1cc = asStack_128;
        iVar4 = meme::BfListBoxData::getPictureHandle
                          (*(BfListBoxData **)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 4));
        meme::BfListBoxData::addCellData
                  (*(BfListBoxData **)(iVar1 + 0x44),1,iVar4,16.0,16.0,16.0,11.0);
        std::string::~string(asStack_128);
        psVar5 = (string *)(**(code **)(*piVar2 + 0x1c))(piVar2);
        std::string::string(asStack_11c,psVar5);
        local_1c8 = asStack_11c;
        meme::BfListBoxData::addCellData
                  (_pBVar11,uVar9,uVar10,0x3ff0000000000000,*(undefined4 *)(iVar1 + 0x44),2);
        std::string::~string(asStack_11c);
        local_1c4 = piVar2[0x34];
        ref2::formatString((char *)asStack_110,"%d");
        meme::BfListBoxData::addCellData
                  (_pBVar11,uVar9,uVar10,0x3ff0000000000000,*(undefined4 *)(iVar1 + 0x44),3,
                   asStack_110);
        std::string::~string(asStack_110);
        local_1c0 = piVar2[0x2d];
        ref2::formatString((char *)asStack_104,"%d");
        meme::BfListBoxData::addCellData
                  (_pBVar11,uVar9,uVar10,0x3ff0000000000000,*(undefined4 *)(iVar1 + 0x44),4,
                   asStack_104);
        std::string::~string(asStack_104);
        local_1bc = piVar2[0x2c];
        ref2::formatString((char *)asStack_f8,"%d");
        meme::BfListBoxData::addCellData
                  (_pBVar11,uVar9,uVar10,0x3ff0000000000000,*(undefined4 *)(iVar1 + 0x44),5,
                   asStack_f8);
        std::string::~string(asStack_f8);
        local_1b8 = piVar2[0x29];
        ref2::formatString((char *)asStack_ec,"%d");
        meme::BfListBoxData::addCellData
                  (_pBVar11,uVar9,uVar10,0x3ff0000000000000,*(undefined4 *)(iVar1 + 0x44),6,
                   asStack_ec);
        std::string::~string(asStack_ec);
        local_1b4 = piVar2[0x23];
        getPlacePicture((int)asStack_e0,iVar1);
        iVar4 = meme::BfListBoxData::getPictureHandle
                          (*(BfListBoxData **)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 4),asStack_e0);
        meme::BfListBoxData::addCellData
                  (*(BfListBoxData **)(iVar1 + 0x44),7,iVar4,32.0,32.0,420.0,11.0);
        std::string::~string(asStack_e0);
        if (iVar8 == 3) {
          std::string::~string(asStack_158);
          std::string::~string(asStack_164);
          break;
        }
        std::string::~string(asStack_158);
        std::string::~string(asStack_164);
        iVar8 = iVar8 + 1;
        local_26c = *(int *)(local_26c + 4);
      }
    }
    else if (((*(int *)(bfMenu + 0x4c8) == 0) || (*(int *)(bfMenu + 0x4c8) == 1)) ||
            (*(int *)(bfMenu + 0x4c8) == 4)) {
      iVar8 = 1;
      iVar3 = (**(code **)(*ref2::world::playerManager + 0x30))();
      local_1a0 = &local_224;
      local_1a4 = iVar3 + 4;
      local_264 = *(int *)(iVar3 + 8);
      local_224 = local_264;
      local_20c = local_264;
      local_1fc = local_264;
      for (; local_220 = iVar3 + 4, local_208 = local_220, local_1f8 = local_220,
          local_198 = local_220, local_264 != local_220; local_264 = *(int *)(local_264 + 4)) {
        local_19c = local_264 + 8;
        piVar6 = (int *)getBFPlayer(*(IPlayer **)(local_264 + 8));
        if ((piVar6 == piVar2) || (3 < iVar8)) break;
        iVar8 = iVar8 + 1;
      }
      local_21c = asStack_14c;
      for (uVar7 = 0; uVar7 < 3; uVar7 = uVar7 + 1) {
        *(undefined4 *)(local_21c + uVar7 * 4) = 0;
      }
      local_194 = local_21c;
      if (iVar8 == 1) {
        std::string::assign(asStack_14c,"ToolTip/1_16x16.tga");
      }
      else if (iVar8 == 2) {
        std::string::assign(asStack_14c,"ToolTip/2_16x16.tga");
      }
      else if (iVar8 == 3) {
        std::string::assign(asStack_14c,"ToolTip/3_16x16.tga");
      }
      else {
        std::string::assign(asStack_14c,"Debriefing/medals/empty_8x8.tga");
      }
      local_218 = asStack_140;
      for (uVar7 = 0; uVar7 < 3; uVar7 = uVar7 + 1) {
        *(undefined4 *)(local_218 + uVar7 * 4) = 0;
      }
      local_18c = piVar2[0x23];
      local_190 = local_218;
      if (local_18c == 2) {
        std::string::assign(asStack_140,(string *)(bfMenu + 0x438));
      }
      else {
        local_188 = piVar2[0x23];
        if (local_188 == 1) {
          std::string::assign(asStack_140,(string *)(bfMenu + 0x408));
        }
      }
      _pBVar11 = (BfListBoxData *)0x3ff0000000000000;
      uVar9 = 0x3ff0000000000000;
      uVar10 = 0x3ff0000000000000;
      std::string::string(asStack_d4,asStack_14c);
      local_184 = asStack_d4;
      iVar3 = meme::BfListBoxData::getPictureHandle
                        (*(BfListBoxData **)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 4));
      meme::BfListBoxData::addCellData(*(BfListBoxData **)(iVar1 + 0x44),0,iVar3,16.0,16.0,0.0,11.0)
      ;
      std::string::~string(asStack_d4);
      std::string::string(asStack_c8,asStack_140);
      local_180 = asStack_c8;
      iVar3 = meme::BfListBoxData::getPictureHandle
                        (*(BfListBoxData **)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 4));
      meme::BfListBoxData::addCellData
                (*(BfListBoxData **)(iVar1 + 0x44),1,iVar3,16.0,16.0,16.0,11.0);
      std::string::~string(asStack_c8);
      psVar5 = (string *)(**(code **)(*piVar2 + 0x1c))(piVar2);
      std::string::string(asStack_bc,psVar5);
      local_17c = asStack_bc;
      meme::BfListBoxData::addCellData
                (_pBVar11,uVar9,uVar10,0x3ff0000000000000,*(undefined4 *)(iVar1 + 0x44),2);
      std::string::~string(asStack_bc);
      local_178 = piVar2[0x34];
      ref2::formatString((char *)asStack_b0,"%d");
      meme::BfListBoxData::addCellData
                (_pBVar11,uVar9,uVar10,0x3ff0000000000000,*(undefined4 *)(iVar1 + 0x44),3,asStack_b0
                );
      std::string::~string(asStack_b0);
      local_174 = piVar2[0x2d];
      ref2::formatString((char *)asStack_a4,"%d");
      meme::BfListBoxData::addCellData
                (_pBVar11,uVar9,uVar10,0x3ff0000000000000,*(undefined4 *)(iVar1 + 0x44),4,asStack_a4
                );
      std::string::~string(asStack_a4);
      local_170 = piVar2[0x2c];
      ref2::formatString((char *)asStack_98,"%d");
      meme::BfListBoxData::addCellData
                (_pBVar11,uVar9,uVar10,0x3ff0000000000000,*(undefined4 *)(iVar1 + 0x44),5,asStack_98
                );
      std::string::~string(asStack_98);
      std::string::string(asStack_8c,"");
      local_16c = asStack_8c;
      meme::BfListBoxData::addCellData
                (_pBVar11,uVar9,uVar10,0x3ff0000000000000,*(undefined4 *)(iVar1 + 0x44),6);
      std::string::~string(asStack_8c);
      local_168 = piVar2[0x23];
      getPlacePicture((int)asStack_80,iVar1);
      iVar3 = meme::BfListBoxData::getPictureHandle
                        (*(BfListBoxData **)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 4),asStack_80);
      meme::BfListBoxData::addCellData
                (*(BfListBoxData **)(iVar1 + 0x44),7,iVar3,32.0,32.0,420.0,11.0);
      std::string::~string(asStack_80);
      std::string::~string(asStack_140);
      std::string::~string(asStack_14c);
    }
  }
  FUN_007a4510();
  return;
}


