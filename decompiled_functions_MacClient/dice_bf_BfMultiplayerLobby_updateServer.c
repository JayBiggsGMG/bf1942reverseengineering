/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMultiplayerLobby::updateServer
 * Entry: 005436a0
 * Naming: semantic
 */


/* dice::bf::BfMultiplayerLobby::updateServer(dice::matchmaking::ServerData*) */

void __thiscall
dice::bf::BfMultiplayerLobby::updateServer(BfMultiplayerLobby *this,ServerData *param_1)

{
  uint uVar1;
  int *piVar2;
  ulonglong uVar3;
  char cVar11;
  undefined4 uVar5;
  longlong lVar4;
  int iVar6;
  string *psVar7;
  string *psVar8;
  int iVar9;
  KeyMap *this_00;
  char *pcVar10;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  BfListBoxData *pBVar17;
  __tree_node_base *local_2e0;
  int local_2dc;
  uint local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  string asStack_2bc [12];
  string local_2b0;
  char acStack_2af [7];
  char *local_2a8;
  string local_2a4 [4];
  uint local_2a0;
  string asStack_298 [16];
  string local_288 [4];
  uint local_284;
  string local_27c [4];
  uint local_278;
  string local_270 [4];
  uint local_26c;
  string local_264 [4];
  uint local_260;
  string local_258 [4];
  uint local_254;
  string asStack_24c [12];
  string asStack_240 [12];
  __tree_deleter<std::pair<std::pair<int,std::string>const,std::string>,std::__map_do_transform<std::pair<int,std::string>const,std::string,std::less<std::pair<int,std::string>const>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  a_Stack_234 [4];
  __tree_node_base a_Stack_230 [4];
  __tree_node_base *local_22c;
  string asStack_228 [12];
  string asStack_21c [12];
  string asStack_210 [12];
  string asStack_204 [12];
  string asStack_1f8 [12];
  string asStack_1ec [12];
  string asStack_1e0 [12];
  string asStack_1d4 [12];
  string asStack_1c8 [12];
  string asStack_1bc [12];
  string asStack_1b0 [12];
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [16];
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  string asStack_140 [12];
  string asStack_134 [12];
  string asStack_128 [12];
  string asStack_11c [12];
  string asStack_110 [12];
  wstring awStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  wstring awStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [104];
  
  lVar12 = (longlong)(int)param_1;
  local_2d4 = 0;
  local_2d0 = 0;
  local_2cc = 0;
  local_2c8 = 0;
  local_2c4 = 0;
  local_2c0 = 0;
  cVar11 = isInternetJoin(this);
  if (cVar11 != '\0') {
    matchmaking::ServerData::getServiceId();
    uVar5 = std::string::compare(asStack_1e0,"lan");
    uVar13 = (ulonglong)(LZCOUNT(uVar5) << 0x20) >> 0x25;
    std::string::~string(asStack_1e0);
    if ((uVar13 & 0xff) != 0) {
      std::string::~string((string *)&local_2c8);
      std::string::~string((string *)&local_2d4);
      return;
    }
  }
  cVar11 = isInternetJoin(this);
  if (cVar11 == '\0') {
    meme::BfListBoxData::getActiveCellData((int)asStack_1bc);
    std::string::assign((string *)&local_2d4,asStack_1bc);
    std::string::~string(asStack_1bc);
    meme::BfListBoxData::getActiveCellData((int)asStack_1b0);
    std::string::assign((string *)&local_2c8,asStack_1b0);
    std::string::~string(asStack_1b0);
  }
  else {
    menu::InternetMenu::getServerList(*(InternetMenu **)(menu::menuManager + 0x24));
    meme::BfListBoxData::getActiveCellData((int)asStack_1d4);
    std::string::assign((string *)&local_2d4,asStack_1d4);
    std::string::~string(asStack_1d4);
    menu::InternetMenu::getServerList(*(InternetMenu **)(menu::menuManager + 0x24));
    meme::BfListBoxData::getActiveCellData((int)asStack_1c8);
    std::string::assign((string *)&local_2c8,asStack_1c8);
    std::string::~string(asStack_1c8);
  }
  std::string::string(asStack_2bc,(string *)(param_1 + 0x10));
  std::string::string(asStack_1a4,"hostport");
  matchmaking::ServerData::getStringData(&local_2b0,lVar12,1,asStack_1a4);
  std::string::~string(asStack_1a4);
  std::string::string(asStack_198,"hostname");
  matchmaking::ServerData::getStringData(local_2a4,lVar12,1,asStack_198);
  std::string::~string(asStack_198);
  if (((ulonglong)(byte)local_2a4[0] << 0x20) >> 0x27 == 0) {
    uVar13 = (ulonglong)(byte)local_2a4[0] & 0x7f;
  }
  else {
    uVar13 = (ulonglong)local_2a0;
  }
  if (uVar13 == 0) {
    std::string::~string(local_2a4);
    std::string::~string(&local_2b0);
    std::string::~string(asStack_2bc);
    std::string::~string((string *)&local_2c8);
    std::string::~string((string *)&local_2d4);
  }
  else {
    cVar11 = isInternetJoin(this);
    if (cVar11 == '\0') {
      psVar7 = operator_new(0x104);
      uVar13 = (ulonglong)(int)psVar7;
      if (uVar13 != 0) {
        std::string::string(psVar7);
        std::string::string((string *)((int)uVar13 + 0xc));
        std::string::string((string *)((int)uVar13 + 0x18));
        std::string::string((string *)((int)uVar13 + 0x28));
        std::string::string((string *)((int)uVar13 + 0x34));
        std::string::string((string *)((int)uVar13 + 0x40));
        std::string::string((string *)((int)uVar13 + 0x4c));
        std::string::string((string *)((int)uVar13 + 0x58));
        std::string::string((string *)((int)uVar13 + 100));
        std::string::string((string *)((int)uVar13 + 0x70));
        std::string::string((string *)((int)uVar13 + 0x7c));
        std::string::string((string *)((int)uVar13 + 0x88));
        std::string::string((string *)((int)uVar13 + 0x94));
        std::string::string((string *)((int)uVar13 + 0xa0));
        std::string::string((string *)((int)uVar13 + 0xac));
        std::string::string((string *)((int)uVar13 + 0xb8));
        std::string::string((string *)((int)uVar13 + 0xc4));
        std::string::string((string *)((int)uVar13 + 0xd0));
        std::string::string((string *)((int)uVar13 + 0xdc));
        std::string::string((string *)((int)uVar13 + 0xe8));
        std::string::string((string *)((int)uVar13 + 0xf4));
      }
      std::string::string(asStack_170,asStack_2bc);
      std::string::string(asStack_164,&local_2b0);
      uVar16 = meme::BfListBoxData::findRow
                         (*(BfListBoxData **)(*(int *)(menu::menuManager + 0x28) + 0xc),0xc,
                          asStack_170,0xd,asStack_164);
      std::string::~string(asStack_164);
      std::string::~string(asStack_170);
    }
    else {
      lVar4 = menu::InternetMenu::getCurrentDisplayServerList
                        (*(InternetMenu **)(menu::menuManager + 0x24));
      std::string::string(asStack_18c,asStack_2bc);
      if (((ulonglong)(byte)local_2b0 << 0x20) >> 0x27 == 0) {
        local_2a8 = acStack_2af;
      }
      iVar6 = _atoi(local_2a8);
      std::make_pair<std::string,int>(asStack_180,asStack_18c,iVar6);
      __ZNKSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
                (&local_2d8,lVar4,asStack_180);
      uVar13 = (ulonglong)local_2d8;
      std::string::~string(asStack_180);
      std::string::~string(asStack_18c);
      if ((uVar13 & 0xffffffff) == (lVar4 + 4U & 0xffffffff)) {
        std::string::~string(local_2a4);
        std::string::~string(&local_2b0);
        std::string::~string(asStack_2bc);
        std::string::~string((string *)&local_2c8);
        std::string::~string((string *)&local_2d4);
        return;
      }
      uVar1 = *(uint *)((int)uVar13 + 0x1c);
      uVar13 = (ulonglong)uVar1;
      uVar16 = (ulonglong)*(uint *)(uVar1 + 0x100);
    }
    psVar7 = (string *)uVar13;
    std::string::assign(psVar7 + 0xc,asStack_2bc);
    std::string::assign(psVar7 + 0x18,&local_2b0);
    std::string::assign(psVar7,local_2a4);
    fillMenuServerFromServerData(this,(MenuServer *)psVar7,param_1);
    iVar6 = std::string::compare((string *)&local_2d4,psVar7 + 0xc);
    if ((iVar6 == 0) &&
       (iVar6 = std::string::compare((string *)&local_2c8,psVar7 + 0x18), iVar6 == 0)) {
      if (*(char *)(*(int *)(menu::menuManager + 0x20) + 0x3c) != '\0') {
        cVar11 = isInternetJoin(this);
        if (cVar11 == '\0') {
          pBVar17 = *(BfListBoxData **)(*(int *)(menu::menuManager + 0x20) + 0x48);
        }
        else {
          pBVar17 = *(BfListBoxData **)(*(int *)(menu::menuManager + 0x20) + 0x40);
        }
        uVar14 = (ulonglong)*(uint *)(pBVar17 + 8);
        for (lVar4 = 0; iVar6 = meme::BfListBoxData::getNumberOfRows(pBVar17), (int)lVar4 < iVar6;
            lVar4 = lVar4 + 1) {
          std::string::string(asStack_158,"1");
          meme::BfListBoxData::replaceCellData
                    ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                     0x3ff0000000000000,pBVar17,7,lVar4,asStack_158);
          std::string::~string(asStack_158);
        }
        if (((ulonglong)(byte)psVar7[0x34] << 0x20) >> 0x27 == 0) {
          psVar8 = psVar7 + 0x35;
        }
        else {
          psVar8 = *(string **)(psVar7 + 0x3c);
        }
        iVar6 = _atoi((char *)psVar8);
        for (lVar4 = 0; (int)lVar4 < iVar6; lVar4 = lVar4 + 1) {
          _sprintf((char *)asStack_298,"%d  ",lVar4 + 1);
          std::string::string(asStack_14c,"playername");
          matchmaking::ServerData::getStringData(local_288,lVar12,2,lVar4,asStack_14c);
          std::string::~string(asStack_14c);
          std::string::string(asStack_140,"kills");
          matchmaking::ServerData::getStringData(local_27c,lVar12,2,lVar4,asStack_140);
          std::string::~string(asStack_140);
          std::string::string(asStack_134,"deaths");
          matchmaking::ServerData::getStringData(local_270,lVar12,2,lVar4,asStack_134);
          std::string::~string(asStack_134);
          std::string::string(asStack_128,"score");
          matchmaking::ServerData::getStringData(local_264,lVar12,2,lVar4,asStack_128);
          std::string::~string(asStack_128);
          std::string::string(asStack_11c,"ping");
          matchmaking::ServerData::getStringData(local_258,lVar12,2,lVar4,asStack_11c);
          std::string::~string(asStack_11c);
          if (((ulonglong)(byte)local_288[0] << 0x20) >> 0x27 == 0) {
            uVar3 = (ulonglong)(byte)local_288[0] & 0x7f;
          }
          else {
            uVar3 = (ulonglong)local_284;
          }
          if (uVar3 == 0) {
            std::string::assign(local_288,"-");
          }
          if (((ulonglong)(byte)local_27c[0] << 0x20) >> 0x27 == 0) {
            uVar3 = (ulonglong)(byte)local_27c[0] & 0x7f;
          }
          else {
            uVar3 = (ulonglong)local_278;
          }
          if (uVar3 == 0) {
            std::string::assign(local_27c,"-");
          }
          if (((ulonglong)(byte)local_270[0] << 0x20) >> 0x27 == 0) {
            uVar3 = (ulonglong)(byte)local_270[0] & 0x7f;
          }
          else {
            uVar3 = (ulonglong)local_26c;
          }
          if (uVar3 == 0) {
            std::string::assign(local_270,"-");
          }
          if (((ulonglong)(byte)local_264[0] << 0x20) >> 0x27 == 0) {
            uVar3 = (ulonglong)(byte)local_264[0] & 0x7f;
          }
          else {
            uVar3 = (ulonglong)local_260;
          }
          if (uVar3 == 0) {
            std::string::assign(local_264,"-");
          }
          if (((ulonglong)(byte)local_258[0] << 0x20) >> 0x27 == 0) {
            uVar3 = (ulonglong)(byte)local_258[0] & 0x7f;
          }
          else {
            uVar3 = (ulonglong)local_254;
          }
          if (uVar3 == 0) {
            std::string::assign(local_258,"-");
          }
          std::operator+((char *)asStack_110,asStack_298);
          BfMenu::stringToWideString(asStack_24c);
          std::string::~string(asStack_110);
          cVar11 = isInternetJoin(this);
          if (cVar11 == '\0') {
            std::wstring::wstring(awStack_bc,(wstring *)asStack_24c);
            meme::BfListBoxData::replaceCellData
                      ((BfListBoxData *)(double)*(float *)(this + 0x6c),
                       (double)*(float *)(this + 0x70),(double)*(float *)(this + 0x74),
                       0x3ff0000000000000,pBVar17,0,lVar4,awStack_bc);
            std::wstring::~wstring(awStack_bc);
            std::string::string(asStack_b0,local_264);
            meme::BfListBoxData::replaceCellData
                      ((BfListBoxData *)(double)*(float *)(this + 0x6c),
                       (double)*(float *)(this + 0x70),(double)*(float *)(this + 0x74),
                       0x3ff0000000000000,pBVar17,1,lVar4,asStack_b0);
            std::string::~string(asStack_b0);
            std::string::string(asStack_a4,local_27c);
            meme::BfListBoxData::replaceCellData
                      ((BfListBoxData *)(double)*(float *)(this + 0x6c),
                       (double)*(float *)(this + 0x70),(double)*(float *)(this + 0x74),
                       0x3ff0000000000000,pBVar17,2,lVar4,asStack_a4);
            std::string::~string(asStack_a4);
            std::string::string(asStack_98,local_270);
            meme::BfListBoxData::replaceCellData
                      ((BfListBoxData *)(double)*(float *)(this + 0x6c),
                       (double)*(float *)(this + 0x70),(double)*(float *)(this + 0x74),
                       0x3ff0000000000000,pBVar17,3,lVar4,asStack_98);
            std::string::~string(asStack_98);
            std::string::string(asStack_8c,local_258);
            meme::BfListBoxData::replaceCellData
                      ((BfListBoxData *)(double)*(float *)(this + 0x6c),
                       (double)*(float *)(this + 0x70),(double)*(float *)(this + 0x74),
                       0x3ff0000000000000,pBVar17,4,lVar4,asStack_8c);
            std::string::~string(asStack_8c);
            std::string::string(asStack_80,"0");
            meme::BfListBoxData::replaceCellData
                      ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                       0x3ff0000000000000,pBVar17,7,lVar4,asStack_80);
            std::string::~string(asStack_80);
          }
          else {
            std::wstring::wstring(awStack_104,(wstring *)asStack_24c);
            meme::BfListBoxData::replaceCellData
                      ((BfListBoxData *)(double)*(float *)(this + 0x6c),
                       (double)*(float *)(this + 0x70),(double)*(float *)(this + 0x74),
                       0x3ff0000000000000,pBVar17,0,lVar4,awStack_104);
            std::wstring::~wstring(awStack_104);
            std::string::string(asStack_f8,local_264);
            meme::BfListBoxData::replaceCellData
                      ((BfListBoxData *)(double)*(float *)(this + 0x6c),
                       (double)*(float *)(this + 0x70),(double)*(float *)(this + 0x74),
                       0x3ff0000000000000,pBVar17,1,lVar4,asStack_f8);
            std::string::~string(asStack_f8);
            std::string::string(asStack_ec,local_27c);
            meme::BfListBoxData::replaceCellData
                      ((BfListBoxData *)(double)*(float *)(this + 0x6c),
                       (double)*(float *)(this + 0x70),(double)*(float *)(this + 0x74),
                       0x3ff0000000000000,pBVar17,2,lVar4,asStack_ec);
            std::string::~string(asStack_ec);
            std::string::string(asStack_e0,local_270);
            meme::BfListBoxData::replaceCellData
                      ((BfListBoxData *)(double)*(float *)(this + 0x6c),
                       (double)*(float *)(this + 0x70),(double)*(float *)(this + 0x74),
                       0x3ff0000000000000,pBVar17,3,lVar4,asStack_e0);
            std::string::~string(asStack_e0);
            std::string::string(asStack_d4,local_258);
            meme::BfListBoxData::replaceCellData
                      ((BfListBoxData *)(double)*(float *)(this + 0x6c),
                       (double)*(float *)(this + 0x70),(double)*(float *)(this + 0x74),
                       0x3ff0000000000000,pBVar17,4,lVar4,asStack_d4);
            std::string::~string(asStack_d4);
            std::string::string(asStack_c8,"0");
            meme::BfListBoxData::replaceCellData
                      ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                       0x3ff0000000000000,pBVar17,7,lVar4,asStack_c8);
            std::string::~string(asStack_c8);
          }
          std::wstring::~wstring((wstring *)asStack_24c);
          std::string::~string(local_258);
          std::string::~string(local_264);
          std::string::~string(local_270);
          std::string::~string(local_27c);
          std::string::~string(local_288);
        }
        for (iVar6 = 0; iVar9 = meme::BfListBoxData::getNumberOfRows(pBVar17), iVar6 < iVar9;
            iVar6 = iVar6 + 1) {
          meme::BfListBoxData::getCellData((int)asStack_240,(int)pBVar17);
          iVar9 = std::string::compare(asStack_240,"0");
          if (iVar9 != 0) {
            meme::BfListBoxData::removeRow(pBVar17,iVar6);
          }
          std::string::~string(asStack_240);
        }
        (**(code **)(*(int *)pBVar17 + 0x74))(pBVar17,uVar14);
        isInternetJoin(this);
        cVar11 = isInternetJoin(this);
        if (cVar11 == '\0') {
          piVar2 = *(int **)(*(int *)(menu::menuManager + 0x20) + 0x4c);
        }
        else {
          piVar2 = *(int **)(*(int *)(menu::menuManager + 0x20) + 0x44);
        }
        lVar4 = lVar12 + 0x60;
        __ZNSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EEC2ERKSL_RKSaIS4_E
                  (a_Stack_234,lVar12 + 0x68,lVar4);
        __ZNSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE4copyERKSM_
                  (a_Stack_234,lVar4);
        local_2dc = 0;
        uVar15 = 0x8f36bc;
        local_2e0 = local_22c;
        while (local_2e0 != a_Stack_230) {
          std::string::string(asStack_228,(string *)(local_2e0 + 0x1c));
          std::string::string(asStack_21c,(string *)(local_2e0 + 0x10));
          iVar6 = std::string::compare(asStack_228,"(NONE)");
          if (iVar6 != 0) {
            this_00 = (KeyMap *)matchmaking::KeyMap::getSingleton();
            pcVar10 = (char *)matchmaking::KeyMap::convertKey(this_00,asStack_21c);
            std::operator+(asStack_210,pcVar10);
            iVar6 = std::string::compare(asStack_21c,"active_mods");
            if ((iVar6 == 0) ||
               (iVar6 = std::string::compare(asStack_21c,"unpure_mods"), iVar6 == 0)) {
              __ZN4dice2bf16addMultipleLinesERiPNS_4meme13BfListBoxDataERKSsS7_fff
                        ((double)*(float *)(this + 0x6c),(double)*(float *)(this + 0x70),
                         (double)*(float *)(this + 0x74),&local_2dc,piVar2,asStack_210,asStack_228);
            }
            else {
              std::string::string(asStack_74,asStack_210);
              _pBVar17 = (BfListBoxData *)(double)*(float *)((int)uVar15 + -0x3814);
              meme::BfListBoxData::replaceCellData
                        (_pBVar17,(undefined8)_pBVar17,(undefined8)_pBVar17,(undefined8)_pBVar17,
                         piVar2,0,local_2dc,asStack_74);
              std::string::~string(asStack_74);
              std::string::string(asStack_68,asStack_228);
              meme::BfListBoxData::replaceCellData
                        ((BfListBoxData *)(double)*(float *)(this + 0x6c),
                         (double)*(float *)(this + 0x70),(double)*(float *)(this + 0x74),
                         (double)*(float *)((int)uVar15 + -0x3814),piVar2,2,local_2dc,asStack_68);
              std::string::~string(asStack_68);
              local_2dc = local_2dc + 1;
            }
            std::string::~string(asStack_210);
          }
          std::string::~string(asStack_21c);
          std::string::~string(asStack_228);
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    (&local_2e0);
        }
        (**(code **)(*piVar2 + 0x74))(piVar2,0);
        std::
        __tree_deleter<std::pair<std::pair<int,std::string>const,std::string>,std::__map_do_transform<std::pair<int,std::string>const,std::string,std::less<std::pair<int,std::string>const>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
        ::~__tree_deleter(a_Stack_234);
      }
      menu::ServerInfo::updatePlayersAndServerCount(*(ServerInfo **)(menu::menuManager + 0x20));
      matchmaking::ServerData::getServiceId();
      uVar5 = std::string::compare(asStack_204,"lan");
      outputServer(this,(ulonglong)(LZCOUNT(uVar5) << 0x20) >> 0x25,uVar13,1,uVar16);
      __ZN4dice2bf4menu10ServerInfo16outputServerInfoERKSsS5_
                (*(undefined4 *)(menu::menuManager + 0x20),uVar13 + 0xc,uVar13 + 0x18);
      std::string::~string(asStack_204);
    }
    else if ((int)uVar16 < 0) {
      menu::ServerInfo::updatePlayersAndServerCount(*(ServerInfo **)(menu::menuManager + 0x20));
      matchmaking::ServerData::getServiceId();
      uVar5 = std::string::compare(asStack_1ec,"lan");
      outputServer(this,(ulonglong)(LZCOUNT(uVar5) << 0x20) >> 0x25,uVar13,0,0);
      std::string::~string(asStack_1ec);
    }
    else {
      menu::ServerInfo::updatePlayersAndServerCount(*(ServerInfo **)(menu::menuManager + 0x20));
      matchmaking::ServerData::getServiceId();
      uVar5 = std::string::compare(asStack_1f8,"lan");
      outputServer(this,(ulonglong)(LZCOUNT(uVar5) << 0x20) >> 0x25,uVar13,1,uVar16);
      std::string::~string(asStack_1f8);
    }
    cVar11 = isInternetJoin(this);
    if ((cVar11 == '\0') && ((uVar13 & 0xffffffff) != 0)) {
      std::string::~string(psVar7 + 0xf4);
      std::string::~string(psVar7 + 0xe8);
      std::string::~string(psVar7 + 0xdc);
      std::string::~string(psVar7 + 0xd0);
      std::string::~string(psVar7 + 0xc4);
      std::string::~string(psVar7 + 0xb8);
      std::string::~string(psVar7 + 0xac);
      std::string::~string(psVar7 + 0xa0);
      std::string::~string(psVar7 + 0x94);
      std::string::~string(psVar7 + 0x88);
      std::string::~string(psVar7 + 0x7c);
      std::string::~string(psVar7 + 0x70);
      std::string::~string(psVar7 + 100);
      std::string::~string(psVar7 + 0x58);
      std::string::~string(psVar7 + 0x4c);
      std::string::~string(psVar7 + 0x40);
      std::string::~string(psVar7 + 0x34);
      std::string::~string(psVar7 + 0x28);
      std::string::~string(psVar7 + 0x18);
      std::string::~string(psVar7 + 0xc);
      std::string::~string(psVar7);
      operator_delete(psVar7);
    }
    std::string::~string(local_2a4);
    std::string::~string(&local_2b0);
    std::string::~string(asStack_2bc);
    std::string::~string((string *)&local_2c8);
    std::string::~string((string *)&local_2d4);
  }
  return;
}


