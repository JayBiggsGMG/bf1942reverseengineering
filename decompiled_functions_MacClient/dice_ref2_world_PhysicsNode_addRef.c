/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::addRef
 * Entry: 007f9fe0
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::addRef() */

longlong __thiscall dice::ref2::world::PhysicsNode::addRef(PhysicsNode *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


