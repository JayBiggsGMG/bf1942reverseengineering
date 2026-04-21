// Original: addRef
// Cleaned: addRef
// Address: 0x0825C550


/* dice::ref2::world::PhysicsNode::addRef() */

void __thiscall dice::ref2::world::PhysicsNode::addRef(PhysicsNode *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

