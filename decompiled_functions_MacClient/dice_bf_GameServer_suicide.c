/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::suicide
 * Entry: 003f43f0
 * Naming: semantic
 */


/* dice::bf::GameServer::suicide(int) */

void __thiscall dice::bf::GameServer::suicide(GameServer *this,int param_1)

{
  IPlayer *pIVar1;
  int iVar2;
  
  if (*(int *)(this + 0x58) == 1) {
    if (param_1 == -1) {
      pIVar1 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
      iVar2 = getBFPlayer(pIVar1);
    }
    else {
      pIVar1 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x18))();
      iVar2 = getBFPlayer(pIVar1);
    }
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0x89) != '\0')) {
      (**(code **)(*ref2::world::scoreManager + 0xc))(ref2::world::scoreManager,iVar2,6);
      killPlayer(this,iVar2,0);
    }
  }
  return;
}


