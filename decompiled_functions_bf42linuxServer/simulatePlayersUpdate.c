// Original: simulatePlayersUpdate
// Cleaned: simulatePlayersUpdate
// Address: 0x08163010


/* dice::bf::GameServer::simulatePlayersUpdate(float) */

undefined1 __thiscall dice::bf::GameServer::simulatePlayersUpdate(GameServer *this,float param_1)

{
  BFPlayer *pBVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_11;
  
  local_11 = 0;
  piVar3 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  piVar5 = *(int **)*piVar3;
  if (piVar5 != (int *)*piVar3) {
    do {
      pBVar1 = (BFPlayer *)piVar5[2];
      (**(code **)(*(int *)pBVar1 + 0x48))(pBVar1);
      iVar4 = getClient((int)this);
      if ((iVar4 == 0) || (*(char *)(iVar4 + 9) != '\0')) {
        cVar2 = simulatePlayerUpdate(this,pBVar1,param_1);
        if (cVar2 == '\0') {
          *(int *)(pBVar1 + 0x174) = *(int *)(pBVar1 + 0x174) + 1;
        }
        else {
          local_11 = 1;
        }
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*piVar3);
  }
  if (*(int *)(this + 0x14) == 0) {
    local_11 = 0;
  }
  return local_11;
}

