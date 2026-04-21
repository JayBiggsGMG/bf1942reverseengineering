// Original: addRotationalSpeed
// Cleaned: addRotationalSpeed
// Address: 0x0825BBD0


/* dice::ref2::world::PhysicsNode::addRotationalSpeed(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::world::PhysicsNode::addRotationalSpeed(PhysicsNode *this,Vec3 *param_1)

{
  *(float *)(this + 0x1c) = *(float *)param_1 + *(float *)(this + 0x1c);
  *(float *)(this + 0x20) = *(float *)(param_1 + 4) + *(float *)(this + 0x20);
  *(float *)(this + 0x24) = *(float *)(param_1 + 8) + *(float *)(this + 0x24);
  return;
}

