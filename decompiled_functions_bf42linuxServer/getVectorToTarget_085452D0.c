// Original: getVectorToTarget
// Cleaned: getVectorToTarget
// Address: 0x085452D0


/* dice::bf::ai::BAPAAimAtPoint3d::getVectorToTarget(dice::ref2::Pos3 const&, dice::ref2::Vec3&)
   const */

undefined4 __thiscall
dice::bf::ai::BAPAAimAtPoint3d::getVectorToTarget
          (BAPAAimAtPoint3d *this,Pos3 *param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(this + 0x1c0);
  fVar4 = *(float *)(this + 0x1c4);
  *(float *)param_2 = *(float *)(this + 0x1bc) - *(float *)param_1;
  *(float *)(param_2 + 4) = fVar3 - fVar1;
  *(float *)(param_2 + 8) = fVar4 - fVar2;
  return 1;
}

