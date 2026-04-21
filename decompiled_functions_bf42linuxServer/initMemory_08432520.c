// Original: initMemory
// Cleaned: initMemory
// Address: 0x08432520


/* dice::ref2::io::NetworkableStateMask::initMemory() */

void __thiscall dice::ref2::io::NetworkableStateMask::initMemory(NetworkableStateMask *this)

{
  uint in_EAX;
  
  mMemoryPool = createMemoryPool((ref2 *)0x34,0xd000,0,false,in_EAX);
  return;
}

