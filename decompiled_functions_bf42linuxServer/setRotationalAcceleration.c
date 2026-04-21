// Original: setRotationalAcceleration
// Cleaned: setRotationalAcceleration
// Address: 0x082542C0


/* dice::ref2::world::PhysicsNode::setRotationalAcceleration(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PhysicsNode::setRotationalAcceleration(PhysicsNode *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x34) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 8);
  return;
}

