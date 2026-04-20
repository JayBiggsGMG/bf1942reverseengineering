/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::TKForgive
 * Entry: 004012bc
 * Naming: semantic
 */


/* dice::bf::GameServer::TKForgive() */

void __thiscall dice::bf::GameServer::TKForgive(GameServer *this)

{
  IPlayer *pIVar1;
  int *piVar2;
  
  pIVar1 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
  piVar2 = (int *)getBFPlayer(pIVar1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x48))();
    TKForgive((int)this);
  }
  return;
}


