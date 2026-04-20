/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::updateGameLogic
 * Entry: 003f77d0
 * Naming: semantic
 */


/* dice::bf::GameServer::updateGameLogic(float) */

void __thiscall dice::bf::GameServer::updateGameLogic(GameServer *this,float param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar5;
  int iVar4;
  uint uVar6;
  double dVar7;
  
  dVar7 = (double)param_1;
  if ((this[0xe0] == (GameServer)0x0) && (*(int *)(setup + 0x1a0) != 0)) {
    uVar6 = 0;
    iVar2 = (**(code **)(*ref2::world::playerManager + 0x2c))();
    for (iVar1 = *(int *)(iVar2 + 8); iVar1 != iVar2 + 4; iVar1 = *(int *)(iVar1 + 4)) {
      piVar3 = (int *)getBFPlayer(*(IPlayer **)(iVar1 + 8));
      cVar5 = (**(code **)(*piVar3 + 0x5c))();
      if ((cVar5 == '\0') &&
         (iVar4 = getBFPlayer(*(IPlayer **)(iVar1 + 8)), *(char *)(iVar4 + 0x17c) != '\0')) {
        uVar6 = uVar6 + 1;
      }
    }
    if (*(int *)(this + 0x58) == 3) {
      if (*(uint *)(this + 0xdc) <= uVar6) {
        this[0xe0] = (GameServer)0x1;
      }
    }
    else if (*(uint *)(this + 0xdc) <= uVar6) {
      this[0xe0] = (GameServer)0x1;
      (**(code **)(*(int *)this + 0x274))(this);
      return;
    }
  }
  iVar1 = *(int *)(this + 0x58);
  if (iVar1 == 3) {
    gameStatusPreGame(this,(float)dVar7);
  }
  else if (iVar1 == 1) {
    gameStatusPlaying(this,(float)dVar7);
  }
  else if (iVar1 == 2) {
    gameStatusEndGame(this,(float)dVar7);
  }
  else if (iVar1 == 5) {
    gameStatusEndGame(this,(float)dVar7);
  }
  kickPlayers(this);
  return;
}


