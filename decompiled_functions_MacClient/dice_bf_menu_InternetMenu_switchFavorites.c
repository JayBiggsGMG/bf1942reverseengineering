/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::switchFavorites
 * Entry: 004be0a4
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::switchFavorites(__bool8) */

void __thiscall
dice::bf::menu::InternetMenu::switchFavorites(InternetMenu *this,InternetMenu param_2)

{
  char cVar1;
  InternetMenu IStack0000001f;
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [88];
  
  this[0x188] = param_2;
  IStack0000001f = param_2;
  std::string::string(asStack_70,"gamespy");
  cVar1 = matchmaking::JoinMatchmaking::isUpdating
                    (*(JoinMatchmaking **)(multiplayerLobby + 4),asStack_70);
  std::string::~string(asStack_70);
  if (cVar1 != '\0') {
    std::string::string(asStack_64,"gamespy");
    matchmaking::JoinMatchmaking::stopUpdate(*(JoinMatchmaking **)(multiplayerLobby + 4),asStack_64)
    ;
    std::string::~string(asStack_64);
  }
  this[0x13c] = (InternetMenu)0x0;
  std::string::string(asStack_58,"gamespy");
  matchmaking::JoinMatchmaking::clearServers(*(JoinMatchmaking **)(multiplayerLobby + 4),asStack_58)
  ;
  std::string::~string(asStack_58);
  meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0xc));
  if (IStack0000001f == (InternetMenu)0x0) {
    outputServersToMatchmakingAndListbox(this,this + 0x17c,1,0,0);
  }
  else {
    outputServersToMatchmakingAndListbox(this,this + 0x170,1,0,1);
  }
  return;
}


