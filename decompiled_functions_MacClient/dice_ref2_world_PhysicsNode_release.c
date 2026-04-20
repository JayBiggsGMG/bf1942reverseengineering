/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::release
 * Entry: 007f8404
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::release() */

longlong __thiscall dice::ref2::world::PhysicsNode::release(PhysicsNode *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if (lVar1 == 0) {
    (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this);
  }
  return lVar1;
}


