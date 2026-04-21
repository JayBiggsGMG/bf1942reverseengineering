// Original: initMemory
// Cleaned: initMemory
// Address: 0x08265BC0


/* dice::ref2::world::StaticResponsePhysics::initMemory() */

void __thiscall dice::ref2::world::StaticResponsePhysics::initMemory(StaticResponsePhysics *this)

{
  uint in_EAX;
  
  mMemoryPool = createMemoryPool((ref2 *)0x2c,0x2c000,0,false,in_EAX);
  return;
}

