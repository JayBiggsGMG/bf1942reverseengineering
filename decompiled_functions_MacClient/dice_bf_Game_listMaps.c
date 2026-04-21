/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::listMaps
 * Entry: 005522b8
 * Naming: semantic
 */


/* dice::bf::Game::listMaps() */

void dice::bf::Game::listMaps(void)

{
  int iVar1;
  ulonglong uVar2;
  string *in_r3;
  int iVar3;
  byte *pbVar4;
  int in_r4;
  int iVar5;
  int iVar6;
  int iVar7;
  string asStack_40 [12];
  string asStack_34 [52];
  
  *(undefined4 *)in_r3 = 0;
  iVar7 = 0;
  *(undefined4 *)(in_r3 + 4) = 0;
  *(undefined4 *)(in_r3 + 8) = 0;
  iVar3 = Setup::getMapList(setup);
  iVar1 = *(int *)(iVar3 + 8);
  while( true ) {
    if (iVar1 == iVar3 + 4) break;
    pbVar4 = (byte *)gpmToString(*(undefined4 *)(iVar1 + 0x14));
    if (((ulonglong)*pbVar4 << 0x20) >> 0x27 == 0) {
      pbVar4 = pbVar4 + 1;
    }
    else {
      pbVar4 = *(byte **)(pbVar4 + 8);
    }
    if (((ulonglong)*(byte *)(iVar1 + 0x18) << 0x20) >> 0x27 == 0) {
      iVar6 = iVar1 + 0x19;
    }
    else {
      iVar6 = *(int *)(iVar1 + 0x20);
    }
    if (((ulonglong)*(byte *)(iVar1 + 8) << 0x20) >> 0x27 == 0) {
      iVar5 = iVar1 + 9;
    }
    else {
      iVar5 = *(int *)(iVar1 + 0x10);
    }
    ref2::formatString((char *)asStack_40,"Map:%d \'%s\' Mod:%s GPM:%s",iVar7,iVar5,iVar6,pbVar4);
    std::string::append(in_r3);
    std::string::~string(asStack_40);
    uVar2 = (ulonglong)*(byte *)(*(int *)(in_r4 + 0x104) + iVar7);
    if (uVar2 != 0) {
      ref2::formatString((char *)asStack_34," NumVotes:%d",uVar2);
      std::string::append(in_r3);
      std::string::~string(asStack_34);
    }
    std::string::append(in_r3,"\n");
    iVar1 = *(int *)(iVar1 + 4);
    iVar7 = iVar7 + 1;
  }
  return;
}


