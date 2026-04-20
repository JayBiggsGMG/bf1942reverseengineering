/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::giveMedal
 * Entry: 003fa2a8
 * Naming: semantic
 */


/* dice::bf::GameServer::giveMedal() */

void __thiscall dice::bf::GameServer::giveMedal(GameServer *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((*(int *)(setup + 0x1a0) == 0) || (this[0xe0] != (GameServer)0x0)) {
    iVar1 = (**(code **)(*ref2::world::playerManager + 0x30))();
    iVar3 = *(int *)(iVar1 + 8);
    if (iVar3 != iVar1 + 4) {
      iVar2 = getBFPlayer(*(IPlayer **)(iVar3 + 8));
      *(int *)(iVar2 + 0xf8) = *(int *)(iVar2 + 0xf8) + 1;
      iVar3 = *(int *)(iVar3 + 4);
    }
    if (iVar3 != iVar1 + 4) {
      iVar2 = getBFPlayer(*(IPlayer **)(iVar3 + 8));
      *(int *)(iVar2 + 0xfc) = *(int *)(iVar2 + 0xfc) + 1;
      iVar3 = *(int *)(iVar3 + 4);
    }
    if (iVar3 != iVar1 + 4) {
      iVar3 = getBFPlayer(*(IPlayer **)(iVar3 + 8));
      *(int *)(iVar3 + 0x100) = *(int *)(iVar3 + 0x100) + 1;
    }
  }
  return;
}


