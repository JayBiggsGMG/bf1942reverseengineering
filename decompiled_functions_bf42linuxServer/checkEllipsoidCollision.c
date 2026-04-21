// Original: checkEllipsoidCollision
// Cleaned: checkEllipsoidCollision
// Address: 0x083B48F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::checkEllipsoidCollision(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&) */

longdouble
dice::ref2::geom::checkEllipsoidCollision(Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  longdouble lVar9;
  longdouble lVar10;
  longdouble lVar11;
  longdouble lVar12;
  longdouble lVar13;
  longdouble lVar14;
  float local_dc [4];
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_9c [4];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_8c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_7c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_6c [16];
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_4c = *(float *)param_2 - *(float *)param_1;
  local_48 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  local_44 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 1.0;
  if ((ABS(local_4c) < _DAT_08665fa0) && (ABS(local_48) < _DAT_08665fa0)) {
    local_38 = 1.0;
    local_34 = 0.0;
  }
  local_5c = 0.0;
  local_58 = 0;
  local_54 = 0;
  local_2c = local_4c;
  local_28 = local_48;
  local_24 = local_44;
  makeOrthonormalBasis<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
            ((BaseVector3 *)&local_4c,(BaseVector3 *)&local_3c,(BaseVector3 *)&local_5c);
  local_9c[0] = local_5c;
  local_9c[1] = (float)local_58;
  local_9c[3] = 0.0;
  local_9c[2] = (float)local_54;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_8c,local_3c,local_38,local_34,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_7c,local_4c,local_48,local_44,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_6c,0.0,0.0,0.0,1.0);
  pfVar7 = local_9c;
  pfVar8 = local_dc;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar8 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar8 = pfVar8 + 1;
  }
  fVar1 = *(float *)param_4 - *(float *)param_3;
  fVar2 = *(float *)(param_4 + 4) - *(float *)(param_3 + 4);
  fVar3 = *(float *)(param_4 + 8) - *(float *)(param_3 + 8);
  fVar4 = *(float *)param_3 -
          ((*(float *)param_2 - *(float *)param_1) * _DAT_086648e8 + *(float *)param_1);
  lVar9 = (longdouble)
          (*(float *)(param_3 + 4) -
          ((*(float *)(param_2 + 4) - *(float *)(param_1 + 4)) * _DAT_086648e8 +
          *(float *)(param_1 + 4)));
  lVar10 = (longdouble)
           (*(float *)(param_3 + 8) -
           ((*(float *)(param_2 + 8) - *(float *)(param_1 + 8)) * _DAT_086648e8 +
           *(float *)(param_1 + 8)));
  lVar12 = (longdouble)(local_dc[0] * _DAT_08674ba4) * (longdouble)fVar4 +
           (longdouble)(local_dc[1] * _DAT_08674ba4) * lVar9 +
           (longdouble)(local_dc[2] * _DAT_08674ba4) * lVar10;
  lVar11 = (longdouble)(local_cc * _DAT_08674ba4) * (longdouble)fVar4 +
           (longdouble)(local_c8 * _DAT_08674ba4) * lVar9 +
           (longdouble)(local_c4 * _DAT_08674ba4) * lVar10;
  lVar14 = (longdouble)(local_bc * _DAT_08674ba4) * (longdouble)fVar4 +
           (longdouble)(local_b8 * _DAT_08674ba4) * lVar9 +
           (longdouble)(local_b4 * _DAT_08674ba4) * lVar10;
  fVar5 = (local_bc * _DAT_08674ba4 * fVar1 + local_b8 * _DAT_08674ba4 * fVar2 +
          local_b4 * _DAT_08674ba4 * fVar3) * fVar3 +
          (local_c4 * _DAT_08674ba4 * fVar3 +
          local_cc * _DAT_08674ba4 * fVar1 + local_c8 * _DAT_08674ba4 * fVar2) * fVar2 +
          fVar1 * (local_dc[2] * _DAT_08674ba4 * fVar3 +
                  local_dc[1] * _DAT_08674ba4 * fVar2 + local_dc[0] * _DAT_08674ba4 * fVar1);
  lVar13 = (longdouble)fVar1 * lVar12 + (longdouble)fVar2 * lVar11 + (longdouble)fVar3 * lVar14;
  lVar9 = ((longdouble)fVar4 * lVar12 + lVar9 * lVar11 + lVar10 * lVar14) -
          (longdouble)_DAT_0866ebd4;
  if ((longdouble)0.0 <= lVar13 * lVar13 - (longdouble)fVar5 * lVar9) {
    if (lVar9 <= (longdouble)0.0) {
      return (longdouble)0.0;
    }
    if (lVar13 < (longdouble)0.0) {
      lVar10 = (longdouble)fVar5 + lVar13;
      if ((longdouble)0.0 <= lVar10) {
        return (longdouble)0.0;
      }
      if (lVar10 + lVar13 + lVar9 <= (longdouble)0.0) {
        return (longdouble)0.0;
      }
    }
  }
  return (longdouble)_DAT_08665fa8;
}

