// Original: initMemory
// Cleaned: initMemory
// Address: 0x081456B0


/* dice::bf::GhostObject::initMemory() */

void __thiscall dice::bf::GhostObject::initMemory(GhostObject *this)

{
  uint in_EAX;
  
  mMemoryPool = ref2::createMemoryPool((ref2 *)0x58,0x580000,0,false,in_EAX);
  return;
}

