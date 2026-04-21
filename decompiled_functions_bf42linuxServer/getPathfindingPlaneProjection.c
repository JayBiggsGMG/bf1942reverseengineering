// Original: getPathfindingPlaneProjection
// Cleaned: getPathfindingPlaneProjection
// Address: 0x085EC590


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::getPathfindingPlaneProjection(dice::ref2::Vec2 const&,
   float, dice::bf::ai::Information*, dice::bf::ai::IPICover*, int, float&) */

undefined4
dice::bf::ai::(anonymous_namespace)::getPathfindingPlaneProjection
          (Vec2 *param_1,float param_2,Information *param_3,IPICover *param_4,int param_5,
          float *param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float local_d0;
  float local_cc;
  float local_c4;
  float local_c0;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c [12];
  float local_2c;
  float local_28;
  float local_24;
  
  if (getPathfindingPlaneProjection(dice::ref2::Vec2_const&,float,dice::bf::ai::Information*,dice::bf::ai::IPICover*,int,float&)
      ::up == '\0') {
    getPathfindingPlaneProjection(dice::ref2::Vec2_const&,float,dice::bf::ai::Information*,dice::bf::ai::IPICover*,int,float&)
    ::up._0_4_ = 0;
    getPathfindingPlaneProjection(dice::ref2::Vec2_const&,float,dice::bf::ai::Information*,dice::bf::ai::IPICover*,int,float&)
    ::up._4_4_ = 0x3f800000;
    getPathfindingPlaneProjection(dice::ref2::Vec2_const&,float,dice::bf::ai::Information*,dice::bf::ai::IPICover*,int,float&)
    ::up._8_4_ = 0;
    getPathfindingPlaneProjection(dice::ref2::Vec2_const&,float,dice::bf::ai::Information*,dice::bf::ai::IPICover*,int,float&)
    ::up = '\x01';
  }
  local_2c = *(float *)param_1;
  local_24 = *(float *)(param_1 + 4);
  iVar7 = 2;
  local_28 = param_2;
  pfVar5 = local_5c;
  do {
    iVar7 = iVar7 + -1;
    *pfVar5 = 0.0;
    pfVar5[1] = 0.0;
    pfVar5[2] = 0.0;
    pfVar5 = pfVar5 + 3;
  } while (iVar7 != -1);
  pfVar5 = (float *)(**(code **)(*(int *)param_3 + 0x28))(param_3);
  iVar7 = (**(code **)(**(int **)(*(int *)(param_4 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_4 + 4) + 0x20),0);
  pfVar6 = (float *)AITemplateCover::getPathfindingPlaneCorner
                              (*(AITemplateCover **)(iVar7 + 8),param_5,0);
  fVar2 = *pfVar6;
  fVar3 = pfVar6[1];
  fVar4 = pfVar6[2];
  local_5c[0] = *pfVar5 * fVar2 + pfVar5[4] * fVar3 + pfVar5[8] * fVar4 + pfVar5[0xc];
  local_5c[1] = pfVar5[1] * fVar2 + pfVar5[5] * fVar3 + pfVar5[9] * fVar4 + pfVar5[0xd];
  local_5c[2] = fVar4 * pfVar5[10] + fVar2 * pfVar5[2] + fVar3 * pfVar5[6] + pfVar5[0xe];
  pfVar5 = (float *)(**(code **)(*(int *)param_3 + 0x28))(param_3);
  iVar7 = (**(code **)(**(int **)(*(int *)(param_4 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_4 + 4) + 0x20),0);
  pfVar6 = (float *)AITemplateCover::getPathfindingPlaneCorner
                              (*(AITemplateCover **)(iVar7 + 8),param_5,1);
  fVar2 = *pfVar6;
  fVar3 = pfVar6[1];
  fVar4 = pfVar6[2];
  local_5c[3] = *pfVar5 * fVar2 + pfVar5[4] * fVar3 + pfVar5[8] * fVar4 + pfVar5[0xc];
  local_5c[4] = pfVar5[1] * fVar2 + pfVar5[5] * fVar3 + pfVar5[9] * fVar4 + pfVar5[0xd];
  local_5c[5] = fVar4 * pfVar5[10] + fVar2 * pfVar5[2] + fVar3 * pfVar5[6] + pfVar5[0xe];
  pfVar5 = (float *)(**(code **)(*(int *)param_3 + 0x28))(param_3);
  iVar7 = (**(code **)(**(int **)(*(int *)(param_4 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_4 + 4) + 0x20),0);
  pfVar6 = (float *)AITemplateCover::getPathfindingPlaneCorner
                              (*(AITemplateCover **)(iVar7 + 8),param_5,2);
  fVar2 = *pfVar6;
  fVar3 = pfVar6[1];
  fVar4 = pfVar6[2];
  local_5c[6] = *pfVar5 * fVar2 + pfVar5[4] * fVar3 + pfVar5[8] * fVar4 + pfVar5[0xc];
  local_5c[7] = pfVar5[1] * fVar2 + pfVar5[5] * fVar3 + pfVar5[9] * fVar4 + pfVar5[0xd];
  local_5c[8] = fVar2 * pfVar5[2] + fVar3 * pfVar5[6] + fVar4 * pfVar5[10] + pfVar5[0xe];
  iVar7 = 0;
  while( true ) {
    iVar1 = iVar7 + 1;
    fVar2 = local_5c[(iVar1 % 3) * 3 + 2] - local_5c[iVar7 * 3 + 2];
    local_cc = -(local_5c[(iVar1 % 3) * 3] - local_5c[iVar7 * 3]);
    local_c0 = local_cc;
    fVar3 = local_cc * local_cc + fVar2 * fVar2;
    local_d0 = ABS(fVar3 - 1.0);
    local_c4 = fVar2;
    if ((_DAT_08665f9c <= local_d0) && (local_c4 = 0.0, local_c0 = 0.0, _DAT_0867850c <= ABS(fVar3))
       ) {
      local_c4 = fVar2 * (1.0 / SQRT(fVar3));
      local_c0 = (1.0 / SQRT(fVar3)) * local_cc;
    }
    if (0.0 < -(local_c0 * local_5c[iVar7 * 3 + 2] + local_5c[iVar7 * 3] * local_c4) +
              local_c4 * *(float *)param_1 + local_c0 * *(float *)(param_1 + 4)) break;
    iVar7 = iVar1;
    if (2 < iVar1) {
      if (((float)_DAT_08686a38 <= ABS(local_5c[1] - local_5c[4])) ||
         ((float)_DAT_08686a38 <= ABS(local_5c[1] - local_5c[7]))) {
        fVar2 = local_5c[6] - local_5c[0];
        fVar3 = local_5c[8] - local_5c[2];
        local_6c = (local_5c[7] - local_5c[1]) * (local_5c[5] - local_5c[2]) -
                   fVar3 * (local_5c[4] - local_5c[1]);
        local_68 = fVar3 * (local_5c[3] - local_5c[0]) - (local_5c[5] - local_5c[2]) * fVar2;
        local_64 = fVar2 * (local_5c[4] - local_5c[1]) -
                   (local_5c[7] - local_5c[1]) * (local_5c[3] - local_5c[0]);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_6c);
        *param_6 = (local_6c * local_2c + local_28 * local_68 + local_64 * local_24 +
                   -(local_64 * local_5c[2] + local_6c * local_5c[0] + local_68 * local_5c[1])) /
                   -local_68 + local_28;
      }
      else {
        *param_6 = local_5c[1];
      }
      return 1;
    }
  }
  return 0;
}

