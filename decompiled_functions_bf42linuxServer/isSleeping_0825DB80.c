// Original: isSleeping
// Cleaned: isSleeping
// Address: 0x0825DB80


/* dice::ref2::world::PointPhysicsNode::isSleeping() const */

bool __thiscall dice::ref2::world::PointPhysicsNode::isSleeping(PointPhysicsNode *this)

{
  return *(int *)(this + 0x4c) < 1;
}

