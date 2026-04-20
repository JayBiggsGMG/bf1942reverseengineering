// Original: addRef
// Cleaned: addRef
// Address: 0x0825D850


/* dice::ref2::world::PointPhysicsNode::addRef() */

void __thiscall dice::ref2::world::PointPhysicsNode::addRef(PointPhysicsNode *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

