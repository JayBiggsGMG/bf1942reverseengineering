/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::getNumUnconfirmed
 * Entry: 0088b1e8
 * Naming: semantic
 */


/* dice::bf::GameEventManager::getNumUnconfirmed() */

uint __thiscall dice::bf::GameEventManager::getNumUnconfirmed(GameEventManager *this)

{
  return (*(uint *)(this + 0x70) & 0x1f) - *(int *)(this + 0x78) & 0x1f;
}


