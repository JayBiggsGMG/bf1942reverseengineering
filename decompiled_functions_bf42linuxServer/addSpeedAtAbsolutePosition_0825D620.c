// Original: addSpeedAtAbsolutePosition
// Cleaned: addSpeedAtAbsolutePosition
// Address: 0x0825D620


/* dice::ref2::world::PointPhysicsNode::addSpeedAtAbsolutePosition(dice::ref2::Pos3 const&,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PointPhysicsNode::addSpeedAtAbsolutePosition
          (PointPhysicsNode *this,Pos3 *param_1,Vec3 *param_2)

{
  *(float *)(this + 0x10) = *(float *)param_2 + *(float *)(this + 0x10);
  *(float *)(this + 0x14) = *(float *)(param_2 + 4) + *(float *)(this + 0x14);
  *(float *)(this + 0x18) = *(float *)(param_2 + 8) + *(float *)(this + 0x18);
  return;
}

