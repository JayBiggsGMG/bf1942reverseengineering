/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::showServerInfo
 * Entry: 004fdff4
 * Naming: semantic
 */


/* dice::bf::menu::ServerInfo::showServerInfo() */

undefined8 __thiscall dice::bf::menu::ServerInfo::showServerInfo(ServerInfo *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  string asStack_c0 [12];
  string local_b4;
  char acStack_b3 [7];
  char *local_ac;
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [84];
  
  if (bfMenu[0x1f0] == (BfMenu)0x0) {
    iVar2 = *(int *)(*(int *)(this + 0x14) + 8);
    iVar1 = (**(code **)(**(int **)(this + 0x14) + 0x84))();
    for (; 4 < iVar2 - iVar1; iVar2 = iVar2 + -1) {
      meme::BfListBoxData::scrollUp(*(BfListBoxData **)(this + 0x14));
    }
    meme::BfListBoxData::getActiveCellData((int)asStack_a8);
    meme::BfListBoxData::getActiveCellData((int)asStack_9c);
    if (((*(int *)(multiplayerLobby + 4) != 0) &&
        ((iVar2 = std::string::compare(asStack_a8,(string *)(this + 0x18)), iVar2 != 0 ||
         (iVar2 = std::string::compare(asStack_a8,(string *)(this + 0x24)), iVar2 != 0)))) &&
       ((iVar2 = std::string::compare(asStack_a8,""), iVar2 != 0 ||
        (iVar2 = std::string::compare(asStack_a8,""), iVar2 != 0)))) {
      std::string::string(asStack_6c,asStack_a8);
      setQueryHostIp(this);
      std::string::~string(asStack_6c);
      std::string::string(asStack_60,asStack_9c);
      setQueryHostPort(this);
      std::string::~string(asStack_60);
      uVar3 = __ZN4dice11matchmaking15JoinMatchmaking12getQueryPortERKSsS4_
                        (*(undefined4 *)(multiplayerLobby + 4),asStack_a8,asStack_9c);
      std::string::string(asStack_54,"lan");
      __ZN4dice11matchmaking15JoinMatchmaking19serverListAuxUpdateERKSsS4_jNS0_9QueryTypeE
                (*(undefined4 *)(multiplayerLobby + 4),asStack_54,asStack_a8,uVar3,5);
      std::string::~string(asStack_54);
    }
    BfMenu::playMenuHighLight(bfMenu);
    __ZN4dice2bf4menu10ServerInfo16outputServerInfoERKSsS5_(this,asStack_a8,asStack_9c);
    std::string::~string(asStack_9c);
    std::string::~string(asStack_a8);
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x84))();
    for (iVar2 = *(int *)(*(int *)(this + 0xc) + 8); 4 < iVar2 - iVar1; iVar2 = iVar2 + -1) {
      meme::BfListBoxData::scrollDown(*(BfListBoxData **)(this + 0xc));
    }
    meme::BfListBoxData::getActiveCellData((int)asStack_c0);
    meme::BfListBoxData::getActiveCellData((int)&local_b4);
    if (((*(int *)(multiplayerLobby + 4) != 0) &&
        ((iVar2 = std::string::compare(asStack_c0,(string *)(this + 0x18)), iVar2 != 0 ||
         (iVar2 = std::string::compare(asStack_c0,(string *)(this + 0x24)), iVar2 != 0)))) &&
       ((iVar2 = std::string::compare(asStack_c0,""), iVar2 != 0 ||
        (iVar2 = std::string::compare(asStack_c0,""), iVar2 != 0)))) {
      std::string::string(asStack_90,asStack_c0);
      setQueryHostIp(this);
      std::string::~string(asStack_90);
      std::string::string(asStack_84,&local_b4);
      setQueryHostPort(this);
      std::string::~string(asStack_84);
      if (-1 < (longlong)(-(((ulonglong)(byte)local_b4 << 0x20) >> 0x27) << 0x20)) {
        local_ac = acStack_b3;
      }
      iVar2 = _atoi(local_ac);
      uVar3 = InternetMenu::getQueryPort(*(InternetMenu **)(this + 8),asStack_c0,iVar2);
      std::string::string(asStack_78,"gamespy");
      __ZN4dice11matchmaking15JoinMatchmaking19serverListAuxUpdateERKSsS4_jNS0_9QueryTypeE
                (*(undefined4 *)(multiplayerLobby + 4),asStack_78,asStack_c0,uVar3,5);
      std::string::~string(asStack_78);
    }
    BfMenu::playMenuHighLight(bfMenu);
    __ZN4dice2bf4menu10ServerInfo16outputServerInfoERKSsS5_(this,asStack_c0,&local_b4);
    std::string::~string(&local_b4);
    std::string::~string(asStack_c0);
  }
  return 1;
}


