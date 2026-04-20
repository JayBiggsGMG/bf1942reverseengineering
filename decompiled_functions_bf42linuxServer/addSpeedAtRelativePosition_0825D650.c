// Original: addSpeedAtRelativePosition
// Cleaned: addSpeedAtRelativePosition
// Address: 0x0825D650


/* dice::ref2::world::PointPhysicsNode::addSpeedAtRelativePosition(dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PointPhysicsNode::addSpeedAtRelativePosition
          (PointPhysicsNode *this,Vec3 *param_1,Vec3 *param_2)

{
  *(float *)(this + 0x10) = *(float *)param_2 + *(float *)(this + 0x10);
  *(float *)(this + 0x14) = *(float *)(param_2 + 4) + *(float *)(this + 0x14);
  *(float *)(this + 0x18) = *(float *)(param_2 + 8) + *(float *)(this + 0x18);
  return;
}

