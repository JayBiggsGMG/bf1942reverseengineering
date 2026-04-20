// Original: initMemory
// Cleaned: initMemory
// Address: 0x08145710


/* dice::bf::GhostManager::SaveListEntry::initMemory() */

void dice::bf::GhostManager::SaveListEntry::initMemory(void)

{
  uint in_ECX;
  
  mMemoryPool = ref2::createMemoryPool((ref2 *)0x14,0xa000,0,false,in_ECX);
  return;
}

