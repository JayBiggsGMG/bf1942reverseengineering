/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LanMenu::selectLanServer
 * Entry: 004bfee4
 * Naming: semantic
 */


/* dice::bf::menu::LanMenu::selectLanServer() */

undefined1 dice::bf::menu::LanMenu::selectLanServer(void)

{
  int iVar1;
  undefined4 uVar2;
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [88];
  
  meme::BfListBoxData::getActiveCellData((int)asStack_a0);
  meme::BfListBoxData::getActiveCellData((int)asStack_94);
  std::string::string(asStack_88,(string *)(*(int *)(menuManager + 0x20) + 0x18));
  std::string::string(asStack_7c,(string *)(*(int *)(menuManager + 0x20) + 0x24));
  if (((*(int *)(multiplayerLobby + 4) != 0) &&
      ((iVar1 = std::string::compare(asStack_a0,asStack_88), iVar1 != 0 ||
       (iVar1 = std::string::compare(asStack_94,asStack_7c), iVar1 != 0)))) &&
     ((iVar1 = std::string::compare(asStack_a0,""), iVar1 != 0 ||
      (iVar1 = std::string::compare(asStack_94,""), iVar1 != 0)))) {
    std::string::string(asStack_70,asStack_a0);
    ServerInfo::setQueryHostIp();
    std::string::~string(asStack_70);
    std::string::string(asStack_64,asStack_94);
    ServerInfo::setQueryHostPort();
    std::string::~string(asStack_64);
    ServerInfo::clearLanLists(*(ServerInfo **)(menuManager + 0x20));
    uVar2 = __ZN4dice11matchmaking15JoinMatchmaking12getQueryPortERKSsS4_
                      (*(undefined4 *)(multiplayerLobby + 4),asStack_a0,asStack_94);
    std::string::string(asStack_58,"lan");
    __ZN4dice11matchmaking15JoinMatchmaking19serverListAuxUpdateERKSsS4_jNS0_9QueryTypeE
              (*(undefined4 *)(multiplayerLobby + 4),asStack_58,asStack_a0,uVar2,5);
    std::string::~string(asStack_58);
  }
  iVar1 = std::string::compare(asStack_a0,"");
  if ((iVar1 != 0) && (iVar1 = std::string::compare(asStack_94,""), iVar1 != 0)) {
    BfMenu::playMenuHighLight(bfMenu);
  }
  __ZN4dice2bf4menu10ServerInfo16outputServerInfoERKSsS5_
            (*(undefined4 *)(menuManager + 0x20),asStack_a0,asStack_94);
  std::string::~string(asStack_7c);
  std::string::~string(asStack_88);
  std::string::~string(asStack_94);
  std::string::~string(asStack_a0);
  return 1;
}


