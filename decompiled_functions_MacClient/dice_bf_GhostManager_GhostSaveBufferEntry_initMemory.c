/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::GhostSaveBufferEntry::initMemory
 * Entry: 003dee44
 * Naming: semantic
 */


/* dice::bf::GhostManager::GhostSaveBufferEntry::initMemory() */

void dice::bf::GhostManager::GhostSaveBufferEntry::initMemory(void)

{
  mMemoryPool = ref2::createMemoryPool(0x40,0x400000,0,0);
  return;
}


