/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointPhysicsNode::release
 * Entry: 007fa5e8
 * Naming: semantic
 */


/* dice::ref2::world::PointPhysicsNode::release() */

longlong __thiscall dice::ref2::world::PointPhysicsNode::release(PointPhysicsNode *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if (lVar1 == 0) {
    (**(code **)(*mMemoryPool + 0x10))();
  }
  return lVar1;
}


