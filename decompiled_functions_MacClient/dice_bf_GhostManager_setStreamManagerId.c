/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::setStreamManagerId
 * Entry: 0088be88
 * Naming: semantic
 */


/* dice::bf::GhostManager::setStreamManagerId(int) */

void __thiscall dice::bf::GhostManager::setStreamManagerId(GhostManager *this,int param_1)

{
  if (*(int *)(this + 0x80) != -1) {
    return;
  }
  *(int *)(this + 0x80) = param_1;
  return;
}


