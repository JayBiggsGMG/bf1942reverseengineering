// Original: setPositionalSpeed
// Cleaned: setPositionalSpeed
// Address: 0x0825D900


/* dice::ref2::world::PointPhysicsNode::setPositionalSpeed(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PointPhysicsNode::setPositionalSpeed(PointPhysicsNode *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x10) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 8);
  return;
}

