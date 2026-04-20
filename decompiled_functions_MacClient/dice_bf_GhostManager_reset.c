/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::reset
 * Entry: 003df62c
 * Naming: semantic
 */


/* dice::bf::GhostManager::reset() */

void __thiscall dice::bf::GhostManager::reset(GhostManager *this)

{
  if (*(int *)(this + 0x40) != 0) {
    *(undefined4 *)(this + 0x40) = 0;
  }
  resetGhostStates(this);
  removeOldGhosts(this,1);
  return;
}


