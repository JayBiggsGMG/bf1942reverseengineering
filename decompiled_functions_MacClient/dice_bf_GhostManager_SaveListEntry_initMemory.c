/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::SaveListEntry::initMemory
 * Entry: 003dee8c
 * Naming: semantic
 */


/* dice::bf::GhostManager::SaveListEntry::initMemory() */

void dice::bf::GhostManager::SaveListEntry::initMemory(void)

{
  mMemoryPool = ref2::createMemoryPool(0x14,0xa000,0,0);
  return;
}


