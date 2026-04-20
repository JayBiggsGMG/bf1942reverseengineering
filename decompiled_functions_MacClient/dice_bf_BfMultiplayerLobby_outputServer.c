/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMultiplayerLobby::outputServer
 * Entry: 0054204c
 * Naming: semantic
 */


/* dice::bf::BfMultiplayerLobby::outputServer(__bool8, dice::bf::menu::MenuServer&, __bool8, int) */

void __thiscall
dice::bf::BfMultiplayerLobby::outputServer
          (BfMultiplayerLobby *this,char param_2,string *param_3,char param_4,undefined8 param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  ulonglong uVar4;
  BfListBoxData *this_00;
  char cVar7;
  int iVar6;
  longlong lVar5;
  int iVar8;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  string asStack_2e0 [12];
  string asStack_2d4 [12];
  string asStack_2c8 [12];
  string asStack_2bc [12];
  string asStack_2b0 [12];
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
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
  string asStack_4c [12];
  string asStack_40 [64];
  
  local_2e4 = 0.0;
  bVar1 = false;
  bVar3 = false;
  if (param_2 == '\0') {
    this_00 = (BfListBoxData *)
              menu::InternetMenu::getServerList(*(InternetMenu **)(menu::menuManager + 0x24));
  }
  else {
    this_00 = *(BfListBoxData **)(*(int *)(menu::menuManager + 0x28) + 0xc);
  }
  if (param_4 == '\0') {
    *(undefined4 *)(param_3 + 0x100) = 0xffffffff;
    if (((*(char *)(*(int *)(menu::menuManager + 0x24) + 0x13d) != '\0') &&
        (cVar7 = std::operator==(*(int *)(menu::menuManager + 0x24) + 0x148,param_3 + 0xc),
        cVar7 != '\0')) &&
       (cVar7 = std::operator==((ulonglong)*(uint *)(menu::menuManager + 0x24) + 0x154,
                                param_3 + 0x18), cVar7 != '\0')) {
      bVar1 = false;
      iVar6 = *(int *)(menu::menuManager + 0x24);
      if ((*(char *)(iVar6 + 0x144) != '\0') && (*(char *)(iVar6 + 0x13d) != '\0')) {
        bVar1 = true;
      }
      bVar2 = false;
      if ((*(char *)(iVar6 + 0x144) != '\0') && (*(char *)(iVar6 + 0x13d) != '\0')) {
        bVar2 = true;
      }
      if (!bVar2) {
        bVar3 = true;
      }
    }
  }
  if (((param_2 == '\0') && (!bVar1)) && (!bVar3)) {
    std::string::string(asStack_298,param_3);
    std::string::string(asStack_28c,param_3 + 0x34);
    std::string::string(asStack_280,param_3 + 0x4c);
    std::string::string(asStack_274,param_3 + 0x58);
    std::string::string(asStack_268,param_3 + 0x28);
    cVar7 = menu::Filter::applyGamespyFiltersLocally
                      (*(Filter **)(menu::menuManager + 0x34),asStack_298,asStack_28c,asStack_280,
                       asStack_274,asStack_268);
    std::string::~string(asStack_268);
    std::string::~string(asStack_274);
    std::string::~string(asStack_280);
    std::string::~string(asStack_28c);
    std::string::~string(asStack_298);
    if (cVar7 == '\0') {
      return;
    }
    std::string::string(asStack_25c,param_3 + 0xe8);
    std::string::string(asStack_250,param_3 + 0x94);
    std::string::string(asStack_244,param_3 + 0x88);
    std::string::string(asStack_238,param_3 + 0x7c);
    std::string::string(asStack_22c,param_3 + 0x70);
    std::string::string(asStack_220,param_3 + 100);
    std::string::string(asStack_214,param_3 + 0xb8);
    std::string::string(asStack_208,param_3 + 0x34);
    cVar7 = applyFilter(this,asStack_25c,asStack_250,asStack_244,asStack_238,asStack_22c,asStack_220
                        ,asStack_214);
    std::string::~string(asStack_208);
    std::string::~string(asStack_214);
    std::string::~string(asStack_220);
    std::string::~string(asStack_22c);
    std::string::~string(asStack_238);
    std::string::~string(asStack_244);
    std::string::~string(asStack_250);
    std::string::~string(asStack_25c);
    if (cVar7 == '\0') {
      return;
    }
  }
  if (((ulonglong)(byte)param_3[0xe8] << 0x20) >> 0x27 == 0) {
    uVar4 = (ulonglong)(byte)param_3[0xe8] & 0x7f;
  }
  else {
    uVar4 = (ulonglong)*(uint *)(param_3 + 0xec);
  }
  if ((uVar4 == 0) || (iVar6 = std::string::compare(param_3 + 0xe8,"(NONE)"), iVar6 == 0)) {
    std::string::assign(param_3 + 0xe8,"BF1942");
  }
  std::string::string(asStack_2e0,"Debriefing/medals/empty_8x8.tga");
  std::string::string(asStack_2d4,"Debriefing/medals/empty_8x8.tga");
  std::string::string(asStack_2c8,"Debriefing/medals/empty_8x8.tga");
  std::string::string(asStack_2bc,"Debriefing/medals/empty_8x8.tga");
  std::string::string(asStack_2b0,"Debriefing/medals/empty_8x8.tga");
  iVar6 = std::string::compare(param_3 + 100,"1");
  if (iVar6 == 0) {
    std::string::assign(asStack_2e0,"Menu/serverinfo/menu_icon_password_16x16.tga");
  }
  iVar6 = std::string::compare(param_3 + 0x70,"yes");
  if (((iVar6 == 0) || (iVar6 = std::string::compare(param_3 + 0x70,"1"), iVar6 == 0)) ||
     ((iVar6 = std::string::compare(param_3 + 0x70,"2"), iVar6 == 0 ||
      (iVar6 = std::string::compare(param_3 + 0x70,"linux"), iVar6 == 0)))) {
    iVar6 = std::string::compare(param_3 + 0x70,"2");
    if ((iVar6 == 0) || (iVar6 = std::string::compare(param_3 + 0x70,"linux"), iVar6 == 0)) {
      std::string::assign(asStack_2d4,"Menu/serverinfo/menu_icon_linux_16x16.tga");
      iVar6 = std::string::compare(param_3 + 0xb8,"1");
      if (iVar6 == 0) {
        std::string::assign(asStack_2d4,"Menu/serverinfo/menu_icon_linux_red_16x16.tga");
      }
      else {
        iVar6 = std::string::compare(param_3 + 0xb8,"2");
        if (iVar6 == 0) {
          std::string::assign(asStack_2d4,"Menu/serverinfo/menu_icon_linux_yellow_16x16.tga");
        }
        else {
          iVar6 = std::string::compare(param_3 + 0xb8,"3");
          if (iVar6 == 0) {
            std::string::assign(asStack_2d4,"Menu/serverinfo/menu_icon_linux_green_16x16.tga");
          }
          else {
            iVar6 = std::string::compare(param_3 + 0xb8,"4");
            if (iVar6 == 0) {
              std::string::assign(asStack_2d4,"Menu/serverinfo/menu_icon_linux_green_16x16.tga");
            }
          }
        }
      }
    }
    else {
      std::string::assign(asStack_2d4,"Menu/serverinfo/menu_icon_dedicated_16x16.tga");
      iVar6 = std::string::compare(param_3 + 0xb8,"1");
      if (iVar6 == 0) {
        std::string::assign(asStack_2d4,"Menu/serverinfo/menu_icon_dedicated_red_16x16.tga");
      }
      else {
        iVar6 = std::string::compare(param_3 + 0xb8,"2");
        if (iVar6 == 0) {
          std::string::assign(asStack_2d4,"Menu/serverinfo/menu_icon_dedicated_yellow_16x16.tga");
        }
        else {
          iVar6 = std::string::compare(param_3 + 0xb8,"3");
          if (iVar6 == 0) {
            std::string::assign(asStack_2d4,"Menu/serverinfo/menu_icon_dedicated_green_16x16.tga");
          }
          else {
            iVar6 = std::string::compare(param_3 + 0xb8,"4");
            if (iVar6 == 0) {
              std::string::assign(asStack_2d4,"Menu/serverinfo/menu_icon_dedicated_green_16x16.tga")
              ;
            }
          }
        }
      }
    }
  }
  else {
    iVar6 = std::string::compare(param_3 + 0x70,"mac");
    if (iVar6 == 0) {
      std::string::assign(asStack_2d4,"Menu/serverinfo/menu_icon_mac_player_16x16.tga");
    }
    else {
      std::string::assign(asStack_2d4,"Menu/serverinfo/menu_icon_player_16x16.dds");
    }
  }
  iVar6 = std::string::compare(param_3 + 0x7c,"1");
  if (iVar6 == 0) {
    std::string::assign(asStack_2c8,"Menu/serverinfo/menu_icon_pure_16x16.tga");
  }
  iVar6 = std::string::compare(param_3 + 0x88,"1");
  if (iVar6 == 0) {
    std::string::assign(asStack_2bc,"Menu/serverinfo/menu_icon_ranking_16x16.tga");
  }
  iVar6 = std::string::compare(param_3 + 0x94,"1");
  if (iVar6 == 0) {
    std::string::assign(asStack_2b0,"Menu/serverinfo/menu_icon_punkb_16x16.tga");
  }
  local_2a4 = 0;
  local_2a0 = 0;
  local_29c = 0;
  iVar6 = std::string::compare(param_3 + 0xa0,"1");
  if (iVar6 == 0) {
    std::string::string(asStack_1fc,"multiMod");
    Setup::getServerInfoIcon(asStack_1f0,setup,asStack_1fc);
    std::string::assign((string *)&local_2a4,asStack_1f0);
    std::string::~string(asStack_1f0);
    std::string::~string(asStack_1fc);
  }
  else {
    std::string::string(asStack_1e4,param_3 + 0xe8);
    Setup::getServerInfoIcon(asStack_1d8,setup,asStack_1e4);
    std::string::assign((string *)&local_2a4,asStack_1d8);
    std::string::~string(asStack_1d8);
    std::string::~string(asStack_1e4);
  }
  if ((((param_4 == '\0') && (*(char *)(*(int *)(menu::menuManager + 0x24) + 0x13d) != '\0')) &&
      (cVar7 = std::operator==(*(int *)(menu::menuManager + 0x24) + 0x148,param_3 + 0xc),
      cVar7 != '\0')) &&
     (cVar7 = std::operator==((ulonglong)*(uint *)(menu::menuManager + 0x24) + 0x154,param_3 + 0x18)
     , cVar7 != '\0')) {
    bVar2 = false;
    iVar6 = *(int *)(menu::menuManager + 0x24);
    if ((*(char *)(iVar6 + 0x144) != '\0') && (*(char *)(iVar6 + 0x13d) != '\0')) {
      bVar2 = true;
    }
    if (bVar2) {
      bVar1 = true;
    }
    bVar2 = false;
    if ((*(char *)(iVar6 + 0x144) != '\0') && (*(char *)(iVar6 + 0x13d) != '\0')) {
      bVar2 = true;
    }
    if (!bVar2) {
      bVar3 = true;
    }
  }
  getServerColor(this,(MenuServer *)param_3,&local_2f0,&local_2e8,&local_2ec,&local_2e4);
  iVar6 = std::string::compare(param_3,"(NONE)");
  iVar8 = (int)param_5;
  if (iVar6 != 0) {
    if (((ulonglong)(byte)*param_3 << 0x20) >> 0x27 == 0) {
      uVar4 = (ulonglong)(byte)*param_3 & 0x7f;
    }
    else {
      uVar4 = (ulonglong)*(uint *)(param_3 + 4);
    }
    if (uVar4 != 0) {
      if (param_4 == '\0') {
        std::string::string(asStack_1cc,(string *)&local_2a4);
        iVar6 = meme::BfListBoxData::getPictureHandle
                          (this_00,*(undefined4 *)(*(int *)this + 0x114),asStack_1cc);
        meme::BfListBoxData::addCellData(this_00,0,iVar6,16.0,16.0,-8.0,12.0);
        std::string::~string(asStack_1cc);
        std::string::string(asStack_1c0,asStack_2e0);
        iVar6 = meme::BfListBoxData::getPictureHandle
                          (this_00,*(undefined4 *)(*(int *)this + 0x114),asStack_1c0);
        meme::BfListBoxData::addCellData(this_00,1,iVar6,16.0,16.0,4.0,11.0);
        std::string::~string(asStack_1c0);
        std::string::string(asStack_1b4,asStack_2d4);
        iVar6 = meme::BfListBoxData::getPictureHandle
                          (this_00,*(undefined4 *)(*(int *)this + 0x114),asStack_1b4);
        meme::BfListBoxData::addCellData(this_00,2,iVar6,16.0,16.0,15.0,11.0);
        std::string::~string(asStack_1b4);
        std::string::string(asStack_1a8,asStack_2c8);
        iVar6 = meme::BfListBoxData::getPictureHandle
                          (this_00,*(undefined4 *)(*(int *)this + 0x114),asStack_1a8);
        meme::BfListBoxData::addCellData(this_00,3,iVar6,16.0,16.0,29.0,11.0);
        std::string::~string(asStack_1a8);
        std::string::string(asStack_19c,asStack_2b0);
        iVar6 = meme::BfListBoxData::getPictureHandle
                          (this_00,*(undefined4 *)(*(int *)this + 0x114),asStack_19c);
        meme::BfListBoxData::addCellData(this_00,5,iVar6,16.0,16.0,42.0,11.0);
        std::string::~string(asStack_19c);
        std::operator+((char *)asStack_190,(string *)"> ");
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)(double)local_2f0,(double)local_2e8,(double)local_2ec,
                   (double)local_2e4,this_00,6,asStack_190);
        std::string::~string(asStack_190);
        std::string::string(asStack_184,param_3 + 0x34);
        std::string::string(asStack_178,param_3 + 0x40);
        std::string::string(asStack_16c,param_3 + 0xdc);
        FUN_0054317c(asStack_160,asStack_184,asStack_178,asStack_16c);
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)(double)local_2f0,(double)local_2e8,(double)local_2ec,
                   (double)local_2e4,this_00,7,asStack_160);
        std::string::~string(asStack_160);
        std::string::~string(asStack_16c);
        std::string::~string(asStack_178);
        std::string::~string(asStack_184);
        std::string::string(asStack_154,param_3 + 0x58);
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)(double)local_2f0,(double)local_2e8,(double)local_2ec,
                   (double)local_2e4,this_00,8,asStack_154);
        std::string::~string(asStack_154);
        std::string::string(asStack_148,param_3 + 0x4c);
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)(double)local_2f0,(double)local_2e8,(double)local_2ec,
                   (double)local_2e4,this_00,9,asStack_148);
        std::string::~string(asStack_148);
        std::string::string(asStack_13c,param_3 + 0x28);
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)(double)local_2f0,(double)local_2e8,(double)local_2ec,
                   (double)local_2e4,this_00,10,asStack_13c);
        std::string::~string(asStack_13c);
        std::string::string(asStack_130,param_3 + 0xc);
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,this_00,0xc,asStack_130);
        std::string::~string(asStack_130);
        std::string::string(asStack_124,param_3 + 0x18);
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,this_00,0xd,asStack_124);
        std::string::~string(asStack_124);
      }
      else {
        std::string::string(asStack_118,(string *)&local_2a4);
        iVar6 = meme::BfListBoxData::getPictureHandle
                          (this_00,*(undefined4 *)(*(int *)this + 0x114),asStack_118);
        meme::BfListBoxData::replaceCellData(this_00,0,iVar8,iVar6,16.0,16.0,-8.0,12.0);
        std::string::~string(asStack_118);
        std::string::string(asStack_10c,asStack_2e0);
        iVar6 = meme::BfListBoxData::getPictureHandle
                          (this_00,*(undefined4 *)(*(int *)this + 0x114),asStack_10c);
        meme::BfListBoxData::replaceCellData(this_00,1,iVar8,iVar6,16.0,16.0,4.0,11.0);
        std::string::~string(asStack_10c);
        std::string::string(asStack_100,asStack_2d4);
        iVar6 = meme::BfListBoxData::getPictureHandle
                          (this_00,*(undefined4 *)(*(int *)this + 0x114),asStack_100);
        meme::BfListBoxData::replaceCellData(this_00,2,iVar8,iVar6,16.0,16.0,15.0,11.0);
        std::string::~string(asStack_100);
        std::string::string(asStack_f4,asStack_2c8);
        iVar6 = meme::BfListBoxData::getPictureHandle
                          (this_00,*(undefined4 *)(*(int *)this + 0x114),asStack_f4);
        meme::BfListBoxData::replaceCellData(this_00,3,iVar8,iVar6,16.0,16.0,29.0,11.0);
        std::string::~string(asStack_f4);
        std::string::string(asStack_e8,asStack_2b0);
        iVar6 = meme::BfListBoxData::getPictureHandle
                          (this_00,*(undefined4 *)(*(int *)this + 0x114),asStack_e8);
        meme::BfListBoxData::replaceCellData(this_00,5,iVar8,iVar6,16.0,16.0,42.0,11.0);
        std::string::~string(asStack_e8);
        std::operator+((char *)asStack_dc,(string *)"> ");
        meme::BfListBoxData::replaceCellData
                  ((BfListBoxData *)(double)local_2f0,(double)local_2e8,(double)local_2ec,
                   (double)local_2e4,this_00,6,param_5,asStack_dc);
        std::string::~string(asStack_dc);
        std::string::string(asStack_d0,param_3 + 0x34);
        std::string::string(asStack_c4,param_3 + 0x40);
        std::string::string(asStack_b8,param_3 + 0xdc);
        FUN_0054317c(asStack_ac,asStack_d0,asStack_c4,asStack_b8);
        meme::BfListBoxData::replaceCellData
                  ((BfListBoxData *)(double)local_2f0,(double)local_2e8,(double)local_2ec,
                   (double)local_2e4,this_00,7,param_5,asStack_ac);
        std::string::~string(asStack_ac);
        std::string::~string(asStack_b8);
        std::string::~string(asStack_c4);
        std::string::~string(asStack_d0);
        std::string::string(asStack_a0,param_3 + 0x58);
        meme::BfListBoxData::replaceCellData
                  ((BfListBoxData *)(double)local_2f0,(double)local_2e8,(double)local_2ec,
                   (double)local_2e4,this_00,8,param_5,asStack_a0);
        std::string::~string(asStack_a0);
        std::string::string(asStack_94,param_3 + 0x4c);
        meme::BfListBoxData::replaceCellData
                  ((BfListBoxData *)(double)local_2f0,(double)local_2e8,(double)local_2ec,
                   (double)local_2e4,this_00,9,param_5,asStack_94);
        std::string::~string(asStack_94);
        std::string::string(asStack_88,param_3 + 0x28);
        meme::BfListBoxData::replaceCellData
                  ((BfListBoxData *)(double)local_2f0,(double)local_2e8,(double)local_2ec,
                   (double)local_2e4,this_00,10,param_5,asStack_88);
        std::string::~string(asStack_88);
        std::string::string(asStack_7c,param_3 + 0xc);
        meme::BfListBoxData::replaceCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,this_00,0xc,param_5,asStack_7c);
        std::string::~string(asStack_7c);
        std::string::string(asStack_70,param_3 + 0x18);
        meme::BfListBoxData::replaceCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,this_00,0xd,param_5,asStack_70);
        std::string::~string(asStack_70);
      }
      if (param_2 == '\0') {
        if (param_4 == '\0') {
          std::string::string(asStack_64,"Found");
          meme::BfListBoxData::addCellData
                    ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                     0x3ff0000000000000,this_00,0xe,asStack_64);
          std::string::~string(asStack_64);
          std::string::string(asStack_58,param_3 + 0xe8);
          meme::BfListBoxData::addCellData
                    ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                     0x3ff0000000000000,this_00,0xf,asStack_58);
          std::string::~string(asStack_58);
        }
        else {
          std::string::string(asStack_4c,"Found");
          meme::BfListBoxData::replaceCellData
                    ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                     0x3ff0000000000000,this_00,0xe,param_5,asStack_4c);
          std::string::~string(asStack_4c);
          std::string::string(asStack_40,param_3 + 0xe8);
          meme::BfListBoxData::replaceCellData
                    ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                     0x3ff0000000000000,this_00,0xf,param_5,asStack_40);
          std::string::~string(asStack_40);
        }
      }
      if ((((param_2 != '\0') && (param_4 != '\0')) &&
          (cVar7 = std::operator==((ulonglong)*(uint *)(menu::menuManager + 0x20) + 0x18,
                                   param_3 + 0xc), cVar7 != '\0')) &&
         (cVar7 = std::operator==((ulonglong)*(uint *)(menu::menuManager + 0x20) + 0x24,
                                  param_3 + 0x18), cVar7 != '\0')) {
        (**(code **)(*(int *)this_00 + 0x74))(this_00,param_5);
        meme::BfListBoxData::setScrollIndex(this_00,iVar8);
      }
      if (((param_2 == '\0') && (param_4 == '\0')) && ((bVar3 || (bVar1)))) {
        lVar5 = meme::BfListBoxData::getNumberOfRows(this_00);
        (**(code **)(*(int *)this_00 + 0x74))(this_00,lVar5 + -1);
        iVar6 = meme::BfListBoxData::getNumberOfRows(this_00);
        meme::BfListBoxData::setScrollIndex(this_00,iVar6 + -1);
        *(undefined1 *)(*(int *)(menu::menuManager + 0x24) + 0x13d) = 0;
        if (bVar1) {
          menu::InternetMenu::addFavorite(*(InternetMenu **)(menu::menuManager + 0x24));
        }
      }
    }
  }
  if (param_4 == '\0') {
    iVar6 = meme::BfListBoxData::getNumberOfRows(this_00);
    *(int *)(param_3 + 0x100) = iVar6 + -1;
  }
  else {
    *(int *)(param_3 + 0x100) = iVar8;
  }
  std::string::~string((string *)&local_2a4);
  std::string::~string(asStack_2b0);
  std::string::~string(asStack_2bc);
  std::string::~string(asStack_2c8);
  std::string::~string(asStack_2d4);
  std::string::~string(asStack_2e0);
  return;
}


