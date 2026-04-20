// Original: initMemory
// Cleaned: initMemory
// Address: 0x08265460


/* dice::ref2::world::StaticPhysicsNode::initMemory() */

void __thiscall dice::ref2::world::StaticPhysicsNode::initMemory(StaticPhysicsNode *this)

{
  uint in_EAX;
  
  mMemoryPool = createMemoryPool((ref2 *)0x10,0x10000,0,false,in_EAX);
  return;
}

