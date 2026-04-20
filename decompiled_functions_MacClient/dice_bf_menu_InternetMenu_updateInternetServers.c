/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::updateInternetServers
 * Entry: 004b9ec0
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::updateInternetServers() */

undefined1 __thiscall dice::bf::menu::InternetMenu::updateInternetServers(InternetMenu *this)

{
  ServerInfo *pSVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  string local_ac [4];
  uint local_a8;
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  wstring awStack_4c [76];
  
  Filter::reLoadFilterFromEditbox(*(Filter **)(menuManager + 0x34));
  for (uVar4 = 0; uVar4 < 3; uVar4 = uVar4 + 1) {
    *(undefined4 *)(local_ac + uVar4 * 4) = 0;
  }
  cVar2 = Filter::getFilterString(*(Filter **)(menuManager + 0x34),local_ac);
  cVar3 = Filter::preProcessFilters(*(Filter **)(menuManager + 0x34));
  if (((cVar2 != '\0') && (cVar3 != '\0')) && (*(int *)(multiplayerLobby + 4) != 0)) {
    std::string::string(asStack_a0,"gamespy");
    matchmaking::JoinMatchmaking::clearServers
              (*(JoinMatchmaking **)(multiplayerLobby + 4),asStack_a0);
    std::string::~string(asStack_a0);
    *(undefined4 *)(this + 400) = 0;
    *(undefined4 *)(this + 0x1a0) = 0;
    meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0xc));
    pSVar1 = *(ServerInfo **)(this + 8);
    *(undefined4 *)(pSVar1 + 0x38) = 0;
    *(undefined4 *)(pSVar1 + 0x34) = 0;
    *(undefined4 *)(pSVar1 + 0x30) = 0;
    std::string::string(asStack_64,"");
    ServerInfo::setServerIpPort(pSVar1);
    std::string::~string(asStack_64);
    std::string::string(asStack_58,"");
    ServerInfo::setServerInfoName(pSVar1);
    std::string::~string(asStack_58);
    std::wstring::wstring(awStack_4c,L"");
    ServerInfo::setServerPing(pSVar1);
    std::wstring::~wstring(awStack_4c);
    clearDisplayServerList(this,(map *)(this + 0x17c));
    this[0x188] = (InternetMenu)0x0;
    Filter::setFavoritesOnlyFilter(*(Filter **)(menuManager + 0x34),0);
    if (-1 < (longlong)(-(((ulonglong)(byte)local_ac[0] << 0x20) >> 0x27) << 0x20)) {
      local_a8 = (byte)local_ac[0] & 0x7f;
    }
    if (local_a8 == 0) {
      std::string::string(asStack_94,"gamespy");
      matchmaking::JoinMatchmaking::serverListFullUpdate
                (*(JoinMatchmaking **)(multiplayerLobby + 4),asStack_94);
      std::string::~string(asStack_94);
    }
    else {
      std::string::string(asStack_88,"gamespy");
      std::operator+((char *)asStack_7c,(string *)"(");
      std::operator+(asStack_70,(char *)asStack_7c);
      __ZN4dice11matchmaking15JoinMatchmaking20serverListInfoUpdateERKSsS4_NS0_9QueryTypeE
                (*(undefined4 *)(multiplayerLobby + 4),asStack_88,asStack_70,1);
      std::string::~string(asStack_70);
      std::string::~string(asStack_7c);
      std::string::~string(asStack_88);
    }
    this[0x13c] = (InternetMenu)0x1;
  }
  std::string::~string(local_ac);
  return 1;
}


