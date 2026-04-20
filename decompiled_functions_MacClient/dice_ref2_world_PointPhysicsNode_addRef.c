/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointPhysicsNode::addRef
 * Entry: 007fa5d4
 * Naming: semantic
 */


/* dice::ref2::world::PointPhysicsNode::addRef() */

longlong __thiscall dice::ref2::world::PointPhysicsNode::addRef(PointPhysicsNode *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


