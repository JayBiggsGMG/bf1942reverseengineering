/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MapVoteInterface::paintMapVoteInterface
 * Entry: 0050015c
 * Naming: semantic
 */


/* dice::bf::menu::MapVoteInterface::paintMapVoteInterface(dice::ref2::fx::IFont*) */

void dice::bf::menu::MapVoteInterface::paintMapVoteInterface(IFont *param_1)

{
  Controls *pCVar1;
  string *psVar2;
  char cVar5;
  int iVar3;
  int iVar4;
  uint uVar6;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  string *local_1c8;
  string *local_1c4;
  int local_1c0;
  int local_1bc;
  string *local_1b8;
  string *local_1b4;
  int local_1b0;
  string *local_1ac;
  string *local_1a8;
  string *local_1a4;
  string *local_1a0;
  string *local_19c;
  string *local_198;
  string *local_194;
  string *local_190;
  string *local_18c;
  string *local_188;
  Controls *local_184;
  string local_180 [12];
  MapVoteInterface aMStack_174 [12];
  MapVoteInterface aMStack_168 [12];
  MapVoteInterface aMStack_15c [12];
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
  
  if (param_1[8] != (IFont)0x0) {
    meme::BfListBoxData::clearAll(*(BfListBoxData **)(param_1 + 0x1c));
    if (((*(int *)(param_1 + 0xc) == 2) || (*(int *)(param_1 + 0xc) == 1)) ||
       (*(int *)(param_1 + 0xc) == -1)) {
      std::string::string(asStack_144,"VOTEMSG_MAP_INACTIVE");
      local_1c8 = asStack_144;
      ref2::Locale::getWideLocale(asStack_138);
      setMapVoteActiveMsg((MapVoteInterface *)param_1,asStack_138);
      std::wstring::~wstring((wstring *)asStack_138);
      std::string::~string(asStack_144);
    }
  }
  local_1c4 = local_180;
  for (uVar6 = 0; uVar6 < 3; uVar6 = uVar6 + 1) {
    *(undefined4 *)(local_1c4 + uVar6 * 4) = 0;
  }
  local_1d8 = Setup::getMapList(setup);
  local_1e4 = *(int *)(local_1d8 + 8);
  local_1d0 = local_1e4;
  local_1d4 = Setup::getMapList(setup);
  local_1e0 = local_1d4 + 4;
  iVar3 = 0;
  local_1cc = local_1e0;
  local_1c0 = local_1e0;
  do {
    if (local_1e4 == local_1e0) {
      iVar3 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(param_1 + 0x1c));
      iVar4 = meme::BfListBoxData::getVisibleCount(*(BfListBoxData **)(param_1 + 0x1c));
      if (iVar4 < iVar3) {
        param_1[0xb] = (IFont)0x1;
        *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x1f) = 1;
      }
      else {
        param_1[0xb] = (IFont)0x0;
        *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x1f) = 0;
      }
      if (param_1[0x34] != (IFont)0x0) {
        local_184 = *(Controls **)(menuManager + 0x18);
        pCVar1 = *(Controls **)(menuManager + 0x18);
        Controls::getCommonMouseSensitivity(local_184);
        Controls::setMouse(pCVar1,0);
      }
      param_1[8] = (IFont)0x0;
      std::string::~string(local_180);
      return;
    }
    local_1dc = local_1e4 + 8;
    local_1bc = local_1dc;
    if (param_1[8] == (IFont)0x0) {
      meme::BfListBoxData::getColor
                (*(BfListBoxData **)(param_1 + 0x1c),6,iVar3,&local_1f4,&local_1f0,&local_1ec,
                 &local_1e8);
      if ((*(int *)(param_1 + 0xc) == 3) || (*(int *)(param_1 + 0xc) == 0)) {
        if ((*(int *)(param_1 + 0x10) == 0) ||
           (*(char *)(*(int *)(param_1 + 0x10) + iVar3) < '\x01')) goto LAB_00500768;
        ref2::formatString((char *)asStack_78,"%d",*(undefined1 *)(*(int *)(param_1 + 0x10) + iVar3)
                          );
        meme::BfListBoxData::replaceCellData
                  ((BfListBoxData *)(double)local_1f4,(double)local_1f0,(double)local_1ec,
                   (double)local_1e8,*(undefined4 *)(param_1 + 0x1c),6,iVar3,asStack_78);
        std::string::~string(asStack_78);
      }
      else {
LAB_00500768:
        if (*(int *)(param_1 + 0x10) == 0) {
          ref2::formatString((char *)asStack_6c,"");
          meme::BfListBoxData::replaceCellData
                    ((BfListBoxData *)(double)local_1f4,(double)local_1f0,(double)local_1ec,
                     (double)local_1e8,*(undefined4 *)(param_1 + 0x1c),6,iVar3,asStack_6c);
          std::string::~string(asStack_6c);
        }
        else {
          ref2::formatString((char *)asStack_60,"");
          meme::BfListBoxData::replaceCellData
                    ((BfListBoxData *)(double)local_1f4,(double)local_1f0,(double)local_1ec,
                     (double)local_1e8,*(undefined4 *)(param_1 + 0x1c),6,iVar3,asStack_60);
          std::string::~string(asStack_60);
        }
      }
    }
    else {
      local_1b8 = (string *)(local_1e4 + 8);
      std::string::string(asStack_12c,local_1b8);
      local_1b4 = asStack_12c;
      parseCampaignItemForDisplay(aMStack_174);
      std::string::~string(asStack_12c);
      local_1b0 = local_1e4 + 8;
      std::string::string(asStack_120,(string *)(local_1e4 + 0x18));
      local_1ac = asStack_120;
      parseCampaignItemForDisplay(aMStack_168);
      std::string::~string(asStack_120);
      psVar2 = (string *)gpmToFullString(*(undefined4 *)(local_1e4 + 0x14));
      std::string::string(asStack_114,psVar2);
      local_1a8 = asStack_114;
      parseCampaignItemForDisplay(aMStack_15c);
      std::string::~string(asStack_114);
      std::string::string(asStack_108,(string *)aMStack_168);
      local_1a4 = asStack_108;
      cVar5 = Setup::isInstalledMod(setup);
      std::string::~string(asStack_108);
      if (cVar5 == '\0') {
        local_1f4 = 0.859375;
        local_1f0 = 0.3320313;
        local_1ec = 0.3320313;
      }
      else {
        local_1f4 = 0.3320313;
        local_1f0 = 0.6914063;
        local_1ec = 0.859375;
      }
      local_1e8 = 1.0;
      std::string::string(asStack_fc,"");
      local_1a0 = asStack_fc;
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)(double)local_1f4,(double)local_1f0,(double)local_1ec,
                 (double)local_1e8,*(undefined4 *)(param_1 + 0x1c),0);
      std::string::~string(asStack_fc);
      std::string::string(asStack_f0,(string *)aMStack_174);
      local_19c = asStack_f0;
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)(double)local_1f4,(double)local_1f0,(double)local_1ec,
                 (double)local_1e8,*(undefined4 *)(param_1 + 0x1c),2);
      std::string::~string(asStack_f0);
      std::string::string(asStack_e4,(string *)aMStack_168);
      local_198 = asStack_e4;
      Setup::getServerInfoIcon(asStack_150,setup);
      std::string::~string(asStack_e4);
      std::string::string(asStack_d8,asStack_150);
      local_194 = asStack_d8;
      iVar4 = meme::BfListBoxData::getPictureHandle
                        (*(BfListBoxData **)(param_1 + 0x1c),*(undefined4 *)(param_1 + 4));
      meme::BfListBoxData::addCellData
                (*(BfListBoxData **)(param_1 + 0x1c),3,iVar4,16.0,16.0,-4.0,14.0);
      std::string::~string(asStack_d8);
      ref2::formatString((char *)asStack_cc,"%d",iVar3);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)(double)local_1f4,(double)local_1f0,(double)local_1ec,
                 (double)local_1e8,*(undefined4 *)(param_1 + 0x1c),1,asStack_cc);
      std::string::~string(asStack_cc);
      std::string::string(asStack_c0,(string *)aMStack_15c);
      local_190 = asStack_c0;
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)(double)local_1f4,(double)local_1f0,(double)local_1ec,
                 (double)local_1e8,*(undefined4 *)(param_1 + 0x1c),5);
      std::string::~string(asStack_c0);
      if (cVar5 == '\0') {
        std::string::string(asStack_a8,(string *)aMStack_168);
        local_188 = asStack_a8;
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0,0,0x3ff0000000000000,
                   *(undefined4 *)(param_1 + 0x1c),4);
        std::string::~string(asStack_a8);
      }
      else {
        std::string::string(asStack_b4,(string *)aMStack_168);
        local_18c = asStack_b4;
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)(double)local_1f4,(double)local_1f0,(double)local_1ec,
                   (double)local_1e8,*(undefined4 *)(param_1 + 0x1c),4);
        std::string::~string(asStack_b4);
      }
      if ((*(int *)(param_1 + 0xc) == 3) || (*(int *)(param_1 + 0xc) == 0)) {
        if ((*(int *)(param_1 + 0x10) == 0) ||
           (*(char *)(*(int *)(param_1 + 0x10) + iVar3) < '\x01')) goto LAB_00500624;
        ref2::formatString((char *)asStack_9c,"%d",*(undefined1 *)(*(int *)(param_1 + 0x10) + iVar3)
                          );
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)(double)local_1f4,(double)local_1f0,(double)local_1ec,
                   (double)local_1e8,*(undefined4 *)(param_1 + 0x1c),6,asStack_9c);
        std::string::~string(asStack_9c);
      }
      else {
LAB_00500624:
        if (*(int *)(param_1 + 0x10) == 0) {
          ref2::formatString((char *)asStack_90,"");
          meme::BfListBoxData::addCellData
                    ((BfListBoxData *)(double)local_1f4,(double)local_1f0,(double)local_1ec,
                     (double)local_1e8,*(undefined4 *)(param_1 + 0x1c),6,asStack_90);
          std::string::~string(asStack_90);
        }
        else {
          ref2::formatString((char *)asStack_84,"");
          meme::BfListBoxData::addCellData
                    ((BfListBoxData *)(double)local_1f4,(double)local_1f0,(double)local_1ec,
                     (double)local_1e8,*(undefined4 *)(param_1 + 0x1c),6,asStack_84);
          std::string::~string(asStack_84);
        }
      }
      std::string::~string(asStack_150);
      std::string::~string((string *)aMStack_15c);
      std::string::~string((string *)aMStack_168);
      std::string::~string((string *)aMStack_174);
    }
    if (iVar3 == *(int *)(param_1 + 0x18)) {
      meme::BfListBoxData::addBackgroundToRow
                (*(BfListBoxData **)(param_1 + 0x1c),iVar3,0.0,0.1875,0.539,0.8,0.0,-11.0,16.0,-10.0
                );
    }
    else if (iVar3 == 0) {
      meme::BfListBoxData::addBackgroundToRow
                (*(BfListBoxData **)(param_1 + 0x1c),0,0.0,0.0,0.0,0.5,0.0,-11.0,16.0,-10.0);
    }
    else {
      meme::BfListBoxData::addBackgroundToRow
                (*(BfListBoxData **)(param_1 + 0x1c),iVar3,0.0,0.0,0.0,0.0,0.0,-11.0,16.0,-10.0);
    }
    iVar3 = iVar3 + 1;
    local_1e4 = *(int *)(local_1e4 + 4);
  } while( true );
}


