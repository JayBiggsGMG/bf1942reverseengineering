/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsEngine::release
 * Entry: 00806c38
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsEngine::release() */

longlong __thiscall dice::ref2::world::PhysicsEngine::release(PhysicsEngine *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x98) - 1;
  *(int *)(this + 0x98) = (int)lVar1;
  if (lVar1 == 0) {
    (**(code **)(*PhysicsNode::mMemoryPool + 0x10))(PhysicsNode::mMemoryPool,this);
  }
  return lVar1;
}


