/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Aimer::getImpactPosition
 * Entry: 006f6a28
 * Naming: semantic
 */


/* dice::bf::ai::Aimer::getImpactPosition(dice::ref2::Vec3&, dice::ref2::Vec3 const&, float) const
    */

void __thiscall
dice::bf::ai::Aimer::getImpactPosition(Aimer *this,Vec3 *param_1,Vec3 *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 8);
  if (fVar1 == 0.0) {
    fVar1 = *(float *)(this + 0xc);
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    fVar1 = fVar1 * param_3;
    uVar4 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 8) = uVar4;
    fVar3 = param_3 * param_3 * 0.5;
    *(float *)param_1 = *(float *)param_1 * fVar1 + fVar3 * 0.0;
    *(float *)(param_1 + 4) = *(float *)(param_1 + 4) * fVar1 + fVar2 * fVar3;
    *(float *)(param_1 + 8) = *(float *)(param_1 + 8) * fVar1 + fVar3 * 0.0;
  }
  else {
    fVar5 = *(float *)param_2;
    fVar8 = param_3 * param_3;
    fVar6 = *(float *)(param_2 + 4);
    fVar10 = 0.5 / (1.0 - fVar1);
    fVar7 = *(float *)(param_2 + 8);
    fVar3 = *(float *)(this + 0xc);
    fVar9 = (fVar5 * fVar3 * fVar1 + 0.0) * fVar10 * fVar8;
    *(float *)param_1 = fVar9;
    *(float *)(param_1 + 4) = (fVar6 * fVar3 * fVar1 + fVar2) * fVar10 * fVar8;
    *(float *)(param_1 + 8) = (fVar7 * fVar3 * fVar1 + 0.0) * fVar10 * fVar8;
    *(float *)param_1 = fVar9 + fVar5 * fVar3 * param_3;
    *(float *)(param_1 + 4) = *(float *)(param_1 + 4) + fVar6 * fVar3 * param_3;
    *(float *)(param_1 + 8) = *(float *)(param_1 + 8) + fVar7 * fVar3 * param_3;
  }
  return;
}


