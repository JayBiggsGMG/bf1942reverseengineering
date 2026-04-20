/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LanMenu::postHideLanServers
 * Entry: 004c0280
 * Naming: semantic
 */


/* dice::bf::menu::LanMenu::postHideLanServers() */

undefined8 dice::bf::menu::LanMenu::postHideLanServers(void)

{
  string asStack_30 [48];
  
  if (*(int *)(multiplayerLobby + 4) != 0) {
    std::string::string(asStack_30,"lan");
    matchmaking::JoinMatchmaking::stopUpdate(*(JoinMatchmaking **)(multiplayerLobby + 4),asStack_30)
    ;
    std::string::~string(asStack_30);
  }
  return 1;
}


