// Original: updateGameLogic
// Cleaned: updateGameLogic
// Address: 0x08157630


/* dice::bf::GameServer::updateGameLogic(float) */

void __thiscall dice::bf::GameServer::updateGameLogic(GameServer *this,float param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint local_18;
  
  if ((this[0xd0] == (GameServer)0x0) && (*(int *)(setup + 0x15c) != 0)) {
    local_18 = 0;
    piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
    piVar3 = *(int **)*piVar2;
    if (piVar3 != (int *)*piVar2) {
      do {
        piVar4 = (int *)getBFPlayer((IPlayer *)piVar3[2]);
        cVar1 = (**(code **)(*piVar4 + 0x5c))(piVar4);
        if ((cVar1 == '\0') &&
           (iVar5 = getBFPlayer((IPlayer *)piVar3[2]), *(char *)(iVar5 + 0x164) != '\0')) {
          local_18 = local_18 + 1;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)*piVar2);
    }
    iVar5 = *(int *)(this + 0x58);
    if (iVar5 == 3) {
      if (*(uint *)(this + 0xcc) <= local_18) {
        this[0xd0] = (GameServer)0x1;
      }
    }
    else if (*(uint *)(this + 0xcc) <= local_18) {
      this[0xd0] = (GameServer)0x1;
      (**(code **)(*(int *)this + 0x274))(this);
      return;
    }
  }
  else {
    iVar5 = *(int *)(this + 0x58);
  }
  if (iVar5 == 3) {
    gameStatusPreGame(this,param_1);
  }
  else if (iVar5 == 1) {
    gameStatusPlaying(this,param_1);
  }
  else if ((iVar5 == 2) || (iVar5 == 5)) {
    gameStatusEndGame(this,param_1);
  }
  kickPlayers(this);
  return;
}

