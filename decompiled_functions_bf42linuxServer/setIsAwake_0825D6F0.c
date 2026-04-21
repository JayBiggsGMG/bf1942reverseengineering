// Original: setIsAwake
// Cleaned: setIsAwake
// Address: 0x0825D6F0


/* dice::ref2::world::PointPhysicsNode::setIsAwake() */

void __thiscall dice::ref2::world::PointPhysicsNode::setIsAwake(PointPhysicsNode *this)

{
  *(uint *)(this + 0x4c) = (uint)mFramesBeforeSafeToSleep;
  return;
}

