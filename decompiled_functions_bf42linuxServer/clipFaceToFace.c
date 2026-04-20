// Original: clipFaceToFace
// Cleaned: clipFaceToFace
// Address: 0x08601E80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::clipFaceToFace(dice::bf::ai::(anonymous namespace)::Triangle
   const&, dice::bf::ai::(anonymous namespace)::Triangle const&, dice::ref2::Vec3&,
   dice::ref2::Vec3&) */

undefined4
dice::bf::ai::(anonymous_namespace)::clipFaceToFace
          (Triangle *param_1,Triangle *param_2,Vec3 *param_3,Vec3 *param_4)

{
  ref2 *prVar1;
  ref2 *prVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  BaseVector3 *pBVar12;
  BaseVector3 *pBVar13;
  uint local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180 [81];
  float local_3c [4];
  float local_2c [7];
  
  pBVar13 = (BaseVector3 *)(param_2 + 0x24);
  pBVar12 = (BaseVector3 *)(param_1 + 0x24);
  ref2::cross<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
            ((ref2 *)local_3c,pBVar12,pBVar13);
  local_2c[2] = local_3c[2];
  fVar5 = local_3c[1];
  fVar4 = local_3c[0];
  fVar3 = SQRT(local_3c[2] * local_3c[2] + local_3c[0] * local_3c[0] + local_3c[1] * local_3c[1]);
  if ((float)_DAT_08674e90 <= fVar3) {
    fVar3 = 1.0 / fVar3;
    local_3c[0] = 0.0;
    local_3c[1] = 0.0;
    local_3c[2] = 0.0;
    local_2c[2] = fVar3 * local_2c[2];
    local_2c[0] = fVar4 * fVar3;
    local_2c[1] = fVar5 * fVar3;
    fVar4 = ABS(fVar4 * fVar3);
    fVar3 = ABS(fVar5 * fVar3);
    local_190 = (uint)(fVar3 <= fVar4);
    uVar8 = (uint)(fVar4 < fVar3);
    if (ABS(local_2c[2]) <= ABS(local_2c[uVar8])) {
      uVar11 = 2;
      uVar9 = uVar8;
    }
    else {
      uVar9 = 2;
      uVar11 = uVar8;
    }
    iVar10 = uVar11 * 4;
    iVar7 = local_190 * 4;
    *(undefined4 *)((ref2 *)local_3c + uVar9 * 4) = 0;
    fVar3 = *(float *)(pBVar12 + iVar7);
    fVar4 = *(float *)(pBVar13 + iVar7);
    prVar1 = (ref2 *)local_3c + iVar7;
    prVar2 = (ref2 *)local_3c + iVar10;
    fVar5 = fVar3 * *(float *)(pBVar13 + iVar10) - *(float *)(pBVar12 + iVar10) * fVar4;
    *(float *)prVar1 =
         -*(float *)(param_1 + 0x30) * *(float *)(pBVar13 + iVar10) -
         -*(float *)(param_2 + 0x30) * *(float *)(pBVar12 + iVar10);
    *(float *)prVar2 = fVar4 * *(float *)(param_1 + 0x30) + -*(float *)(param_2 + 0x30) * fVar3;
    *(float *)prVar1 = *(float *)prVar1 / fVar5;
    *(float *)prVar2 = *(float *)prVar2 / fVar5;
    cVar6 = lineIntersection(param_1,(Vec3 *)local_3c,(Vec3 *)local_2c,&local_184,local_180);
    if (cVar6 == '\0') {
      return 0;
    }
    cVar6 = lineIntersection(param_2,(Vec3 *)local_3c,(Vec3 *)local_2c,&local_18c,&local_188);
    if (cVar6 == '\0') {
      return 0;
    }
    if ((local_184 <= local_188) && (local_18c <= local_180[0])) {
      if (local_184 < local_18c) {
        local_184 = local_18c;
      }
      if (local_188 < local_180[0]) {
        local_180[0] = local_188;
      }
      *(float *)param_3 = local_2c[0] * local_184 + local_3c[0];
      *(float *)(param_3 + 4) = local_2c[1] * local_184 + local_3c[1];
      *(float *)(param_3 + 8) = local_184 * local_2c[2] + local_3c[2];
      *(float *)param_4 = local_2c[0] * local_180[0] + local_3c[0];
      *(float *)(param_4 + 4) = local_2c[1] * local_180[0] + local_3c[1];
      *(float *)(param_4 + 8) = local_2c[2] * local_180[0] + local_3c[2];
      return 1;
    }
  }
  return 0;
}

