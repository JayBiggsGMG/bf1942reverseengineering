// Original: initMemory
// Cleaned: initMemory
// Address: 0x0825CEC0


/* dice::ref2::world::PointPhysicsNode::initMemory() */

void __thiscall dice::ref2::world::PointPhysicsNode::initMemory(PointPhysicsNode *this)

{
  uint in_EAX;
  
  mMemoryPool = createMemoryPool((ref2 *)0x50,0x50000,0,false,in_EAX);
  return;
}

