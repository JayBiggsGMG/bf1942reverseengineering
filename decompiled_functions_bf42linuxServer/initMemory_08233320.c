// Original: initMemory
// Cleaned: initMemory
// Address: 0x08233320


/* dice::ref2::world::NetworkableBase::initMemory() */

void __thiscall dice::ref2::world::NetworkableBase::initMemory(NetworkableBase *this)

{
  uint in_EAX;
  
  mMemoryPool = createMemoryPool(g_memBlockSize,(int)g_memBlockSize << 0xb,0,false,in_EAX);
  mUpdateMemoryPool = createMemoryPool((ref2 *)0x900,0x120000,0,false,in_EAX);
  return;
}

