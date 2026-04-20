// Original: mult
// Cleaned: mult
// Address: 0x080694B0


/* dice::ref2::BaseMatrix4<float>::mult(dice::ref2::BaseMatrix4<float> const&,
   dice::ref2::BaseMatrix4<float> const&) */

void __thiscall
dice::ref2::BaseMatrix4<float>::mult
          (BaseMatrix4<float> *this,BaseMatrix4 *param_1,BaseMatrix4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  *(float *)this =
       *(float *)(param_2 + 0x20) * *(float *)(param_1 + 8) +
       *(float *)(param_2 + 0x10) * *(float *)(param_1 + 4) + *(float *)param_2 * *(float *)param_1;
  *(float *)(this + 0x10) =
       *(float *)(param_2 + 0x20) * *(float *)(param_1 + 0x18) +
       *(float *)(param_2 + 0x10) * *(float *)(param_1 + 0x14) +
       *(float *)param_2 * *(float *)(param_1 + 0x10);
  *(float *)(this + 0x20) =
       *(float *)(param_2 + 0x20) * *(float *)(param_1 + 0x28) +
       *(float *)(param_2 + 0x10) * *(float *)(param_1 + 0x24) +
       *(float *)param_2 * *(float *)(param_1 + 0x20);
  *(float *)(this + 0x30) =
       *(float *)(param_2 + 0x20) * *(float *)(param_1 + 0x38) +
       *(float *)(param_2 + 0x10) * *(float *)(param_1 + 0x34) +
       *(float *)param_2 * *(float *)(param_1 + 0x30) + *(float *)(param_2 + 0x30);
  *(float *)(this + 4) =
       *(float *)(param_2 + 0x24) * *(float *)(param_1 + 8) +
       *(float *)(param_2 + 0x14) * *(float *)(param_1 + 4) +
       *(float *)(param_2 + 4) * *(float *)param_1;
  *(float *)(this + 0x14) =
       *(float *)(param_2 + 0x24) * *(float *)(param_1 + 0x18) +
       *(float *)(param_2 + 0x14) * *(float *)(param_1 + 0x14) +
       *(float *)(param_2 + 4) * *(float *)(param_1 + 0x10);
  *(float *)(this + 0x24) =
       *(float *)(param_2 + 0x24) * *(float *)(param_1 + 0x28) +
       *(float *)(param_2 + 0x14) * *(float *)(param_1 + 0x24) +
       *(float *)(param_2 + 4) * *(float *)(param_1 + 0x20);
  *(float *)(this + 0x34) =
       *(float *)(param_2 + 0x24) * *(float *)(param_1 + 0x38) +
       *(float *)(param_2 + 0x14) * *(float *)(param_1 + 0x34) +
       *(float *)(param_2 + 4) * *(float *)(param_1 + 0x30) + *(float *)(param_2 + 0x34);
  *(float *)(this + 8) =
       *(float *)(param_2 + 0x28) * *(float *)(param_1 + 8) +
       *(float *)(param_2 + 0x18) * *(float *)(param_1 + 4) +
       *(float *)(param_2 + 8) * *(float *)param_1;
  *(float *)(this + 0x18) =
       *(float *)(param_2 + 0x28) * *(float *)(param_1 + 0x18) +
       *(float *)(param_2 + 0x18) * *(float *)(param_1 + 0x14) +
       *(float *)(param_2 + 8) * *(float *)(param_1 + 0x10);
  *(float *)(this + 0x28) =
       *(float *)(param_2 + 0x28) * *(float *)(param_1 + 0x28) +
       *(float *)(param_2 + 0x18) * *(float *)(param_1 + 0x24) +
       *(float *)(param_2 + 8) * *(float *)(param_1 + 0x20);
  fVar1 = *(float *)(param_2 + 8);
  fVar2 = *(float *)(param_2 + 0x18);
  fVar3 = *(float *)(param_1 + 0x30);
  fVar4 = *(float *)(param_1 + 0x34);
  fVar5 = *(float *)(param_2 + 0x28);
  fVar6 = *(float *)(param_1 + 0x38);
  fVar7 = *(float *)(param_2 + 0x38);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(float *)(this + 0x38) = fVar5 * fVar6 + fVar2 * fVar4 + fVar1 * fVar3 + fVar7;
  *(undefined4 *)(this + 0x3c) = 0x3f800000;
  return;
}

