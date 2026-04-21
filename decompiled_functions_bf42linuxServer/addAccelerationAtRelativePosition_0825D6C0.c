// Original: addAccelerationAtRelativePosition
// Cleaned: addAccelerationAtRelativePosition
// Address: 0x0825D6C0


/* dice::ref2::world::PointPhysicsNode::addAccelerationAtRelativePosition(dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PointPhysicsNode::addAccelerationAtRelativePosition
          (PointPhysicsNode *this,Vec3 *param_1,Vec3 *param_2)

{
  *(float *)(this + 0x1c) = *(float *)param_2 + *(float *)(this + 0x1c);
  *(float *)(this + 0x20) = *(float *)(param_2 + 4) + *(float *)(this + 0x20);
  *(float *)(this + 0x24) = *(float *)(param_2 + 8) + *(float *)(this + 0x24);
  return;
}

