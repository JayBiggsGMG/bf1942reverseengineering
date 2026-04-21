/*
 * Program: Battlefield 1942
 * Function: FUN_006945b0
 * Entry: 006945b0
 * Naming: address-based
 */


void FUN_006945b0(undefined8 param_1,int param_2,ulonglong param_3,undefined8 param_4,
                 undefined8 param_5,ulonglong param_6,int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar6;
  ulonglong uVar5;
  AIObjectCover *pAVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  pair apStack_100 [8];
  float local_f8;
  uint local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 *local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  
  piVar6 = (int *)FUN_007a44b0();
  if (((param_3 & 0xffffffff) == 0) || ((param_6 & 0xffffffff) == 0)) {
    if ((param_3 & 0xffffffff) == 0) {
      if ((param_6 & 0xffffffff) == 0) {
        uVar5 = 0xffffffffffffffff;
      }
      else {
        local_e8 = &local_ec;
        local_f0 = 0;
        local_ec = 0;
        piVar4 = *(int **)(*(int *)(param_7 + 4) + 0x20);
        pAVar7 = (AIObjectCover *)(**(code **)(*piVar4 + 0x98))(piVar4,0);
        iVar8 = dice::bf::ai::AIObjectCover::getPortalCount(pAVar7);
        dVar22 = 1.0;
        dVar23 = 5.0;
        dVar13 = 0.30000001192092896;
        dVar14 = (double)((*(float *)(*(int *)(param_2 + 0xc) + 0x1c) +
                          *(float *)(*(int *)(param_2 + 0xc) + 0x18)) * 0.5);
        for (uVar11 = 0; (int)uVar11 < iVar8; uVar11 = uVar11 + 1) {
          piVar4 = *(int **)(*(int *)(param_7 + 4) + 0x20);
          pAVar7 = (AIObjectCover *)(**(code **)(*piVar4 + 0x98))(piVar4,0);
          pfVar9 = (float *)dice::bf::ai::AIObjectCover::getPortalCenter(pAVar7,uVar11);
          local_e4 = *pfVar9;
          local_e0 = pfVar9[1];
          local_dc = pfVar9[2];
          pfVar9 = (float *)(**(code **)(*(int *)param_6 + 0x28))(param_6);
          piVar4 = *(int **)(*(int *)(param_7 + 4) + 0x20);
          dVar17 = (double)(pfVar9[0xe] +
                           pfVar9[10] * local_dc + pfVar9[2] * local_e4 + pfVar9[6] * local_e0);
          dVar16 = (double)(pfVar9[0xd] +
                           pfVar9[9] * local_dc + pfVar9[1] * local_e4 + pfVar9[5] * local_e0);
          dVar15 = (double)(pfVar9[0xc] +
                           pfVar9[8] * local_dc + *pfVar9 * local_e4 + pfVar9[4] * local_e0);
          pAVar7 = (AIObjectCover *)(**(code **)(*piVar4 + 0x98))(piVar4,0);
          pfVar9 = (float *)dice::bf::ai::AIObjectCover::getPortalNormal(pAVar7,uVar11);
          pfVar10 = (float *)(**(code **)(*(int *)param_6 + 0x28))(param_6);
          fVar1 = pfVar9[1];
          fVar2 = *pfVar9;
          fVar3 = pfVar9[2];
          dVar20 = (double)(pfVar10[10] * fVar3 + pfVar10[2] * fVar2 + pfVar10[6] * fVar1);
          dVar19 = (double)(pfVar10[9] * fVar3 + pfVar10[1] * fVar2 + pfVar10[5] * fVar1);
          dVar18 = (double)(pfVar10[8] * fVar3 + *pfVar10 * fVar2 + pfVar10[4] * fVar1);
          local_d0 = (float)(dVar17 + (double)(float)(dVar20 * dVar14));
          local_d4 = (float)(dVar16 + (double)(float)(dVar19 * dVar14));
          local_d8 = (float)(dVar15 + (double)(float)(dVar18 * dVar14));
          local_b4 = local_d8;
          local_b0 = local_d4;
          local_ac = local_d0;
          pfVar9 = (float *)(**(code **)(*piVar6 + 0x1c))(piVar6);
          local_c8 = local_d4 - pfVar9[1];
          local_cc = local_d8 - *pfVar9;
          local_c4 = local_d0 - pfVar9[2];
          local_a8 = local_cc;
          local_a4 = local_c8;
          local_a0 = local_c4;
          dVar12 = (double)_sqrt((double)(local_c4 * local_c4 +
                                         local_cc * local_cc + local_c8 * local_c8));
          dVar21 = (double)(float)dVar12;
          local_c0 = (float)(dVar15 - (double)(float)(dVar18 * dVar23));
          local_bc = (float)(dVar16 - (double)(float)(dVar19 * dVar23));
          local_b8 = (float)(dVar17 - (double)(float)(dVar20 * dVar23));
          local_cc = local_cc * (float)(dVar22 / dVar21);
          local_c8 = local_c8 * (float)(dVar22 / dVar21);
          local_9c = local_c0;
          local_98 = local_bc;
          local_94 = local_b8;
          pfVar9 = (float *)(**(code **)(*(int *)param_5 + 0x1c))(param_5);
          local_8c = pfVar9[1] - local_bc;
          local_90 = *pfVar9 - local_c0;
          local_88 = pfVar9[2] - local_b8;
          dVar12 = (double)_sqrt((double)(local_88 * local_88 +
                                         local_90 * local_90 + local_8c * local_8c));
          dVar16 = (double)(float)dVar12;
          piVar4 = *(int **)(*(int *)(param_7 + 4) + 0x20);
          pAVar7 = (AIObjectCover *)(**(code **)(*piVar4 + 0x98))(piVar4,0);
          dVar12 = (double)dice::bf::ai::AIObjectCover::getPortalXZExtentR(pAVar7,uVar11);
          piVar4 = *(int **)(*(int *)(param_7 + 4) + 0x20);
          pAVar7 = (AIObjectCover *)(**(code **)(*piVar4 + 0x98))(piVar4,0);
          dVar15 = (double)dice::bf::ai::AIObjectCover::getPortalXZExtentL(pAVar7,uVar11);
          local_f8 = (float)(dVar15 + dVar12) + (float)(dVar13 * dVar21 + dVar16);
          local_f4 = uVar11;
          std::
          __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
          ::insert_multi(apStack_100);
        }
        uVar5 = (ulonglong)(uint)local_e8[4];
        std::
        __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
        ::~__tree_deleter((__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
                           *)&local_f0);
      }
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0xffffffffffffffff;
  }
  FUN_007a44fc(uVar5);
  return;
}


