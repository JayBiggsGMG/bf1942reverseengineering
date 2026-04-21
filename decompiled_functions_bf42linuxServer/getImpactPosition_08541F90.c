// Original: getImpactPosition
// Cleaned: getImpactPosition
// Address: 0x08541F90


/* dice::bf::ai::BAPAAimAt3d::getImpactPosition(dice::ref2::Vec3&, float) const */

void __thiscall
dice::bf::ai::BAPAAimAt3d::getImpactPosition(BAPAAimAt3d *this,Vec3 *param_1,float param_2)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = *(undefined4 *)(this + 0xe0);
  local_18 = *(undefined4 *)(this + 0xe4);
  local_14 = *(undefined4 *)(this + 0xe8);
  Aimer::getImpactPosition((Aimer *)(this + 0x108),param_1,(Vec3 *)&local_1c,param_2);
  *(float *)param_1 = *(float *)(this + 0xf0) + *(float *)param_1;
  *(float *)(param_1 + 4) = *(float *)(this + 0xf4) + *(float *)(param_1 + 4);
  *(float *)(param_1 + 8) = *(float *)(this + 0xf8) + *(float *)(param_1 + 8);
  return;
}

