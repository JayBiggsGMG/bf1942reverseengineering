// Original: isSleeping
// Cleaned: isSleeping
// Address: 0x082544F0


/* dice::ref2::world::PhysicsNode::isSleeping() const */

bool __thiscall dice::ref2::world::PhysicsNode::isSleeping(PhysicsNode *this)

{
  return *(int *)(this + 0x94) < 1;
}

