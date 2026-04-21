/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::getNumberOfHumanPlayers
 * Entry: 00033df0
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::getNumberOfHumanPlayers() */

longlong __thiscall dice::ref2::world::PlayerManager::getNumberOfHumanPlayers(PlayerManager *this)

{
  PlayerManager *pPVar1;
  char cVar2;
  longlong lVar3;
  
  lVar3 = 0;
  pPVar1 = *(PlayerManager **)(this + 0x14);
  while( true ) {
    if (pPVar1 == this + 0x10) break;
    cVar2 = (**(code **)(**(int **)(pPVar1 + 8) + 0x5c))();
    if (cVar2 == '\0') {
      lVar3 = lVar3 + 1;
    }
    pPVar1 = *(PlayerManager **)(pPVar1 + 4);
  }
  return lVar3;
}


