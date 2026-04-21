// Original: initMemory
// Cleaned: initMemory
// Address: 0x08259BB0


/* dice::ref2::world::PhysicsNode::initMemory() */

void __thiscall dice::ref2::world::PhysicsNode::initMemory(PhysicsNode *this)

{
  uint in_EAX;
  
  mMemoryPool = createMemoryPool((ref2 *)0xe4,0xe4000,0,false,in_EAX);
  return;
}

