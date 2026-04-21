// Original: orthoNormalize<float>
// Cleaned: orthoNormalize::float
// Address: 0x081AD070


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::BaseMatrix4<float>&
   dice::ref2::orthoNormalize<float>(dice::ref2::BaseMatrix4<float>&) */

BaseMatrix4 * dice::ref2::orthoNormalize<float>(BaseMatrix4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18) +
          *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14) +
          *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10);
  if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
    if (_DAT_08665f9c <= ABS(fVar1)) {
      fVar1 = 1.0 / SQRT(fVar1);
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) * fVar1;
      *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) * fVar1;
      *(float *)(param_1 + 0x18) = fVar1 * *(float *)(param_1 + 0x18);
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(param_1 + 0x20));
  fVar1 = *(float *)(param_1 + 0x14);
  fVar2 = *(float *)(param_1 + 0x18);
  fVar3 = *(float *)(param_1 + 0x10);
  fVar5 = fVar1 * *(float *)(param_1 + 0x28) - fVar2 * *(float *)(param_1 + 0x24);
  *(float *)param_1 = fVar5;
  fVar6 = fVar2 * *(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x28) * fVar3;
  fVar4 = *(float *)(param_1 + 0x24) * fVar3 - *(float *)(param_1 + 0x20) * fVar1;
  *(float *)(param_1 + 4) = fVar6;
  *(float *)(param_1 + 8) = fVar4;
  *(float *)(param_1 + 0x20) = fVar6 * fVar2 - fVar4 * fVar1;
  *(float *)(param_1 + 0x24) = fVar4 * fVar3 - fVar2 * fVar5;
  *(float *)(param_1 + 0x28) = fVar5 * fVar1 - fVar3 * fVar6;
  return param_1;
}

