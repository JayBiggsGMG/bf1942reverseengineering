/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::refreshInternetServers
 * Entry: 004ba1a0
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::refreshInternetServers() */

undefined8 __thiscall dice::bf::menu::InternetMenu::refreshInternetServers(InternetMenu *this)

{
  int iVar1;
  longlong lVar2;
  int iVar4;
  undefined8 uVar3;
  char *pcVar5;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  string asStack_70 [12];
  string local_64;
  char acStack_63 [7];
  char *local_5c;
  string asStack_58 [12];
  string asStack_4c [76];
  
  iVar1 = *(int *)(multiplayerLobby + 4);
  if (iVar1 != 0) {
    if (this[0x13c] != (InternetMenu)0x0) {
      postHideInternetServers(this);
    }
    this[0x13c] = (InternetMenu)0x0;
    lVar2 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0xc));
    while( true ) {
      lVar2 = lVar2 + -1;
      if ((int)lVar2 < 0) break;
      meme::BfListBoxData::getCellData((int)asStack_70,*(int *)(this + 0xc));
      meme::BfListBoxData::getCellData((int)&local_64,*(int *)(this + 0xc));
      meme::BfListBoxData::getColor
                (*(BfListBoxData **)(this + 0xc),8,(int)lVar2,&local_80,&local_7c,&local_78,
                 &local_74);
      std::string::string(asStack_58,"-");
      meme::BfListBoxData::replaceCellData
                ((BfListBoxData *)(double)local_80,(double)local_7c,(double)local_78,
                 (double)local_74,*(undefined4 *)(this + 0xc),8,lVar2,asStack_58);
      std::string::~string(asStack_58);
      pcVar5 = local_5c;
      if (-1 < (longlong)(-(((ulonglong)(byte)local_64 << 0x20) >> 0x27) << 0x20)) {
        pcVar5 = acStack_63;
      }
      iVar4 = _atoi(pcVar5);
      uVar3 = getQueryPort(this,asStack_70,iVar4);
      std::string::string(asStack_4c,"gamespy");
      __ZN4dice11matchmaking15JoinMatchmaking19serverListAuxUpdateERKSsS4_jNS0_9QueryTypeE
                (iVar1,asStack_4c,asStack_70,uVar3,5);
      std::string::~string(asStack_4c);
      std::string::~string(&local_64);
      std::string::~string(asStack_70);
    }
  }
  return 1;
}


