/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::initMemoryPools
 * Entry: 003deed8
 * Naming: semantic
 */


/* dice::bf::GhostManager::initMemoryPools() */

void dice::bf::GhostManager::initMemoryPools(void)

{
  GhostObject::initMemory();
  SaveListEntry::initMemory();
  GhostSaveBufferEntry::initMemory();
  return;
}


