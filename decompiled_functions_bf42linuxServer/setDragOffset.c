// Original: setDragOffset
// Cleaned: setDragOffset
// Address: 0x08254410


/* dice::ref2::world::PhysicsNode::setDragOffset(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::world::PhysicsNode::setDragOffset(PhysicsNode *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x58) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 8);
  return;
}

