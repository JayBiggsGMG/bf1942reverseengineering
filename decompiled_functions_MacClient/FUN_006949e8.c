/*
 * Program: Battlefield 1942
 * Function: FUN_006949e8
 * Entry: 006949e8
 * Naming: address-based
 */


undefined8
FUN_006949e8(float *param_1,float *param_2,undefined8 param_3,int param_4,int param_5,
            undefined8 param_6,int *param_7,int param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  AIObjectCover *pAVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  char cVar16;
  undefined8 uVar8;
  uint uVar14;
  longlong lVar9;
  BaseVector2 *pBVar15;
  ulonglong uVar17;
  ulonglong uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  uint in_stack_00000038;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined8 local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined8 local_b0;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_a8 [8];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  uint uStack_54;
  
  piVar4 = *(int **)(*(int *)(param_8 + 4) + 0x20);
  pAVar10 = (AIObjectCover *)(**(code **)(*piVar4 + 0x98))(piVar4,0);
  pfVar11 = (float *)dice::bf::ai::AIObjectCover::getPortalCenter(pAVar10,in_stack_00000038);
  local_a0 = *pfVar11;
  local_9c = pfVar11[1];
  local_98 = pfVar11[2];
  local_94 = 0.0;
  local_90 = 0.0;
  local_8c = 0.0;
  pfVar11 = (float *)(**(code **)(*param_7 + 0x28))(param_7);
  local_8c = pfVar11[0xe] + pfVar11[10] * local_98 + pfVar11[2] * local_a0 + pfVar11[6] * local_9c;
  piVar4 = *(int **)(*(int *)(param_8 + 4) + 0x20);
  local_90 = pfVar11[0xd] + pfVar11[9] * local_98 + pfVar11[1] * local_a0 + pfVar11[5] * local_9c;
  local_94 = pfVar11[0xc] + pfVar11[8] * local_98 + *pfVar11 * local_a0 + pfVar11[4] * local_9c;
  pAVar10 = (AIObjectCover *)(**(code **)(*piVar4 + 0x98))(piVar4,0);
  pfVar11 = (float *)dice::bf::ai::AIObjectCover::getPortalNormal(pAVar10,in_stack_00000038);
  pfVar12 = (float *)(**(code **)(*param_7 + 0x28))(param_7);
  fVar1 = pfVar11[1];
  fVar2 = *pfVar11;
  fVar3 = pfVar11[2];
  fVar6 = pfVar12[9] * fVar3 + pfVar12[1] * fVar2 + pfVar12[5] * fVar1;
  fVar5 = pfVar12[10] * fVar3 + pfVar12[2] * fVar2 + pfVar12[6] * fVar1;
  fVar2 = pfVar12[8] * fVar3 + *pfVar12 * fVar2 + pfVar12[4] * fVar1;
  fVar1 = *(float *)(*(int *)(param_5 + 0xc) + 0x18);
  dVar21 = (double)local_8c;
  dVar20 = (double)local_90;
  local_80 = (float)(dVar21 + (double)(fVar5 * fVar1));
  local_88 = local_94 + fVar2 * fVar1;
  local_84 = (float)(dVar20 + (double)(fVar6 * fVar1));
  fVar1 = *(float *)(*(int *)(param_5 + 0xc) + 0x1c);
  local_7c = local_94 + fVar2 * fVar1;
  local_78 = (float)(dVar20 + (double)(fVar6 * fVar1));
  local_74 = (float)(dVar21 + (double)(fVar5 * fVar1));
  local_70 = local_88;
  local_6c = local_84;
  local_68 = local_80;
  local_64 = local_7c;
  local_60 = local_78;
  local_5c = local_74;
  (**(code **)(*dice::bf::ai::IAIDebugRenderer::instance + 8))
            (0x4024000000000000,dice::bf::ai::IAIDebugRenderer::instance,&local_88,&local_7c,
             0xff0000);
  local_e0 = 0.0;
  local_dc = 0.0;
  local_c0 = local_7c;
  local_bc = local_74;
  local_c8 = local_88;
  local_c4 = local_80;
  piVar4 = *(int **)(*(int *)(param_4 + 4) + 0x20);
  iVar13 = (**(code **)(*piVar4 + 0x98))(piVar4,2);
  cVar16 = (**(code **)(*dice::bf::ai::IAIPathfinding::instance + 0x54))
                     (dice::bf::ai::IAIPathfinding::instance,
                      *(undefined4 *)(*(int *)(iVar13 + 0x14) + 4),&local_c8,&local_c0,&local_e0);
  if (cVar16 == '\0') {
    uVar8 = 0;
  }
  else {
    local_d8 = 0.0;
    local_d4 = 0.0;
    local_b8 = local_7c;
    local_b4 = local_74;
    piVar4 = *(int **)(*(int *)(param_4 + 4) + 0x20);
    iVar13 = (**(code **)(*piVar4 + 0x98))(piVar4,2);
    (**(code **)(*dice::bf::ai::IAIPathfinding::instance + 0x4c))
              (dice::bf::ai::IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar13 + 0x14) + 4),
               &local_e0,&local_b8,&local_d8);
    uVar17 = ((ulonglong)dice::ref2::Rand & 0xffff) * 0x5e30;
    uVar14 = ((int)uVar17 >> 0x10) + ((int)dice::ref2::Rand >> 0x10) * 0x5e30;
    lVar9 = (uVar17 & 0xffff) + ((ulonglong)uVar14 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar14 >> 0xf);
    uVar17 = lVar9 - 0x7fffffff;
    if ((longlong)uVar17 < 0) {
      uVar17 = lVar9 - 0x100000000;
    }
    uVar18 = (uVar17 & 0xffff) * 0x661f;
    uVar14 = ((int)uVar18 >> 0x10) + ((int)uVar17 >> 0x10) * 0x661f;
    lVar9 = (uVar18 & 0xffff) + ((ulonglong)uVar14 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar14 >> 0xf);
    lVar7 = lVar9 + -0x7fffffff;
    if (lVar7 < 0) {
      lVar7 = lVar9 + -0x100000000;
    }
    dice::ref2::Rand = (uint)lVar7;
    uStack_54 = ((int)dice::ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000;
    local_58 = 0x43300000;
    dVar19 = (double)(((float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0) /
                      16777216.0) * 1.0 + 0.0);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_a8);
    pBVar15 = (BaseVector2 *)
              dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::interpolate
                        (aBStack_a8,(BaseVector2 *)&local_e0,(BaseVector2 *)&local_d8,(float)dVar19)
    ;
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
              ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_b0,pBVar15);
    local_d0 = local_b0;
    uVar8 = local_d0;
    fVar1 = (float)(dVar20 - (double)local_90);
    local_d0._0_4_ = (float)((ulonglong)local_b0 >> 0x20);
    local_d0._4_4_ = (float)local_b0;
    *param_1 = local_d0._0_4_;
    local_d0._0_4_ = local_94 - local_d0._0_4_;
    param_1[1] = local_90;
    fVar2 = (float)(dVar21 - (double)local_d0._4_4_);
    param_1[2] = local_d0._4_4_;
    *param_2 = local_d0._0_4_;
    dVar21 = (double)(fVar2 * fVar2 + local_d0._0_4_ * local_d0._0_4_ + fVar1 * fVar1);
    param_2[1] = fVar1;
    param_2[2] = fVar2;
    local_d0 = uVar8;
    dVar20 = (double)_fabs((double)(float)(dVar21 - 1.0));
    if (1.1920929e-07 <= (float)dVar20) {
      dVar20 = (double)_fabs(dVar21);
      if (1.1920929e-07 <= (float)dVar20) {
        dVar20 = (double)_sqrt(dVar21);
        fVar1 = 1.0 / (float)dVar20;
        *param_2 = *param_2 * fVar1;
        param_2[1] = param_2[1] * fVar1;
        param_2[2] = param_2[2] * fVar1;
      }
      else {
        *param_2 = 0.0;
        param_2[1] = 0.0;
        param_2[2] = 0.0;
      }
    }
    uVar8 = 1;
  }
  return uVar8;
}


