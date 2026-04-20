/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::TKPunish
 * Entry: 0040140c
 * Naming: semantic
 */


/* dice::bf::GameServer::TKPunish() */

void __thiscall dice::bf::GameServer::TKPunish(GameServer *this)

{
  IPlayer *pIVar1;
  int *piVar2;
  
  pIVar1 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
  piVar2 = (int *)getBFPlayer(pIVar1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x48))();
    TKPunish((int)this);
  }
  return;
}


