// Original: getImpactPosition
// Cleaned: getImpactPosition
// Address: 0x085433D0


/* dice::bf::ai::BAPAAimAtObject::getImpactPosition(dice::ref2::Vec3&, float) const */

void __thiscall
dice::bf::ai::BAPAAimAtObject::getImpactPosition(BAPAAimAtObject *this,Vec3 *param_1,float param_2)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = *(undefined4 *)(this + 0x170);
  local_18 = *(undefined4 *)(this + 0x174);
  local_14 = *(undefined4 *)(this + 0x178);
  Aimer::getImpactPosition((Aimer *)(this + 0x94),param_1,(Vec3 *)&local_1c,param_2);
  *(float *)param_1 = *(float *)(this + 0x180) + *(float *)param_1;
  *(float *)(param_1 + 4) = *(float *)(this + 0x184) + *(float *)(param_1 + 4);
  *(float *)(param_1 + 8) = *(float *)(this + 0x188) + *(float *)(param_1 + 8);
  return;
}

