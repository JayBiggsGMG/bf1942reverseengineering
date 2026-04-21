// Original: toMat
// Cleaned: toMat
// Address: 0x0822D1F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  
  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 4);
  fVar3 = *(float *)(this + 8);
  fVar4 = *(float *)(this + 0xc);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  fVar5 = _DAT_08674bc4 / (fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2);
  fVar8 = fVar2 * fVar5;
  fVar7 = fVar4 * fVar1 * fVar5;
  fVar6 = fVar5 * fVar3;
  fVar5 = fVar1 * fVar1 * fVar5;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  *(float *)param_1 = 1.0 - (fVar8 * fVar2 + fVar3 * fVar6);
  *(float *)(param_1 + 0x14) = 1.0 - (fVar3 * fVar6 + fVar5);
  *(float *)(param_1 + 0x10) = fVar1 * fVar8 + fVar4 * fVar6;
  *(float *)(param_1 + 4) = fVar1 * fVar8 - fVar4 * fVar6;
  *(float *)(param_1 + 0x28) = 1.0 - (fVar5 + fVar8 * fVar2);
  *(float *)(param_1 + 0x20) = fVar1 * fVar6 - fVar4 * fVar8;
  *(float *)(param_1 + 8) = fVar1 * fVar6 + fVar4 * fVar8;
  *(float *)(param_1 + 0x24) = fVar7 + fVar2 * fVar6;
  *(float *)(param_1 + 0x18) = fVar2 * fVar6 - fVar7;
  return;
}

