/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseQuaternion<float>::toMat
 * Entry: 0080a390
 * Naming: semantic
 */


/* dice::ref2::BaseQuaternion<float>::toMat(dice::ref2::BaseMatrix4<float>&) const */

void __thiscall
dice::ref2::BaseQuaternion<float>::toMat(BaseQuaternion<float> *this,BaseMatrix4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)(this + 4);
  fVar2 = *(float *)this;
  fVar3 = *(float *)(this + 8);
  fVar4 = *(float *)(this + 0xc);
  fVar7 = 2.0 / (fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  fVar8 = fVar7 * fVar3;
  fVar5 = fVar7 * fVar1;
  fVar6 = fVar7 * fVar2 * fVar2;
  *(float *)param_1 = 1.0 - (fVar5 * fVar1 + fVar8 * fVar3);
  *(float *)(param_1 + 0x10) = fVar5 * fVar2 + fVar4 * fVar8;
  *(float *)(param_1 + 0x20) = fVar8 * fVar2 - fVar4 * fVar5;
  fVar7 = fVar4 * fVar7 * fVar2;
  *(float *)(param_1 + 4) = fVar5 * fVar2 - fVar4 * fVar8;
  *(float *)(param_1 + 0x14) = 1.0 - (fVar6 + fVar8 * fVar3);
  *(float *)(param_1 + 0x24) = fVar8 * fVar1 + fVar7;
  *(float *)(param_1 + 8) = fVar8 * fVar2 + fVar4 * fVar5;
  *(float *)(param_1 + 0x18) = fVar8 * fVar1 - fVar7;
  *(float *)(param_1 + 0x28) = 1.0 - (fVar6 + fVar5 * fVar1);
  *(float *)(param_1 + 0x38) = 0.0;
  *(float *)(param_1 + 0x34) = 0.0;
  *(float *)(param_1 + 0x30) = 0.0;
  *(float *)(param_1 + 0x3c) = 1.0;
  *(float *)(param_1 + 0x2c) = 0.0;
  *(float *)(param_1 + 0x1c) = 0.0;
  *(float *)(param_1 + 0xc) = 0.0;
  return;
}


