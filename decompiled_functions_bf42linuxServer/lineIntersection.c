// Original: lineIntersection
// Cleaned: lineIntersection
// Address: 0x08601AC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::lineIntersection(dice::bf::ai::(anonymous
   namespace)::Triangle const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, float&, float&) */

undefined4
dice::bf::ai::(anonymous_namespace)::lineIntersection
          (Triangle *param_1,Vec3 *param_2,Vec3 *param_3,float *param_4,float *param_5)

{
  Triangle *pTVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  BaseVector3 *pBVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  Triangle *pTVar11;
  int local_d4;
  uint local_d0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c [4];
  float afStack_8c [4];
  BaseVector3 local_7c [4];
  float local_78 [11];
  float local_4c [15];
  
  iVar9 = 2;
  pfVar6 = local_4c;
  do {
    iVar9 = iVar9 + -1;
    *pfVar6 = 0.0;
    pfVar6[1] = 0.0;
    pfVar6[2] = 0.0;
    pfVar6 = pfVar6 + 3;
  } while (iVar9 != -1);
  pBVar7 = local_7c;
  iVar9 = 2;
  do {
    iVar9 = iVar9 + -1;
    *(undefined4 *)pBVar7 = 0;
    *(undefined4 *)(pBVar7 + 4) = 0;
    *(undefined4 *)(pBVar7 + 8) = 0;
    pBVar7 = pBVar7 + 0xc;
  } while (iVar9 != -1);
  local_d0 = 0;
  local_d4 = 0;
  do {
    iVar9 = local_d4 + 1;
    pTVar11 = param_1 + local_d4 * 0xc;
    pTVar1 = param_1 + (iVar9 % 3) * 0xc;
    local_ac = *(float *)pTVar1 - *(float *)pTVar11;
    local_a8 = *(float *)(pTVar1 + 4) - *(float *)(pTVar11 + 4);
    local_a4 = *(float *)(pTVar1 + 8) - *(float *)(pTVar11 + 8);
    *(float *)(local_7c + local_d4 * 0xc) = local_ac;
    local_78[local_d4 * 3] = local_a8;
    local_78[local_d4 * 3 + 1] = local_a4;
    ref2::cross<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
              ((ref2 *)&local_ac,(BaseVector3 *)(param_1 + 0x24),local_7c + local_d4 * 0xc);
    local_4c[local_d4 * 3] = local_ac;
    local_4c[local_d4 * 3 + 1] = local_a8;
    local_4c[local_d4 * 3 + 2] = local_a4;
    afStack_8c[local_d4] =
         -(local_ac * *(float *)pTVar11 + local_a8 * *(float *)(pTVar11 + 4) +
          local_a4 * *(float *)(pTVar11 + 8));
    local_d4 = iVar9;
  } while (iVar9 < 3);
  local_d4 = 0;
  fVar2 = *(float *)param_3;
  fVar3 = *(float *)(param_3 + 4);
  fVar4 = *(float *)(param_3 + 8);
  do {
    fVar5 = local_4c[local_d4 * 3 + 2] * fVar4 +
            local_4c[local_d4 * 3 + 1] * fVar3 + fVar2 * local_4c[local_d4 * 3];
    if ((float)_DAT_08682870 <= ABS(fVar5)) {
      fVar5 = -(local_4c[local_d4 * 3] * *(float *)param_2 +
                local_4c[local_d4 * 3 + 1] * *(float *)(param_2 + 4) +
                local_4c[local_d4 * 3 + 2] * *(float *)(param_2 + 8) + afStack_8c[local_d4]) / fVar5
      ;
      local_ac = fVar2 * fVar5 + *(float *)param_2;
      local_a8 = fVar3 * fVar5 + *(float *)(param_2 + 4);
      local_a4 = fVar4 * fVar5 + *(float *)(param_2 + 8);
      iVar9 = (local_d4 + 1) % 3;
      if ((local_4c[iVar9 * 3 + 2] * local_a4 +
           local_4c[iVar9 * 3 + 1] * local_a8 + local_4c[iVar9 * 3] * local_ac + afStack_8c[iVar9]
           <= 0.0) &&
         (iVar9 = (local_d4 + 2) % 3,
         local_4c[iVar9 * 3] * local_ac + local_a8 * local_4c[iVar9 * 3 + 1] +
         local_a4 * local_4c[iVar9 * 3 + 2] + afStack_8c[iVar9] <= 0.0)) {
        local_9c[local_d0] = fVar5;
        local_d0 = local_d0 + 1;
      }
    }
    local_d4 = local_d4 + 1;
  } while (local_d4 < 3);
  uVar8 = 0;
  if (1 < local_d0) {
    pfVar6 = local_9c + local_d0;
    if (local_9c != pfVar6) {
      iVar9 = 0;
      for (iVar10 = (int)pfVar6 - (int)local_9c >> 2; iVar10 != 1; iVar10 = iVar10 >> 1) {
        iVar9 = iVar9 + 1;
      }
      std::__introsort_loop<float*,int>(local_9c,pfVar6,iVar9 * 2);
      std::__final_insertion_sort<float*>(local_9c,pfVar6);
    }
    *param_4 = local_9c[0];
    if (local_d0 != 3) {
      local_9c[2] = local_9c[1];
    }
    *param_5 = local_9c[2];
    uVar8 = 1;
  }
  return uVar8;
}

