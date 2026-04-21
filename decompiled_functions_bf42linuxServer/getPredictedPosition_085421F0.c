// Original: getPredictedPosition
// Cleaned: getPredictedPosition
// Address: 0x085421F0


/* dice::bf::ai::BAPAAimAt3d::getPredictedPosition(dice::ref2::Vec3&) const */

BAPAAimAt3d __thiscall
dice::bf::ai::BAPAAimAt3d::getPredictedPosition(BAPAAimAt3d *this,Vec3 *param_1)

{
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0xb4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0xb8);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0xbc);
  return this[0x104];
}

