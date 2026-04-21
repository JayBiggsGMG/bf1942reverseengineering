/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::reGetAllServers
 * Entry: 004bb05c
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::reGetAllServers() */

void __thiscall dice::bf::menu::InternetMenu::reGetAllServers(InternetMenu *this)

{
  int iVar1;
  char cVar4;
  map *pmVar2;
  undefined4 uVar3;
  string asStack_30 [48];
  
  if (*(char *)(bfMenu + 0x1f0) != '\0') {
    meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0xc));
    cVar4 = isShowingFavorites(this);
    if (cVar4 == '\0') {
      pmVar2 = (map *)getCurrentDisplayServerList(this);
      clearDisplayServerList(this,pmVar2);
    }
    *(undefined4 *)(this + 400) = 0;
    iVar1 = *(int *)(this + 8);
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x30) = 0;
    std::string::string(asStack_30,"gamespy");
    uVar3 = matchmaking::JoinMatchmaking::getAllServers
                      (*(JoinMatchmaking **)(multiplayerLobby + 4),asStack_30);
    *(undefined4 *)(this + 0x1a0) = uVar3;
    std::string::~string(asStack_30);
  }
  return;
}


