// Original: checkCylinderCollision
// Cleaned: checkCylinderCollision
// Address: 0x083B5010


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::checkCylinderCollision(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&) */

longdouble
dice::ref2::geom::checkCylinderCollision(Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4)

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
  int iVar10;
  float *pfVar11;
  BaseMatrix4 *pBVar12;
  longdouble lVar13;
  longdouble lVar14;
  float local_f8;
  BaseMatrix4 local_cc [64];
  float local_8c [4];
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_2c = *(float *)param_2 - *(float *)param_1;
  local_28 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  local_24 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  local_3c = 0;
  local_38 = 0;
  local_34 = 0x3f800000;
  if ((ABS(local_2c) < _DAT_08665fa0) && (ABS(local_28) < _DAT_08665fa0)) {
    local_38 = 0x3f800000;
    local_34 = 0;
  }
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  makeOrthonormalBasis<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
            ((BaseVector3 *)&local_2c,(BaseVector3 *)&local_3c,(BaseVector3 *)&local_4c);
  BaseMatrix4<float>::set
            ((BaseMatrix4<float> *)local_8c,(BaseVector3 *)&local_4c,(BaseVector3 *)&local_3c,
             (BaseVector3 *)&local_2c);
  pfVar11 = local_8c;
  pBVar12 = local_cc;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(float *)pBVar12 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pBVar12 = pBVar12 + 4;
  }
  BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)local_8c,local_cc);
  fVar1 = *(float *)param_3 - *(float *)param_1;
  fVar4 = *(float *)(param_3 + 4) - *(float *)(param_1 + 4);
  fVar6 = *(float *)(param_3 + 8) - *(float *)(param_1 + 8);
  fVar3 = local_7c * fVar4 + local_8c[0] * fVar1 + local_6c * fVar6;
  fVar8 = local_68 * fVar6 + local_78 * fVar4 + local_8c[1] * fVar1;
  fVar1 = fVar6 * local_64 + local_8c[2] * fVar1 + fVar4 * local_74;
  fVar4 = *(float *)param_4 - *(float *)param_1;
  fVar6 = *(float *)(param_4 + 4) - *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_4 + 8) - *(float *)(param_1 + 8);
  fVar9 = local_8c[0] * fVar4 + local_7c * fVar6 + local_6c * fVar2;
  fVar7 = local_8c[1] * fVar4 + local_78 * fVar6 + local_68 * fVar2;
  fVar6 = fVar4 * local_8c[2] + fVar6 * local_74 + local_64 * fVar2;
  fVar4 = fVar1;
  if (fVar1 <= fVar6) {
    fVar4 = fVar6;
    fVar6 = fVar1;
  }
  fVar1 = *(float *)(param_2 + 8);
  fVar2 = *(float *)(param_1 + 8);
  fVar5 = fVar1;
  if (fVar2 <= fVar1) {
    fVar5 = fVar2;
    fVar2 = fVar1;
  }
  if ((fVar5 <= fVar4) && (fVar6 <= fVar2)) {
    local_f8 = (float)((longdouble)fVar9 - (longdouble)fVar3);
    lVar13 = -(longdouble)(fVar7 - fVar8);
    lVar14 = lVar13 * lVar13 + (longdouble)local_f8 * (longdouble)local_f8;
    if ((longdouble)_DAT_08665f9c <= ABS(lVar14 - (longdouble)1)) {
      if ((longdouble)_DAT_0867850c <= ABS(lVar14)) {
        lVar14 = (longdouble)1 / SQRT(lVar14);
        local_f8 = (float)(lVar14 * (longdouble)local_f8);
        lVar13 = (longdouble)(float)((longdouble)(float)lVar13 * lVar14);
      }
      else {
        lVar13 = (longdouble)0.0;
        local_f8 = 0.0;
      }
    }
    lVar13 = ABS((longdouble)fVar8 * (longdouble)local_f8 + lVar13 * (longdouble)fVar3);
    if (lVar13 <= (longdouble)_DAT_08674ba8) {
      if (fVar3 * fVar9 < 0.0) {
        return lVar13;
      }
      if (fVar8 * fVar7 < 0.0) {
        return lVar13;
      }
      if (fVar3 * fVar3 + fVar8 * fVar8 <= _DAT_0869da28) {
        return lVar13;
      }
      if (fVar7 * fVar7 + fVar9 * fVar9 <= _DAT_0869da28) {
        return lVar13;
      }
    }
  }
  return (longdouble)_DAT_08665fa8;
}

