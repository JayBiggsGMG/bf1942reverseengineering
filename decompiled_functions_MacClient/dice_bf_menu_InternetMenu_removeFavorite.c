/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::removeFavorite
 * Entry: 004bdd4c
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::removeFavorite() */

undefined1 __thiscall dice::bf::menu::InternetMenu::removeFavorite(InternetMenu *this)

{
  string *this_00;
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  int local_d4;
  int local_d0;
  InternetMenu *local_cc;
  string *local_c8;
  InternetMenu *local_c4;
  InternetMenu *local_c0;
  InternetMenu *local_bc;
  int local_b8;
  InternetMenu *local_b4;
  InternetMenu *local_b0;
  InternetMenu *local_ac;
  char *local_a8;
  char *local_a4;
  char *local_a0;
  InternetMenu *local_9c;
  InternetMenu *local_98;
  int local_94;
  int local_90;
  int local_8c;
  string *local_88;
  JoinMatchmaking *local_84;
  string asStack_80 [12];
  string local_74;
  char acStack_73 [7];
  char *local_6c;
  string asStack_68 [12];
  int local_5c;
  string asStack_58 [88];
  
  lVar1 = meme::BfListBoxData::getActiveRow(*(BfListBoxData **)(this + 0xc));
  if (lVar1 < 0) {
    uVar3 = 0;
  }
  else {
    meme::BfListBoxData::getActiveCellData((int)asStack_80);
    meme::BfListBoxData::getActiveCellData((int)&local_74);
    if ((longlong)(-(((ulonglong)(byte)local_74 << 0x20) >> 0x27) << 0x20) < 0) {
      local_a4 = local_6c;
    }
    else {
      local_6c = acStack_73;
      local_a8 = local_6c;
    }
    local_a0 = local_6c;
    local_d0 = _atoi(local_6c);
    std::string::string(asStack_68,asStack_80);
    local_5c = local_d0;
    __ZNKSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
              (&local_c0,this + 0x170,asStack_68);
    local_cc = this + 0x174;
    local_b4 = local_cc;
    local_ac = local_cc;
    local_9c = local_cc;
    if (local_c0 == this + 0x174) {
      std::string::~string(asStack_68);
      std::string::~string(&local_74);
      std::string::~string(asStack_80);
      uVar3 = 0;
    }
    else {
      local_98 = local_c0 + 0xc;
      this_00 = *(string **)(local_c0 + 0x1c);
      if (this_00 != (string *)0x0) {
        local_c8 = this_00;
        std::string::~string(this_00 + 0xf4);
        std::string::~string(this_00 + 0xe8);
        std::string::~string(this_00 + 0xdc);
        std::string::~string(this_00 + 0xd0);
        std::string::~string(this_00 + 0xc4);
        std::string::~string(this_00 + 0xb8);
        std::string::~string(this_00 + 0xac);
        std::string::~string(this_00 + 0xa0);
        std::string::~string(this_00 + 0x94);
        std::string::~string(this_00 + 0x88);
        std::string::~string(this_00 + 0x7c);
        std::string::~string(this_00 + 0x70);
        std::string::~string(this_00 + 100);
        std::string::~string(this_00 + 0x58);
        std::string::~string(this_00 + 0x4c);
        std::string::~string(this_00 + 0x40);
        std::string::~string(this_00 + 0x34);
        std::string::~string(this_00 + 0x28);
        std::string::~string(this_00 + 0x18);
        std::string::~string(this_00 + 0xc);
        std::string::~string(this_00);
        operator_delete(local_c8);
      }
      local_b0 = local_c0;
      local_c4 = local_c0;
      local_bc = local_c0;
      __ZNSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE5eraseENSK_18__generic_iteratorILu7__bool81EEE
                (this + 0x170,local_c0);
      cVar2 = isShowingFavorites(this);
      if (cVar2 == '\0') {
        local_d8 = 0.0;
        __ZNKSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
                  (&local_b8,this + 0x17c,asStack_68);
        local_94 = local_b8 + 0xc;
        local_d4 = local_b8;
        BfMultiplayerLobby::getServerColor
                  (multiplayerLobby,*(MenuServer **)(local_b8 + 0x1c),&local_e4,&local_dc,&local_e0,
                   &local_d8);
        iVar4 = 6;
        while( true ) {
          local_90 = *(int *)(*(int *)(this + 0xc) + 0x5c);
          local_8c = local_90;
          if (local_90 <= iVar4) break;
          meme::BfListBoxData::setColor
                    (*(BfListBoxData **)(this + 0xc),iVar4,(int)lVar1,local_e4,local_dc,local_e0,
                     local_d8);
          iVar4 = iVar4 + 1;
        }
      }
      cVar2 = isShowingFavorites(this);
      if (cVar2 != '\0') {
        meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0xc));
        std::string::string(asStack_58,"gamespy");
        local_88 = asStack_58;
        local_84 = *(JoinMatchmaking **)(multiplayerLobby + 4);
        matchmaking::JoinMatchmaking::clearServers(local_84,local_88);
        std::string::~string(asStack_58);
        outputServersToMatchmakingAndListbox(this,this + 0x170,1,0,1);
      }
      saveFavoriteServers(this);
      this[0x16d] = (InternetMenu)0x1;
      std::string::~string(asStack_68);
      std::string::~string(&local_74);
      std::string::~string(asStack_80);
      uVar3 = 1;
    }
  }
  return uVar3;
}


