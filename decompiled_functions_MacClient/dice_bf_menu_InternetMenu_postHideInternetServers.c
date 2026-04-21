/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::postHideInternetServers
 * Entry: 004bac28
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::postHideInternetServers() */

undefined8 __thiscall dice::bf::menu::InternetMenu::postHideInternetServers(InternetMenu *this)

{
  string asStack_40 [64];
  
  if (*(int *)(multiplayerLobby + 4) != 0) {
    std::string::string(asStack_40,"gamespy");
    matchmaking::JoinMatchmaking::stopUpdate(*(JoinMatchmaking **)(multiplayerLobby + 4),asStack_40)
    ;
    std::string::~string(asStack_40);
  }
  this[0x13c] = (InternetMenu)0x0;
  Filter::saveFilter(*(Filter **)(menuManager + 0x34));
  saveInternetServers();
  return 1;
}


