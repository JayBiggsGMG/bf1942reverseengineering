// Original: setInverse
// Cleaned: setInverse
// Address: 0x08069400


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
  
  fVar1 = *(float *)param_1;
  *(float *)this = fVar1;
  fVar2 = *(float *)(param_1 + 0x10);
  *(float *)(this + 4) = fVar2;
  fVar3 = *(float *)(param_1 + 0x20);
  *(float *)(this + 8) = fVar3;
  fVar4 = *(float *)(param_1 + 4);
  *(float *)(this + 0x10) = fVar4;
  fVar5 = *(float *)(param_1 + 0x14);
  *(float *)(this + 0x14) = fVar5;
  fVar6 = *(float *)(param_1 + 0x24);
  *(float *)(this + 0x18) = fVar6;
  fVar7 = *(float *)(param_1 + 8);
  *(float *)(this + 0x20) = fVar7;
  fVar8 = *(float *)(param_1 + 0x18);
  *(float *)(this + 0x24) = fVar8;
  fVar9 = *(float *)(param_1 + 0x28);
  *(float *)(this + 0x28) = fVar9;
  *(float *)(this + 0x30) =
       -(fVar1 * *(float *)(param_1 + 0x30) + fVar4 * *(float *)(param_1 + 0x34) +
        fVar7 * *(float *)(param_1 + 0x38));
  *(float *)(this + 0x34) =
       -(fVar8 * *(float *)(param_1 + 0x38) +
        fVar2 * *(float *)(param_1 + 0x30) + fVar5 * *(float *)(param_1 + 0x34));
  *(float *)(this + 0x38) =
       -(fVar9 * *(float *)(param_1 + 0x38) +
        fVar3 * *(float *)(param_1 + 0x30) + fVar6 * *(float *)(param_1 + 0x34));
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x3c) = 0x3f800000;
  return;
}

