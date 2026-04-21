/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::setIsAwake
 * Entry: 00037370
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::setIsAwake() */

void __thiscall dice::ref2::world::PhysicsNode::setIsAwake(PhysicsNode *this)

{
  *(uint *)(this + 0x94) = (uint)mFramesBeforeSafeToSleep;
  return;
}


