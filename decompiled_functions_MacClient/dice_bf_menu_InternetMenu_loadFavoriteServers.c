/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::loadFavoriteServers
 * Entry: 004bb310
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::loadFavoriteServers() */

undefined1 __thiscall dice::bf::menu::InternetMenu::loadFavoriteServers(InternetMenu *this)

{
  InternetMenu *pIVar3;
  char cVar2;
  byte *pbVar1;
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [84];
  
  _pIVar3 = (InternetMenu *)(longlong)(int)this;
  clearDisplayServerList(this,(map *)(this + 0x170));
  meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0xc));
  std::string::string(asStack_78,"gamespy");
  cVar2 = matchmaking::JoinMatchmaking::isUpdating
                    (*(JoinMatchmaking **)(multiplayerLobby + 4),asStack_78);
  std::string::~string(asStack_78);
  if (cVar2 != '\0') {
    std::string::string(asStack_6c,"gamespy");
    matchmaking::JoinMatchmaking::stopUpdate(*(JoinMatchmaking **)(multiplayerLobby + 4),asStack_6c)
    ;
    std::string::~string(asStack_6c);
  }
  std::string::string(asStack_60,"gamespy");
  matchmaking::JoinMatchmaking::clearServers(*(JoinMatchmaking **)(multiplayerLobby + 4),asStack_60)
  ;
  std::string::~string(asStack_60);
  pbVar1 = (byte *)MenuManager::getProfile(menuManager);
  if ((longlong)(-(((ulonglong)*pbVar1 << 0x20) >> 0x27) << 0x20) < 0) {
    pbVar1 = *(byte **)(pbVar1 + 8);
  }
  else {
    pbVar1 = pbVar1 + 1;
  }
  ref2::formatString((char *)asStack_84,"%s/%s/%s","Settings/Profiles",pbVar1,
                     "ServerListFavorites.dat");
  std::string::string(asStack_54,asStack_84);
  cVar2 = loadServersFromFile(_pIVar3,asStack_54,(undefined8)(_pIVar3 + 0x170));
  std::string::~string(asStack_54);
  if (cVar2 != '\0') {
    outputServersToMatchmakingAndListbox(_pIVar3,(undefined8)(_pIVar3 + 0x170),1,0,1);
  }
  std::string::~string(asStack_84);
  return 1;
}


