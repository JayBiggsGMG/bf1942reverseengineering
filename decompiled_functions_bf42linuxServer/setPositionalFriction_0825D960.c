// Original: setPositionalFriction
// Cleaned: setPositionalFriction
// Address: 0x0825D960


/* dice::ref2::world::PointPhysicsNode::setPositionalFriction(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PointPhysicsNode::setPositionalFriction(PointPhysicsNode *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x28) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 8);
  return;
}

