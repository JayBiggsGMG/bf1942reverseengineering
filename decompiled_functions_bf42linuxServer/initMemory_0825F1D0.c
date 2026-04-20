// Original: initMemory
// Cleaned: initMemory
// Address: 0x0825F1D0


/* dice::ref2::world::ResponsePhysics::initMemory() */

void __thiscall dice::ref2::world::ResponsePhysics::initMemory(ResponsePhysics *this)

{
  uint in_EAX;
  
  mMemoryPool = createMemoryPool((ref2 *)0xe4,0xe4000,0,false,in_EAX);
  return;
}

