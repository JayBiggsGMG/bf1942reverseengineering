// Original: setRotationalFriction
// Cleaned: setRotationalFriction
// Address: 0x08254300


/* dice::ref2::world::PhysicsNode::setRotationalFriction(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PhysicsNode::setRotationalFriction(PhysicsNode *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 8);
  return;
}

