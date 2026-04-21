/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::stopHost
 * Entry: 004b14f8
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::stopHost() */

void dice::bf::menu::CreateGameMenu::stopHost(void)

{
  string asStack_60 [12];
  string asStack_54 [84];
  
  if (*(int *)(multiplayerLobby + 8) != 0) {
    std::string::string(asStack_60,"gamespy");
    matchmaking::HostMatchmaking::stopHost(*(HostMatchmaking **)(multiplayerLobby + 8),asStack_60);
    std::string::~string(asStack_60);
    std::string::string(asStack_54,"lan");
    matchmaking::HostMatchmaking::stopHost(*(HostMatchmaking **)(multiplayerLobby + 8),asStack_54);
    std::string::~string(asStack_54);
  }
  return;
}


