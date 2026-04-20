/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::getNrOfHumanPlayerInTeam
 * Entry: 00033f04
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::getNrOfHumanPlayerInTeam(int) */

longlong __thiscall
dice::ref2::world::PlayerManager::getNrOfHumanPlayerInTeam(PlayerManager *this,int param_1)

{
  PlayerManager *pPVar1;
  char cVar2;
  longlong lVar3;
  
  lVar3 = 0;
  pPVar1 = *(PlayerManager **)(this + 0x14);
  while( true ) {
    if (pPVar1 == this + 0x10) break;
    cVar2 = (**(code **)(**(int **)(pPVar1 + 8) + 0x5c))();
    if ((cVar2 == '\0') && (param_1 == *(int *)(*(int *)(pPVar1 + 8) + 0x8c))) {
      lVar3 = lVar3 + 1;
    }
    pPVar1 = *(PlayerManager **)(pPVar1 + 4);
  }
  return lVar3;
}


