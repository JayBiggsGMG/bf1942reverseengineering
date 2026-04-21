/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveManager::reset
 * Entry: 0015019c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveManager::reset() */

void __thiscall dice::ref2::world::ObjectiveManager::reset(ObjectiveManager *this)

{
  if (*(int *)(this + 4) == 0) {
    return;
  }
  *(undefined4 *)(this + 4) = 0;
  return;
}


