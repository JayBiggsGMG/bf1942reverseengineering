/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::removeGhostObject
 * Entry: 0088bd8c
 * Naming: semantic
 */


/* dice::bf::GhostManager::removeGhostObject(dice::bf::GhostObject*) */

GhostManager * __thiscall
dice::bf::GhostManager::removeGhostObject(GhostManager *this,GhostObject *param_1)

{
  *(undefined4 *)(param_1 + 4) = 3;
  *(float *)(param_1 + 0x48) = 10000.0;
  return this;
}


