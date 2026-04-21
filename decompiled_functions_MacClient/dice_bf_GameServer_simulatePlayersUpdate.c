/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::simulatePlayersUpdate
 * Entry: 00402cf4
 * Naming: semantic
 */


/* dice::bf::GameServer::simulatePlayersUpdate(float) */

ulonglong __thiscall dice::bf::GameServer::simulatePlayersUpdate(GameServer *this,float param_1)

{
  int iVar1;
  BFPlayer *pBVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  ulonglong uVar6;
  double dVar7;
  
  dVar7 = (double)param_1;
  uVar6 = 0;
  iVar3 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  for (iVar1 = *(int *)(iVar3 + 8); iVar1 != iVar3 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    pBVar2 = *(BFPlayer **)(iVar1 + 8);
    (**(code **)(*(int *)pBVar2 + 0x48))(pBVar2);
    iVar4 = getClient((int)this);
    if ((iVar4 == 0) || (*(char *)(iVar4 + 9) != '\0')) {
      cVar5 = simulatePlayerUpdate(this,pBVar2,(float)dVar7);
      if (cVar5 == '\0') {
        *(int *)(pBVar2 + 0x18c) = *(int *)(pBVar2 + 0x18c) + 1;
      }
      else {
        uVar6 = 1;
      }
    }
  }
  return uVar6 & ~-((ulonglong)(LZCOUNT(*(undefined4 *)(this + 0x14)) << 0x20) >> 0x25);
}


