/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::addServer
 * Entry: 004bc85c
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::addServer() */

undefined1 __thiscall dice::bf::menu::InternetMenu::addServer(InternetMenu *this)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  char cVar4;
  longlong lVar5;
  uint local_f8;
  int local_f4;
  uint local_f0;
  uint local_ec;
  string *local_e8;
  uint local_e4;
  int local_e0;
  GeneralOptions *local_dc;
  GeneralOptions *local_d8;
  string *local_d4;
  int local_d0;
  int local_cc;
  BfListBoxData *local_c8;
  BfListBoxData *local_c4;
  string *local_c0;
  GeneralOptions *local_bc;
  GeneralOptions *local_b8;
  string *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  string asStack_a8 [12];
  string asStack_9c [12];
  menu amStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [16];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [80];
  
  if (this[0x13d] == (InternetMenu)0x0) {
    get(amStack_90,*(Ref2System **)(this + 4),*(Data **)(this + 0x134));
    std::string::assign((string *)(this + 0x128),(string *)amStack_90);
    std::string::~string((string *)amStack_90);
    std::string::string(asStack_a8,(string *)(this + 0x128));
    uVar1 = *(uint *)(this + 0x138);
    ref2::formatString((char *)asStack_9c,"%d",(ulonglong)uVar1);
    std::string::string(asStack_84,asStack_a8);
    local_e8 = asStack_84;
    std::make_pair<std::string,int>(asStack_78,local_e8,(ulonglong)uVar1);
    uVar2 = getCurrentDisplayServerList(this);
    __ZNKSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
              (&local_f8,uVar2,asStack_78);
    std::string::~string(asStack_78);
    std::string::~string(asStack_84);
    local_f4 = getCurrentDisplayServerList(this);
    local_f0 = local_f4 + 4;
    local_ec = local_f0;
    local_e4 = local_f0;
    if (local_f8 == local_f0) {
      std::string::string(asStack_68,asStack_a8);
      local_d4 = asStack_68;
      local_d0 = *(int *)(menuManager + 0x28);
      local_c8 = *(BfListBoxData **)(local_d0 + 0xc);
      local_cc = local_d0;
      local_c4 = local_c8;
      iVar3 = meme::BfListBoxData::findRow(local_c8,0xc);
      std::string::~string(asStack_68);
      if (iVar3 == -1) {
        local_bc = *(GeneralOptions **)(menuManager + 0xc);
        local_b8 = local_bc;
        GeneralOptions::saveGeneralOptionsFromCode(local_bc);
        std::string::assign((string *)(this + 0x148),asStack_a8);
        std::string::assign((string *)(this + 0x154),asStack_9c);
        this[0x13d] = (InternetMenu)0x1;
        cVar4 = isShowingFavorites(this);
        if (cVar4 == '\0') {
          this[0x144] = (InternetMenu)0x0;
        }
        else {
          this[0x144] = (InternetMenu)0x1;
        }
        if (*(int *)(multiplayerLobby + 4) != 0) {
          for (lVar5 = 0; (int)lVar5 < 100; lVar5 = lVar5 + 1) {
            std::string::string(asStack_50,"gamespy");
            local_b4 = asStack_50;
            local_b0 = *(undefined4 *)(multiplayerLobby + 4);
            local_ac = local_b0;
            __ZN4dice11matchmaking15JoinMatchmaking19serverListAuxUpdateERKSsS4_jNS0_9QueryTypeE
                      (local_b0,local_b4,asStack_a8,lVar5 + 23000,5);
            std::string::~string(asStack_50);
          }
        }
        saveInternetServers();
        std::string::~string(asStack_9c);
        std::string::~string(asStack_a8);
      }
      else {
        std::string::string(asStack_5c,"ADD_SERVER_ALREADY_EXISTS_LOCAL");
        local_c0 = asStack_5c;
        BfMenu::showErrorDialog(bfMenu);
        std::string::~string(asStack_5c);
        std::string::~string(asStack_9c);
        std::string::~string(asStack_a8);
      }
    }
    else {
      local_e0 = local_f8 + 0xc;
      iVar3 = *(int *)(local_f8 + 0x1c);
      (**(code **)(**(int **)(this + 0xc) + 0x74))
                (*(int **)(this + 0xc),*(undefined4 *)(iVar3 + 0x100));
      meme::BfListBoxData::setScrollIndex(*(BfListBoxData **)(this + 0xc),*(int *)(iVar3 + 0x100));
      local_dc = *(GeneralOptions **)(menuManager + 0xc);
      local_d8 = local_dc;
      GeneralOptions::saveGeneralOptionsFromCode(local_dc);
      std::string::~string(asStack_9c);
      std::string::~string(asStack_a8);
    }
  }
  return 1;
}


