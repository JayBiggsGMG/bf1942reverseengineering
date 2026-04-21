// Original: addPositionalSpeed
// Cleaned: addPositionalSpeed
// Address: 0x0825D5B0


/* dice::ref2::world::PointPhysicsNode::addPositionalSpeed(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PointPhysicsNode::addPositionalSpeed(PointPhysicsNode *this,Vec3 *param_1)

{
  *(float *)(this + 0x10) = *(float *)param_1 + *(float *)(this + 0x10);
  *(float *)(this + 0x14) = *(float *)(param_1 + 4) + *(float *)(this + 0x14);
  *(float *)(this + 0x18) = *(float *)(param_1 + 8) + *(float *)(this + 0x18);
  return;
}

