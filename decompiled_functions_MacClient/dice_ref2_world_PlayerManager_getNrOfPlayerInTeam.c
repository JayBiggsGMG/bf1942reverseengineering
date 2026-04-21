/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::getNrOfPlayerInTeam
 * Entry: 000335dc
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::getNrOfPlayerInTeam(int) */

longlong __thiscall
dice::ref2::world::PlayerManager::getNrOfPlayerInTeam(PlayerManager *this,int param_1)

{
  PlayerManager *pPVar1;
  longlong lVar2;
  
  lVar2 = 0;
  for (pPVar1 = *(PlayerManager **)(this + 0x14); pPVar1 != this + 0x10;
      pPVar1 = *(PlayerManager **)(pPVar1 + 4)) {
    if (param_1 == *(int *)(*(int *)(pPVar1 + 8) + 0x8c)) {
      lVar2 = lVar2 + 1;
    }
  }
  return lVar2;
}


