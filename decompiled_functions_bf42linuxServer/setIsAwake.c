// Original: setIsAwake
// Cleaned: setIsAwake
// Address: 0x0825C3A0


/* dice::ref2::world::PhysicsNode::setIsAwake() */

void __thiscall dice::ref2::world::PhysicsNode::setIsAwake(PhysicsNode *this)

{
  *(uint *)(this + 0x94) = (uint)mFramesBeforeSafeToSleep;
  return;
}

