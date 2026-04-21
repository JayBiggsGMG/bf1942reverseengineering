/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::selectInternetServer
 * Entry: 004ba94c
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::selectInternetServer() */

undefined1 __thiscall dice::bf::menu::InternetMenu::selectInternetServer(InternetMenu *this)

{
  int iVar2;
  undefined8 uVar1;
  char cVar3;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  int local_c8;
  int local_c4;
  string *local_c0;
  string *local_bc;
  string *local_b8;
  string *local_b4;
  string *local_b0;
  string *local_ac;
  string asStack_a8 [12];
  string local_9c;
  char acStack_9b [7];
  char *local_94;
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [84];
  
  meme::BfListBoxData::getActiveCellData((int)asStack_a8);
  meme::BfListBoxData::getActiveCellData((int)&local_9c);
  if (*(int *)(multiplayerLobby + 4) != 0) {
    local_c8 = *(int *)(this + 8);
    local_c0 = (string *)(local_c8 + 0x18);
    local_bc = local_c0;
    iVar2 = std::string::compare(asStack_a8,local_c0);
    if (iVar2 == 0) {
      local_c4 = *(int *)(this + 8);
      local_b8 = (string *)(local_c4 + 0x24);
      local_b4 = local_b8;
      iVar2 = std::string::compare(&local_9c,local_b8);
      if (iVar2 == 0) goto LAB_004bab4c;
    }
    iVar2 = std::string::compare(asStack_a8,"");
    if ((iVar2 != 0) || (iVar2 = std::string::compare(&local_9c,""), iVar2 != 0)) {
      std::string::string(asStack_90,asStack_a8);
      local_b0 = asStack_90;
      ServerInfo::setQueryHostIp(*(ServerInfo **)(this + 8));
      std::string::~string(asStack_90);
      std::string::string(asStack_84,&local_9c);
      local_ac = asStack_84;
      ServerInfo::setQueryHostPort(*(ServerInfo **)(this + 8));
      std::string::~string(asStack_84);
      ServerInfo::clearInternetLists(*(ServerInfo **)(this + 8));
      uVar1 = meme::BfListBoxData::getActiveRow(*(BfListBoxData **)(this + 0xc));
      meme::BfListBoxData::getColor
                (*(BfListBoxData **)(this + 0xc),8,(int)uVar1,&local_dc,&local_d8,&local_d4,
                 &local_d0);
      std::string::string(asStack_78,"-");
      meme::BfListBoxData::replaceCellData
                ((BfListBoxData *)(double)local_dc,(double)local_d8,(double)local_d4,
                 (double)local_d0,*(undefined4 *)(this + 0xc),8,uVar1,asStack_78);
      std::string::~string(asStack_78);
      if (-1 < (longlong)(-(((ulonglong)(byte)local_9c << 0x20) >> 0x27) << 0x20)) {
        local_94 = acStack_9b;
      }
      iVar2 = _atoi(local_94);
      local_cc = getQueryPort(this,asStack_a8,iVar2);
      std::string::string(asStack_6c,"gamespy");
      __ZN4dice11matchmaking15JoinMatchmaking19serverListAuxUpdateERKSsS4_jNS0_9QueryTypeE
                (*(undefined4 *)(multiplayerLobby + 4),asStack_6c,asStack_a8,local_cc,5);
      std::string::~string(asStack_6c);
    }
  }
LAB_004bab4c:
  iVar2 = std::string::compare(asStack_a8,"");
  if ((iVar2 != 0) && (iVar2 = std::string::compare(&local_9c,""), iVar2 != 0)) {
    BfMenu::playMenuHighLight(bfMenu);
  }
  __ZN4dice2bf4menu10ServerInfo16outputServerInfoERKSsS5_
            (*(undefined4 *)(this + 8),asStack_a8,&local_9c);
  std::string::string(asStack_60,asStack_a8);
  std::string::string(asStack_54,&local_9c);
  cVar3 = getIsFavorite(this,asStack_60,asStack_54);
  std::string::~string(asStack_54);
  std::string::~string(asStack_60);
  if (cVar3 == '\0') {
    this[0x16d] = (InternetMenu)0x1;
  }
  else {
    this[0x16d] = (InternetMenu)0x0;
  }
  std::string::~string(&local_9c);
  std::string::~string(asStack_a8);
  return 1;
}


