/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::startHost
 * Entry: 004b13b0
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::startHost(std::string, int, __bool8) */

undefined8 __thiscall
dice::bf::menu::CreateGameMenu::startHost
          (undefined8 param_1,string *param_2,undefined4 param_3,char param_4)

{
  string *psStack0000001c;
  undefined4 uStack00000020;
  char cStack00000027;
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [76];
  
  psStack0000001c = param_2;
  uStack00000020 = param_3;
  cStack00000027 = param_4;
  std::string::string(asStack_7c,param_2);
  BfMultiplayerLobby::host(multiplayerLobby);
  std::string::~string(asStack_7c);
  *(undefined4 *)(*(int *)(multiplayerLobby + 8) + 0x38) = uStack00000020;
  if (cStack00000027 == '\0') {
    std::string::string(asStack_58,"lan");
    matchmaking::HostMatchmaking::startHost(*(HostMatchmaking **)(multiplayerLobby + 8),asStack_58);
    std::string::~string(asStack_58);
    std::string::string(asStack_4c,"gamespy");
    matchmaking::HostMatchmaking::stopHost(*(HostMatchmaking **)(multiplayerLobby + 8),asStack_4c);
    std::string::~string(asStack_4c);
  }
  else {
    std::string::string(asStack_70,"gamespy");
    matchmaking::HostMatchmaking::startHost(*(HostMatchmaking **)(multiplayerLobby + 8),asStack_70);
    std::string::~string(asStack_70);
    std::string::string(asStack_64,"lan");
    matchmaking::HostMatchmaking::stopHost(*(HostMatchmaking **)(multiplayerLobby + 8),asStack_64);
    std::string::~string(asStack_64);
  }
  return 1;
}


