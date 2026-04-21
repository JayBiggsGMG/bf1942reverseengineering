/*
 * Program: Battlefield 1942
 * Function: dice::bf::bfNewServerData
 * Entry: 00544a58
 * Naming: semantic
 */


/* dice::bf::bfNewServerData(dice::matchmaking::ServerData*, unsigned int, __bool8, void*) */

void __thiscall
dice::bf::bfNewServerData(bf *this,uint param_1,char param_3,BfMultiplayerLobby *param_4)

{
  bool bVar1;
  InternetMenu *this_00;
  ServerInfo *this_01;
  longlong lVar2;
  int iVar4;
  BfMultiplayerLobby *this_02;
  char cVar9;
  ulonglong uVar3;
  string *psVar5;
  __tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
  *this_03;
  string *psVar6;
  __base_value_compare *p_Var7;
  undefined4 uVar8;
  uint local_f0;
  string asStack_ec [12];
  string asStack_e0 [12];
  string local_d4;
  char acStack_d3 [7];
  char *local_cc;
  string asStack_c8 [16];
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [16];
  pair apStack_48 [72];
  
  if (param_3 != '\0') {
    lVar2 = menu::InternetMenu::getCurrentDisplayServerList
                      (*(InternetMenu **)(menu::menuManager + 0x24));
    std::string::string(asStack_ec,(string *)(this + 0x10));
    std::string::string(asStack_e0,"hostport");
    matchmaking::ServerData::getStringData(&local_d4,this,1,asStack_e0);
    if (((ulonglong)(byte)local_d4 << 0x20) >> 0x27 == 0) {
      local_cc = acStack_d3;
    }
    iVar4 = _atoi(local_cc);
    std::make_pair<std::string,int>(asStack_c8,asStack_ec,iVar4);
    __ZNKSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
              (&local_f0,lVar2,asStack_c8);
    std::string::~string(asStack_c8);
    std::string::~string(&local_d4);
    std::string::~string(asStack_e0);
    std::string::~string(asStack_ec);
    if ((ulonglong)local_f0 != (lVar2 + 4U & 0xffffffff)) {
      param_3 = '\0';
    }
  }
  this_02 = SUB84(_param_4,0);
  if ((param_3 != '\0') && (cVar9 = BfMultiplayerLobby::isInternetJoin(this_02), cVar9 != '\0')) {
    matchmaking::ServerData::getServiceId();
    uVar3 = std::string::compare(asStack_b8,"lan");
    std::string::~string(asStack_b8);
    if ((longlong)((-uVar3 | uVar3) << 0x20) < 0) {
      psVar5 = operator_new(0x104);
      if (psVar5 != (string *)0x0) {
        std::string::string(psVar5);
        std::string::string(psVar5 + 0xc);
        std::string::string(psVar5 + 0x18);
        std::string::string(psVar5 + 0x28);
        std::string::string(psVar5 + 0x34);
        std::string::string(psVar5 + 0x40);
        std::string::string(psVar5 + 0x4c);
        std::string::string(psVar5 + 0x58);
        std::string::string(psVar5 + 100);
        std::string::string(psVar5 + 0x70);
        std::string::string(psVar5 + 0x7c);
        std::string::string(psVar5 + 0x88);
        std::string::string(psVar5 + 0x94);
        std::string::string(psVar5 + 0xa0);
        std::string::string(psVar5 + 0xac);
        std::string::string(psVar5 + 0xb8);
        std::string::string(psVar5 + 0xc4);
        std::string::string(psVar5 + 0xd0);
        std::string::string(psVar5 + 0xdc);
        std::string::string(psVar5 + 0xe8);
        std::string::string(psVar5 + 0xf4);
      }
      std::string::string(asStack_ac,"hostname");
      matchmaking::ServerData::getStringData(asStack_a0,this,1,asStack_ac);
      std::string::assign(psVar5,asStack_a0);
      std::string::~string(asStack_a0);
      std::string::~string(asStack_ac);
      std::string::assign(psVar5 + 0xc,(string *)(this + 0x10));
      std::string::string(asStack_94,"hostport");
      matchmaking::ServerData::getStringData(asStack_88,this,1,asStack_94);
      std::string::assign(psVar5 + 0x18,asStack_88);
      std::string::~string(asStack_88);
      std::string::~string(asStack_94);
      *(undefined4 *)(psVar5 + 0x24) = *(undefined4 *)(this + 0x1c);
      cVar9 = menu::InternetMenu::isShowingFavorites(*(InternetMenu **)(menu::menuManager + 0x24));
      if (cVar9 != '\0') {
        bVar1 = false;
        if ((*(char *)(*(int *)(menu::menuManager + 0x24) + 0x144) != '\0') &&
           (*(char *)(*(int *)(menu::menuManager + 0x24) + 0x13d) != '\0')) {
          bVar1 = true;
        }
        if (!bVar1) {
          std::string::string(asStack_7c,psVar5 + 0xc);
          std::string::string(asStack_70,psVar5 + 0x18);
          cVar9 = menu::InternetMenu::getIsFavorite
                            (*(InternetMenu **)(menu::menuManager + 0x24),asStack_7c,asStack_70);
          std::string::~string(asStack_70);
          std::string::~string(asStack_7c);
          if (cVar9 == '\0') {
            if (psVar5 == (string *)0x0) {
              return;
            }
            std::string::~string(psVar5 + 0xf4);
            std::string::~string(psVar5 + 0xe8);
            std::string::~string(psVar5 + 0xdc);
            std::string::~string(psVar5 + 0xd0);
            std::string::~string(psVar5 + 0xc4);
            std::string::~string(psVar5 + 0xb8);
            std::string::~string(psVar5 + 0xac);
            std::string::~string(psVar5 + 0xa0);
            std::string::~string(psVar5 + 0x94);
            std::string::~string(psVar5 + 0x88);
            std::string::~string(psVar5 + 0x7c);
            std::string::~string(psVar5 + 0x70);
            std::string::~string(psVar5 + 100);
            std::string::~string(psVar5 + 0x58);
            std::string::~string(psVar5 + 0x4c);
            std::string::~string(psVar5 + 0x40);
            std::string::~string(psVar5 + 0x34);
            std::string::~string(psVar5 + 0x28);
            std::string::~string(psVar5 + 0x18);
            std::string::~string(psVar5 + 0xc);
            std::string::~string(psVar5);
            operator_delete(psVar5);
            return;
          }
        }
      }
      BfMultiplayerLobby::fillMenuServerFromServerData
                (this_02,(MenuServer *)psVar5,(ServerData *)this);
      matchmaking::ServerData::getServiceId();
      std::string::assign(psVar5 + 0xf4,asStack_64);
      std::string::~string(asStack_64);
      this_03 = (__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
                 *)menu::InternetMenu::getCurrentDisplayServerList
                             (*(InternetMenu **)(menu::menuManager + 0x24));
      std::string::string(asStack_58,psVar5 + 0xc);
      if (((ulonglong)(byte)psVar5[0x18] << 0x20) >> 0x27 == 0) {
        psVar6 = psVar5 + 0x19;
      }
      else {
        psVar6 = *(string **)(psVar5 + 0x20);
      }
      iVar4 = _atoi((char *)psVar6);
      std::make_pair<std::string,int>(apStack_48,asStack_58,iVar4);
      p_Var7 = std::
               __tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
               ::find_or_insert<std::pair<std::string,int>const,unsigned_long>(this_03,apStack_48);
      *(string **)(p_Var7 + 0x10) = psVar5;
      std::string::~string((string *)apStack_48);
      std::string::~string(asStack_58);
      bVar1 = false;
      this_00 = *(InternetMenu **)(menu::menuManager + 0x24);
      if ((this_00[0x144] != (InternetMenu)0x0) && (this_00[0x13d] != (InternetMenu)0x0)) {
        bVar1 = true;
      }
      if (bVar1) {
        menu::InternetMenu::saveFavoriteServers(this_00);
      }
      uVar8 = std::string::compare(psVar5 + 0xf4,"lan");
      BfMultiplayerLobby::outputServer
                (_param_4,(ulonglong)(LZCOUNT(uVar8) << 0x20) >> 0x25,psVar5,0,0);
      this_01 = *(ServerInfo **)(menu::menuManager + 0x20);
      if (((ulonglong)(byte)psVar5[0x34] << 0x20) >> 0x27 == 0) {
        psVar5 = psVar5 + 0x35;
      }
      else {
        psVar5 = *(string **)(psVar5 + 0x3c);
      }
      iVar4 = _atoi((char *)psVar5);
      menu::ServerInfo::updatePlayersAndServerCountIncremental(this_01,1,iVar4);
      if (param_1 < 1000000) {
        *(int *)(*(int *)(menu::menuManager + 0x20) + 0x34) =
             (int)((float)((double)CONCAT44(0x43300000,
                                            *(uint *)(*(int *)(menu::menuManager + 0x20) + 0x30) ^
                                            0x80000000) - 4503601774854144.0) /
                  ((float)((double)CONCAT44(0x43300000,param_1) - 4503599627370496.0) * 0.01));
        return;
      }
      *(uint *)(*(int *)(menu::menuManager + 0x20) + 0x34) = param_1 - 1000000;
      return;
    }
  }
  bVar1 = *(int *)(*(int *)(menu::menuManager + 0x20) + 0x30) != 0;
  BfMultiplayerLobby::updateServer(this_02,(ServerData *)this);
  cVar9 = BfMultiplayerLobby::isInternetJoin(this_02);
  if ((cVar9 != '\0') || (bVar1)) {
    cVar9 = BfMultiplayerLobby::isInternetJoin(this_02);
    if ((cVar9 != '\0') && (!bVar1)) {
      menu::InternetMenu::selectInternetServer(*(InternetMenu **)(menu::menuManager + 0x24));
    }
  }
  else {
    menu::LanMenu::selectLanServer();
  }
  menu::ServerInfo::updatePlayersAndServerCount(*(ServerInfo **)(menu::menuManager + 0x20));
  return;
}


