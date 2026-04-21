/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::setStreamManagerId
 * Entry: 0088b3e4
 * Naming: semantic
 */


/* dice::bf::GameEventManager::setStreamManagerId(int) */

void __thiscall dice::bf::GameEventManager::setStreamManagerId(GameEventManager *this,int param_1)

{
  if (*(int *)(this + 0x80) != -1) {
    return;
  }
  *(int *)(this + 0x80) = param_1;
  return;
}


