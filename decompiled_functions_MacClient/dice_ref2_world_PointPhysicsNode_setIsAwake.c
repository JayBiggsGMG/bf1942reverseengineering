/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointPhysicsNode::setIsAwake
 * Entry: 000387b8
 * Naming: semantic
 */


/* dice::ref2::world::PointPhysicsNode::setIsAwake() */

void __thiscall dice::ref2::world::PointPhysicsNode::setIsAwake(PointPhysicsNode *this)

{
  *(uint *)(this + 0x4c) = (uint)mFramesBeforeSafeToSleep;
  return;
}


