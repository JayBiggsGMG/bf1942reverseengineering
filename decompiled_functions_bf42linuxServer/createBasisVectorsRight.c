// Original: createBasisVectorsRight
// Cleaned: createBasisVectorsRight
// Address: 0x083B90A0


/* dice::ref2::geom::SkidMark::createBasisVectorsRight(dice::ref2::geom::SkidVertex&,
   dice::ref2::geom::SkidVertex&, dice::ref2::geom::SkidVertex&) */

void __thiscall
dice::ref2::geom::SkidMark::createBasisVectorsRight
          (SkidMark *this,SkidVertex *param_1,SkidVertex *param_2,SkidVertex *param_3)

{
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_3c = *(float *)param_2 - *(float *)param_1;
  local_38 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  local_34 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  local_4c = local_38 * (*(float *)(param_3 + 8) - *(float *)(param_1 + 8)) -
             local_34 * (*(float *)(param_3 + 4) - *(float *)(param_1 + 4));
  local_48 = local_34 * (*(float *)param_3 - *(float *)param_1) -
             (*(float *)(param_3 + 8) - *(float *)(param_1 + 8)) * local_3c;
  local_44 = (*(float *)(param_3 + 4) - *(float *)(param_1 + 4)) * local_3c -
             (*(float *)param_3 - *(float *)param_1) * local_38;
  local_2c = local_38 * local_44 - local_34 * local_48;
  local_28 = local_34 * local_4c - local_44 * local_3c;
  local_24 = local_3c * local_48 - local_38 * local_4c;
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2c);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3c);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_4c);
  *(float *)(param_1 + 0x18) = local_2c;
  *(float *)(param_1 + 0x1c) = local_28;
  *(float *)(param_1 + 0x20) = local_24;
  *(float *)(param_1 + 0x24) = local_3c;
  *(float *)(param_1 + 0x28) = local_38;
  *(float *)(param_1 + 0x2c) = local_34;
  *(float *)(param_1 + 0x30) = local_4c;
  *(float *)(param_1 + 0x34) = local_48;
  *(float *)(param_1 + 0x38) = local_44;
  return;
}

