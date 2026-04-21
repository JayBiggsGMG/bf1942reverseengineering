// Original: setRotationalSpeed
// Cleaned: setRotationalSpeed
// Address: 0x08254280


/* dice::ref2::world::PhysicsNode::setRotationalSpeed(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::world::PhysicsNode::setRotationalSpeed(PhysicsNode *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 8);
  return;
}

