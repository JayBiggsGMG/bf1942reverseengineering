// Original: transform
// Cleaned: transform
// Address: 0x08448AD0


/* dice::ref2::BasePlane3<float>::transform(dice::ref2::BasePlane3<float> const&,
   dice::ref2::BaseMatrix4<float> const&) */

void __thiscall
dice::ref2::BasePlane3<float>::transform
          (BasePlane3<float> *this,BasePlane3 *param_1,BaseMatrix4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = *(float *)(param_1 + 0xc);
  fVar11 = -*(float *)param_1 * fVar1;
  fVar12 = -*(float *)(param_1 + 4) * fVar1;
  fVar1 = -*(float *)(param_1 + 8) * fVar1;
  fVar2 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  fVar5 = *(float *)(param_2 + 4);
  fVar6 = *(float *)(param_2 + 8);
  fVar7 = *(float *)(param_2 + 0x14);
  fVar8 = *(float *)(param_2 + 0x18);
  fVar9 = *(float *)(param_2 + 0x24);
  fVar10 = *(float *)(param_2 + 0x28);
  *(float *)this =
       *(float *)param_2 * fVar2 + *(float *)(param_2 + 0x10) * fVar3 +
       *(float *)(param_2 + 0x20) * fVar4;
  *(float *)(this + 4) = fVar5 * fVar2 + fVar7 * fVar3 + fVar9 * fVar4;
  *(float *)(this + 8) = fVar2 * fVar6 + fVar3 * fVar8 + fVar4 * fVar10;
  *(float *)(this + 0xc) =
       -((fVar11 * *(float *)(param_2 + 8) + fVar12 * *(float *)(param_2 + 0x18) +
          fVar1 * *(float *)(param_2 + 0x28) + *(float *)(param_2 + 0x38)) * *(float *)(this + 8) +
        (*(float *)param_2 * fVar11 + *(float *)(param_2 + 0x10) * fVar12 +
         *(float *)(param_2 + 0x20) * fVar1 + *(float *)(param_2 + 0x30)) * *(float *)this +
        (*(float *)(param_2 + 4) * fVar11 + *(float *)(param_2 + 0x14) * fVar12 +
         *(float *)(param_2 + 0x24) * fVar1 + *(float *)(param_2 + 0x34)) * *(float *)(this + 4));
  return;
}

