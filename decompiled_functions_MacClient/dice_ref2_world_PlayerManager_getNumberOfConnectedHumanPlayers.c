/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::getNumberOfConnectedHumanPlayers
 * Entry: 00033e64
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::getNumberOfConnectedHumanPlayers() */

longlong __thiscall
dice::ref2::world::PlayerManager::getNumberOfConnectedHumanPlayers(PlayerManager *this)

{
  PlayerManager *pPVar1;
  char cVar2;
  longlong lVar3;
  
  lVar3 = 0;
  pPVar1 = *(PlayerManager **)(this + 0x14);
  while( true ) {
    if (pPVar1 == this + 0x10) break;
    cVar2 = (**(code **)(**(int **)(pPVar1 + 8) + 0x5c))();
    if ((cVar2 == '\0') &&
       ((cVar2 = (**(code **)(**(int **)(pPVar1 + 8) + 0x54))(), cVar2 == '\0' ||
        (*(char *)(*(int *)(pPVar1 + 8) + 0x17c) != '\0')))) {
      lVar3 = lVar3 + 1;
    }
    pPVar1 = *(PlayerManager **)(pPVar1 + 4);
  }
  return lVar3;
}


