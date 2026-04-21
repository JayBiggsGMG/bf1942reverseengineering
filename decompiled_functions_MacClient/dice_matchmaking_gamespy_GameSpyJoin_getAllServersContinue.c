/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyJoin::getAllServersContinue
 * Entry: 0026ab40
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyJoin::getAllServersContinue() */

undefined4 __thiscall
dice::matchmaking::gamespy::GameSpyJoin::getAllServersContinue(GameSpyJoin *this)

{
  undefined8 uVar1;
  int iVar3;
  char *pcVar4;
  undefined2 uVar7;
  longlong lVar2;
  int iVar5;
  int iVar6;
  string asStack_20 [32];
  
  iVar6 = 0;
  while( true ) {
    iVar3 = *(int *)(this + 0x44);
    iVar5 = _ServerBrowserCount(*(undefined4 *)(this + 0x18));
    if ((iVar5 <= iVar3) || (0x31 < iVar6)) break;
    uVar1 = _ServerBrowserGetServer(*(undefined4 *)(this + 0x18),iVar3);
    iVar3 = _SBServerHasBasicKeys();
    if (iVar3 != 0) {
      iVar6 = iVar6 + 1;
      pcVar4 = (char *)_SBServerGetPublicAddress(uVar1);
      std::string::string(asStack_20,pcVar4);
      uVar7 = _SBServerGetPublicQueryPort(uVar1);
      lVar2 = _ServerBrowserCount(*(undefined4 *)(this + 0x18));
      JoinMatchmaking::newServerData(*(undefined4 *)(this + 0xc),asStack_20,uVar7,lVar2 + 1000000,1)
      ;
      std::string::~string(asStack_20);
    }
    *(int *)(this + 0x44) = *(int *)(this + 0x44) + 1;
  }
  iVar6 = _ServerBrowserCount(*(undefined4 *)(this + 0x18));
  if (iVar6 <= *(int *)(this + 0x44)) {
    *(undefined4 *)(this + 0x40) = 0;
  }
  return *(undefined4 *)(this + 0x40);
}


