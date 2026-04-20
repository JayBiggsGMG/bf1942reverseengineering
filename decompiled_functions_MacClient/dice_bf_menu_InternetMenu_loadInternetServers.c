/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::loadInternetServers
 * Entry: 004bb11c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x004bb2d0) */
/* dice::bf::menu::InternetMenu::loadInternetServers() */

undefined1 __thiscall dice::bf::menu::InternetMenu::loadInternetServers(InternetMenu *this)

{
  char cVar2;
  byte *pbVar1;
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [88];
  
  clearDisplayServerList(this,(map *)(this + 0x17c));
  if (*(int *)(this + 0x170) == 0) {
    loadFavoriteServers(this);
    meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0xc));
  }
  Filter::loadFilter(*(Filter **)(menuManager + 0x34));
  std::string::string(asStack_70,"gamespy");
  cVar2 = matchmaking::JoinMatchmaking::isUpdating
                    (*(JoinMatchmaking **)(multiplayerLobby + 4),asStack_70);
  std::string::~string(asStack_70);
  if (cVar2 != '\0') {
    std::string::string(asStack_64,"gamespy");
    matchmaking::JoinMatchmaking::stopUpdate(*(JoinMatchmaking **)(multiplayerLobby + 4),asStack_64)
    ;
    std::string::~string(asStack_64);
  }
  std::string::string(asStack_58,"gamespy");
  matchmaking::JoinMatchmaking::clearServers(*(JoinMatchmaking **)(multiplayerLobby + 4),asStack_58)
  ;
  std::string::~string(asStack_58);
  pbVar1 = (byte *)MenuManager::getProfile(menuManager);
  if ((longlong)(-(((ulonglong)*pbVar1 << 0x20) >> 0x27) << 0x20) < 0) {
    pbVar1 = *(byte **)(pbVar1 + 8);
  }
  else {
    pbVar1 = pbVar1 + 1;
  }
  ref2::formatString((char *)asStack_7c,"%s/%s/%s","Settings/Profiles",pbVar1,"ServerList.dat");
  updateInternetServers(this);
  std::string::~string(asStack_7c);
  return 1;
}


