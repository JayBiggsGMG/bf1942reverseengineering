/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticPhysicsNode::release
 * Entry: 007fb140
 * Naming: semantic
 */


/* dice::ref2::world::StaticPhysicsNode::release() */

longlong __thiscall dice::ref2::world::StaticPhysicsNode::release(StaticPhysicsNode *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if (lVar1 == 0) {
    (**(code **)(*mMemoryPool + 0x10))();
  }
  return lVar1;
}


