// Original: initMemory
// Cleaned: initMemory
// Address: 0x081456E0


/* dice::bf::GhostManager::GhostSaveBufferEntry::initMemory() */

void __regparm3 dice::bf::GhostManager::GhostSaveBufferEntry::initMemory(void)

{
  uint in_EDX;
  
  mMemoryPool = ref2::createMemoryPool((ref2 *)0x40,0x400000,0,false,in_EDX);
  return;
}

