// Original: initMemory
// Cleaned: initMemory
// Address: 0x08122DA0


/* dice::bf::GameEvent::initMemory() */

void dice::bf::GameEvent::initMemory(void)

{
  uint in_ECX;
  
  mMemoryPool = ref2::createMemoryPool((ref2 *)0x100,0x40000,0,false,in_ECX);
  return;
}

