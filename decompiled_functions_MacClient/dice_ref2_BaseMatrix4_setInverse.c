/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::setInverse
 * Entry: 007fe584
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::setInverse(dice::ref2::BaseMatrix4<float> const&) */

void __thiscall
dice::ref2::BaseMatrix4<float>::setInverse(BaseMatrix4<float> *this,BaseMatrix4 *param_1)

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
  
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 0x10);
  *(float *)this = fVar1;
  fVar3 = *(float *)(param_1 + 0x20);
  *(float *)(this + 4) = fVar2;
  fVar4 = *(float *)(param_1 + 4);
  *(float *)(this + 8) = fVar3;
  fVar5 = *(float *)(param_1 + 0x34);
  fVar6 = *(float *)(param_1 + 0x14);
  *(float *)(this + 0x10) = fVar4;
  fVar7 = *(float *)(param_1 + 0x24);
  *(float *)(this + 0x14) = fVar6;
  fVar8 = *(float *)(param_1 + 0x30);
  *(float *)(this + 0x18) = fVar7;
  fVar9 = *(float *)(param_1 + 8);
  fVar10 = *(float *)(param_1 + 0x18);
  *(float *)(this + 0x20) = fVar9;
  fVar11 = *(float *)(param_1 + 0x38);
  fVar12 = *(float *)(param_1 + 0x28);
  *(float *)(this + 0x24) = fVar10;
  *(float *)(this + 0x28) = fVar12;
  *(float *)(this + 0x30) = -(fVar11 * fVar9 + fVar8 * fVar1 + fVar5 * fVar4);
  *(float *)(this + 0x34) = -(fVar11 * fVar10 + fVar8 * fVar2 + fVar5 * fVar6);
  *(float *)(this + 0x38) = -(fVar11 * fVar12 + fVar8 * fVar3 + fVar5 * fVar7);
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x3c) = 1.0;
  return;
}


