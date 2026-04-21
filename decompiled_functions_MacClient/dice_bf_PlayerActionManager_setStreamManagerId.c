/*
 * Program: Battlefield 1942
 * Function: dice::bf::PlayerActionManager::setStreamManagerId
 * Entry: 0088d4b0
 * Naming: semantic
 */


/* dice::bf::PlayerActionManager::setStreamManagerId(int) */

void __thiscall
dice::bf::PlayerActionManager::setStreamManagerId(PlayerActionManager *this,int param_1)

{
  if (*(int *)(this + 100) != -1) {
    return;
  }
  *(int *)(this + 100) = param_1;
  return;
}


