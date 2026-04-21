// Original: setPositionalAcceleration
// Cleaned: setPositionalAcceleration
// Address: 0x082542A0


/* dice::ref2::world::PhysicsNode::setPositionalAcceleration(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PhysicsNode::setPositionalAcceleration(PhysicsNode *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x28) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 8);
  return;
}

