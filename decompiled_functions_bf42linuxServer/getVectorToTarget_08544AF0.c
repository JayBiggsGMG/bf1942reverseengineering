// Original: getVectorToTarget
// Cleaned: getVectorToTarget
// Address: 0x08544AF0


/* dice::bf::ai::BAPAAimAtPoint::getVectorToTarget(dice::ref2::Pos3 const&, dice::ref2::Vec3&) const
    */

undefined4 __thiscall
dice::bf::ai::BAPAAimAtPoint::getVectorToTarget(BAPAAimAtPoint *this,Pos3 *param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  
  iVar5 = *(int *)(this + 0x130);
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(iVar5 + 0xc);
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = *(float *)(iVar5 + 0x10);
  *(float *)param_2 = *(float *)(iVar5 + 8) - *(float *)param_1;
  *(float *)(param_2 + 4) = fVar2 - fVar1;
  *(float *)(param_2 + 8) = fVar4 - fVar3;
  return 1;
}

