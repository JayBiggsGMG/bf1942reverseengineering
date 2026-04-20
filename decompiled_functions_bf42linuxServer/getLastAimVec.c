// Original: getLastAimVec
// Cleaned: getLastAimVec
// Address: 0x085421C0


/* dice::bf::ai::BAPAAimAt3d::getLastAimVec(dice::ref2::Vec3&) */

BAPAAimAt3d __thiscall dice::bf::ai::BAPAAimAt3d::getLastAimVec(BAPAAimAt3d *this,Vec3 *param_1)

{
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0xa8);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0xac);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0xb0);
  return this[0x104];
}

