// Original: initMemoryPools
// Cleaned: initMemoryPools
// Address: 0x08145740


/* dice::bf::GhostManager::initMemoryPools() */

void __thiscall dice::bf::GhostManager::initMemoryPools(GhostManager *this)

{
  GhostObject *in_EAX;
  
  GhostObject::initMemory(in_EAX);
  SaveListEntry::initMemory();
  GhostSaveBufferEntry::initMemory();
  return;
}

