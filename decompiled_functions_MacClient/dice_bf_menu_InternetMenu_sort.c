/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::sort
 * Entry: 004bcfd4
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::sort(__bool8, std::string const&, int) */

undefined8 __thiscall
dice::bf::menu::InternetMenu::sort
          (InternetMenu *this,undefined1 param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_100001e6;
  char cVar4;
  map *pmVar2;
  undefined4 uVar3;
  undefined1 uStack0000001f;
  undefined4 uStack00000024;
  string asStack_5c [12];
  string asStack_50 [80];
  
  if (*(char *)(bfMenu + 0x1f0) != '\0') {
    uStack0000001f = param_2;
    uStack00000024 = param_4;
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
    std::string::string(asStack_5c,"gamespy");
    if ((longlong)(-(((ulonglong)*param_3 << 0x20) >> 0x27) << 0x20) < 0) {
      param_3 = *(byte **)(unaff_100001e6 + 8);
    }
    else {
      param_3 = param_3 + 1;
    }
    std::string::string(asStack_50,(char *)param_3);
    uVar3 = matchmaking::JoinMatchmaking::sortServers
                      (*(JoinMatchmaking **)(multiplayerLobby + 4),asStack_5c,uStack0000001f,
                       asStack_50,uStack00000024);
    *(undefined4 *)(this + 0x1a0) = uVar3;
    std::string::~string(asStack_50);
    std::string::~string(asStack_5c);
  }
  return 1;
}


