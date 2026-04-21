/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsFloatingBundle::release
 * Entry: 00806cfc
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsFloatingBundle::release() */

longlong __thiscall dice::ref2::world::PhysicsFloatingBundle::release(PhysicsFloatingBundle *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x98) - 1;
  *(int *)(this + 0x98) = (int)lVar1;
  if (lVar1 == 0) {
    (**(code **)(*PhysicsNode::mMemoryPool + 0x10))(PhysicsNode::mMemoryPool,this);
  }
  return lVar1;
}


