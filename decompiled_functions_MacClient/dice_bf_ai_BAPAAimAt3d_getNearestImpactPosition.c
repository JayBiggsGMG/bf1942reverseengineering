/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAt3d::getNearestImpactPosition
 * Entry: 006dd67c
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAt3d::getNearestImpactPosition(dice::ref2::Vec3&, float&) const */

void __thiscall
dice::bf::ai::BAPAAimAt3d::getNearestImpactPosition(BAPAAimAt3d *this,Vec3 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = *(undefined4 *)(this + 0xe0);
  local_1c = *(undefined4 *)(this + 0xe4);
  local_18 = *(undefined4 *)(this + 0xe8);
  Aimer::getNearestImpactPoint((Aimer *)(this + 0x108),(Vec3 *)&local_20,param_1,param_2);
  fVar1 = *(float *)(this + 0xf4);
  fVar2 = *(float *)(this + 0xf8);
  *(float *)param_1 = *(float *)param_1 + *(float *)(this + 0xf0);
  *(float *)(param_1 + 4) = *(float *)(param_1 + 4) + fVar1;
  *(float *)(param_1 + 8) = *(float *)(param_1 + 8) + fVar2;
  return;
}


