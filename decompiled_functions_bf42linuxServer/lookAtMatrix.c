// Original: lookAtMatrix
// Cleaned: lookAtMatrix
// Address: 0x083CA700


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::(anonymous namespace)::lookAtMatrix(dice::ref2::Mat4&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&) */

void dice::ref2::geom::(anonymous_namespace)::lookAtMatrix
               (Mat4 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_3c = *(float *)param_3 - *(float *)param_2;
  local_38 = *(float *)(param_3 + 4) - *(float *)(param_2 + 4);
  local_34 = *(float *)(param_3 + 8) - *(float *)(param_2 + 8);
  fVar1 = local_34 * local_34 + local_3c * local_3c + local_38 * local_38;
  local_2c = local_3c;
  local_28 = local_38;
  local_24 = local_34;
  if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
    if (_DAT_08665f9c <= ABS(fVar1)) {
      local_24 = 1.0 / SQRT(fVar1);
      local_2c = local_3c * local_24;
      local_28 = local_38 * local_24;
      local_24 = local_24 * local_34;
    }
    else {
      local_2c = 0.0;
      local_28 = 0.0;
      local_24 = 0.0;
    }
  }
  cross<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
            ((ref2 *)&local_4c,(BaseVector3 *)param_4,(BaseVector3 *)&local_2c);
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3c);
  cross<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
            ((ref2 *)&local_5c,(BaseVector3 *)&local_2c,(BaseVector3 *)&local_3c);
  *(float *)param_1 = local_3c;
  *(float *)(param_1 + 0x10) = local_38;
  *(float *)(param_1 + 0x20) = local_34;
  *(float *)(param_1 + 0x30) =
       -(*(float *)(param_2 + 8) * local_34 +
        *(float *)(param_2 + 4) * local_38 + *(float *)param_2 * local_3c);
  *(float *)(param_1 + 4) = local_5c;
  *(float *)(param_1 + 0x14) = local_58;
  *(float *)(param_1 + 0x24) = local_54;
  *(float *)(param_1 + 0x34) =
       -(*(float *)(param_2 + 8) * local_54 +
        *(float *)(param_2 + 4) * local_58 + *(float *)param_2 * local_5c);
  *(float *)(param_1 + 8) = local_2c;
  *(float *)(param_1 + 0x18) = local_28;
  *(float *)(param_1 + 0x28) = local_24;
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  *(float *)(param_1 + 0x38) = -(fVar3 * local_24 + fVar2 * local_28 + fVar1 * local_2c);
  return;
}

