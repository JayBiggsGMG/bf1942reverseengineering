// Original: addRef
// Cleaned: addRef
// Address: 0x08265870


/* dice::ref2::world::StaticPhysicsNode::addRef() */

void __thiscall dice::ref2::world::StaticPhysicsNode::addRef(StaticPhysicsNode *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

