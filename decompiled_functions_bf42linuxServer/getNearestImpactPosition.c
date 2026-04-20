// Original: getNearestImpactPosition
// Cleaned: getNearestImpactPosition
// Address: 0x08542000


/* dice::bf::ai::BAPAAimAt3d::getNearestImpactPosition(dice::ref2::Vec3&, float&) const */

undefined1 __thiscall
dice::bf::ai::BAPAAimAt3d::getNearestImpactPosition(BAPAAimAt3d *this,Vec3 *param_1,float *param_2)

{
  undefined1 uVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = *(undefined4 *)(this + 0xe0);
  local_18 = *(undefined4 *)(this + 0xe4);
  local_14 = *(undefined4 *)(this + 0xe8);
  uVar1 = Aimer::getNearestImpactPoint((Aimer *)(this + 0x108),(Vec3 *)&local_1c,param_1,param_2);
  *(float *)param_1 = *(float *)(this + 0xf0) + *(float *)param_1;
  *(float *)(param_1 + 4) = *(float *)(this + 0xf4) + *(float *)(param_1 + 4);
  *(float *)(param_1 + 8) = *(float *)(this + 0xf8) + *(float *)(param_1 + 8);
  return uVar1;
}

