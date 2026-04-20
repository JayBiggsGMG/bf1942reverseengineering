/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::pickRandomSensePosition
 * Entry: 006724cc
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::pickRandomSensePosition(dice::ref2::Pos3&, dice::ref2::Vec3&,
   dice::ref2::Pos3, dice::bf::ai::IAIObject*) */

void dice::bf::ai::BFEnvironment::pickRandomSensePosition(int param_1,float *param_2,float *param_3)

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
  bool bVar11;
  longlong lVar12;
  IObject *pIVar16;
  char cVar24;
  ulonglong uVar13;
  undefined8 *puVar17;
  uint uVar18;
  longlong lVar14;
  int iVar19;
  int *piVar20;
  undefined8 uVar15;
  int iVar21;
  int iVar22;
  int iVar23;
  ulonglong uVar25;
  float *pfVar26;
  int *in_r9;
  double dVar27;
  double dVar28;
  undefined **local_120;
  IObject *local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  BaseMatrix4<float> aBStack_98 [64];
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  
  local_58 = 0x43300000;
  local_50 = 0x43300000;
  bVar11 = true;
  pIVar16 = (IObject *)(**(code **)(*in_r9 + 0x10))(in_r9);
  if (*(int *)(param_1 + 0x3c) != 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  local_120 = &PTR_FUN_00943554;
  local_11c = pIVar16;
  if ((&local_120 == (undefined ***)0x0) ||
     (cVar24 = (*(code *)PTR_FUN_00943554)(&local_120,pIVar16), cVar24 != '\0')) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::push_back
              ((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
               (param_1 + 0x38),&local_11c);
  }
  for (uVar13 = FUN_00673394(local_11c); (uVar13 & 0xffffffff) != 0;
      uVar13 = ref2::world::IObject::getSibling((IObject *)uVar13)) {
    FUN_00672f58(uVar13,param_1 + 0x38,&local_120);
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    bVar11 = false;
  }
  else {
    puVar17 = (undefined8 *)(**(code **)(*(int *)pIVar16 + 0x38))(pIVar16);
    local_d8 = *puVar17;
    local_d0 = puVar17[1];
    local_c8 = puVar17[2];
    local_c0 = puVar17[3];
    local_b8 = puVar17[4];
    local_b0 = puVar17[5];
    local_a8 = puVar17[6];
    local_a0 = puVar17[7];
    ref2::BaseMatrix4<float>::BaseMatrix4(aBStack_98,(BaseMatrix4 *)&local_d8);
    ref2::BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)&local_d8,(BaseMatrix4 *)aBStack_98);
    if (*(uint *)(param_1 + 0x3c) < 2) {
      pIVar16 = (IObject *)**(undefined4 **)(param_1 + 0x38);
    }
    else {
      uStack_54 = *(uint *)(param_1 + 0x3c) - 1;
      uVar13 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
      uVar18 = ((int)uVar13 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
      lVar14 = (uVar13 & 0xffff) + ((ulonglong)uVar18 & 0x7fff) * 0x10000 +
               (longlong)((int)uVar18 >> 0xf);
      uVar13 = lVar14 - 0x7fffffff;
      if ((longlong)uVar13 < 0) {
        uVar13 = lVar14 - 0x100000000;
      }
      uVar25 = (uVar13 & 0xffff) * 0x661f;
      uVar18 = ((int)uVar25 >> 0x10) + ((int)uVar13 >> 0x10) * 0x661f;
      lVar14 = (uVar25 & 0xffff) + ((ulonglong)uVar18 & 0x7fff) * 0x10000 +
               (longlong)((int)uVar18 >> 0xf);
      lVar12 = lVar14 + -0x7fffffff;
      if (lVar12 < 0) {
        lVar12 = lVar14 + -0x100000000;
      }
      ref2::Rand = (uint)lVar12;
      uVar18 = ((int)ref2::Rand >> 7 | 1U) + 1;
      uStack_4c = uVar18 ^ 0x80000000;
      iVar19 = FUN_007a4420((double)(((float)((double)CONCAT44(local_58,uStack_54) -
                                             4503599627370496.0) - 0.0) *
                                     ((float)((double)(CONCAT44(local_50,uVar18) ^ 0x80000000) -
                                             4503601774854144.0) / 16777216.0) + 0.0 + 0.5));
      pIVar16 = *(IObject **)(*(int *)(param_1 + 0x38) + iVar19 * 4);
    }
    piVar20 = (int *)ref2::world::getCollisionMesh(pIVar16,(IObject **)0x0);
    uVar15 = (**(code **)(*piVar20 + 0x10))();
    lVar14 = (**(code **)(*piVar20 + 0x14))(piVar20);
    (**(code **)(*piVar20 + 0xc))(piVar20,lVar14 + -1);
    iVar19 = (**(code **)(*piVar20 + 0x20))(piVar20);
    iVar21 = (**(code **)(*piVar20 + 0x18))(piVar20);
    if (iVar19 == 0) {
      if (iVar21 == 0) {
        bVar11 = false;
      }
      else {
        uVar13 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
        uVar18 = ((int)uVar13 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
        lVar14 = (uVar13 & 0xffff) + ((ulonglong)uVar18 & 0x7fff) * 0x10000 +
                 (longlong)((int)uVar18 >> 0xf);
        uVar13 = lVar14 - 0x7fffffff;
        if ((longlong)uVar13 < 0) {
          uVar13 = lVar14 - 0x100000000;
        }
        uVar25 = (uVar13 & 0xffff) * 0x661f;
        uVar18 = ((int)uVar25 >> 0x10) + ((int)uVar13 >> 0x10) * 0x661f;
        lVar14 = (uVar25 & 0xffff) + ((ulonglong)uVar18 & 0x7fff) * 0x10000 +
                 (longlong)((int)uVar18 >> 0xf);
        lVar12 = lVar14 + -0x7fffffff;
        if (lVar12 < 0) {
          lVar12 = lVar14 + -0x100000000;
        }
        ref2::Rand = (uint)lVar12;
        uVar18 = ((int)ref2::Rand >> 7 | 1U) + 1;
        uStack_4c = uVar18 ^ 0x80000000;
        uStack_54 = iVar21 - 1;
        iVar21 = FUN_007a4420((double)(((float)((double)CONCAT44(local_58,uStack_54) -
                                               4503599627370496.0) - 0.0) *
                                       ((float)((double)(CONCAT44(local_50,uVar18) ^ 0x80000000) -
                                               4503601774854144.0) / 16777216.0) + 0.0 + 0.5));
        iVar22 = (**(code **)(*piVar20 + 0x1c))(piVar20);
        iVar19 = iVar22 + iVar21 * 0x10;
        fVar1 = *(float *)(iVar19 + 4);
        *param_3 = *(float *)(iVar22 + iVar21 * 0x10);
        param_3[1] = fVar1;
        param_3[2] = *(float *)(iVar19 + 8);
        pfVar26 = (float *)(**(code **)(*(int *)pIVar16 + 0x38))(pIVar16);
        fVar1 = param_3[1];
        fVar2 = *param_3;
        fVar7 = pfVar26[6];
        fVar3 = pfVar26[2];
        fVar4 = param_3[2];
        fVar5 = pfVar26[10];
        fVar8 = pfVar26[0xc] + pfVar26[8] * fVar4 + *pfVar26 * fVar2 + pfVar26[4] * fVar1;
        fVar6 = pfVar26[0xe];
        fVar9 = pfVar26[0xd] + pfVar26[9] * fVar4 + pfVar26[1] * fVar2 + pfVar26[5] * fVar1;
        *param_2 = fVar8;
        fVar6 = fVar6 + fVar5 * fVar4 + fVar3 * fVar2 + fVar7 * fVar1;
        param_2[1] = fVar9;
        param_2[2] = fVar6;
        *param_3 = local_a8._0_4_ +
                   local_b8._0_4_ * fVar6 + local_d8._0_4_ * fVar8 + local_c8._0_4_ * fVar9;
        param_3[1] = local_a8._4_4_ +
                     local_b8._4_4_ * fVar6 + local_d8._4_4_ * fVar8 + local_c8._4_4_ * fVar9;
        param_3[2] = local_a0._0_4_ +
                     local_b0._0_4_ * fVar6 + local_d0._0_4_ * fVar8 + local_c0._0_4_ * fVar9;
      }
    }
    else {
      uVar13 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
      uVar18 = ((int)uVar13 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
      lVar14 = (uVar13 & 0xffff) + ((ulonglong)uVar18 & 0x7fff) * 0x10000 +
               (longlong)((int)uVar18 >> 0xf);
      uVar13 = lVar14 - 0x7fffffff;
      if ((longlong)uVar13 < 0) {
        uVar13 = lVar14 - 0x100000000;
      }
      uVar25 = (uVar13 & 0xffff) * 0x661f;
      uVar18 = ((int)uVar25 >> 0x10) + ((int)uVar13 >> 0x10) * 0x661f;
      lVar14 = (uVar25 & 0xffff) + ((ulonglong)uVar18 & 0x7fff) * 0x10000 +
               (longlong)((int)uVar18 >> 0xf);
      uVar13 = lVar14 - 0x7fffffff;
      if ((longlong)uVar13 < 0) {
        uVar13 = lVar14 - 0x100000000;
      }
      iVar21 = (int)uVar13;
      uVar18 = (iVar21 >> 7 | 1U) + 1;
      uStack_4c = uVar18 ^ 0x80000000;
      uStack_54 = iVar19 + -1;
      ref2::Rand = iVar21;
      iVar19 = FUN_007a4420((double)(((float)((double)CONCAT44(local_58,uStack_54) -
                                             4503599627370496.0) - 0.0) *
                                     ((float)((double)(CONCAT44(local_50,uVar18) ^ 0x80000000) -
                                             4503601774854144.0) / 16777216.0) + 0.0 + 0.5));
      uVar13 = (uVar13 & 0xffff) * 0x5e30;
      uVar18 = ((int)uVar13 >> 0x10) + (iVar21 >> 0x10) * 0x5e30;
      lVar14 = (uVar13 & 0xffff) + ((ulonglong)uVar18 & 0x7fff) * 0x10000 +
               (longlong)((int)uVar18 >> 0xf);
      uVar13 = lVar14 - 0x7fffffff;
      if ((longlong)uVar13 < 0) {
        uVar13 = lVar14 - 0x100000000;
      }
      uVar25 = (uVar13 & 0xffff) * 0x661f;
      uVar18 = ((int)uVar25 >> 0x10) + ((int)uVar13 >> 0x10) * 0x661f;
      lVar14 = (uVar25 & 0xffff) + ((ulonglong)uVar18 & 0x7fff) * 0x10000 +
               (longlong)((int)uVar18 >> 0xf);
      uVar13 = lVar14 - 0x7fffffff;
      if ((longlong)uVar13 < 0) {
        uVar13 = lVar14 - 0x100000000;
      }
      uVar18 = ((int)uVar13 >> 7 | 1U) + 1;
      uStack_54 = uVar18 ^ 0x80000000;
      uVar25 = (uVar13 & 0xffff) * 0x5e30;
      dVar28 = (double)((float)((double)(CONCAT44(local_58,uVar18) ^ 0x80000000) -
                               4503601774854144.0) / 16777216.0);
      uVar18 = ((int)uVar25 >> 0x10) + ((int)uVar13 >> 0x10) * 0x5e30;
      lVar14 = (uVar25 & 0xffff) + ((ulonglong)uVar18 & 0x7fff) * 0x10000 +
               (longlong)((int)uVar18 >> 0xf);
      uVar13 = lVar14 - 0x7fffffff;
      if ((longlong)uVar13 < 0) {
        uVar13 = lVar14 - 0x100000000;
      }
      uVar25 = (uVar13 & 0xffff) * 0x661f;
      uVar18 = ((int)uVar25 >> 0x10) + ((int)uVar13 >> 0x10) * 0x661f;
      lVar14 = (uVar25 & 0xffff) + ((ulonglong)uVar18 & 0x7fff) * 0x10000 +
               (longlong)((int)uVar18 >> 0xf);
      lVar12 = lVar14 + -0x7fffffff;
      if (lVar12 < 0) {
        lVar12 = lVar14 + -0x100000000;
      }
      ref2::Rand = (uint)lVar12;
      uVar18 = ((int)ref2::Rand >> 7 | 1U) + 1;
      uStack_4c = uVar18 ^ 0x80000000;
      dVar27 = (double)((float)((double)(CONCAT44(local_50,uVar18) ^ 0x80000000) -
                               4503601774854144.0) / 16777216.0);
      if (1.0 < (float)(dVar28 + dVar27)) {
        dVar28 = (double)(float)(1.0 - dVar28);
        dVar27 = (double)(float)(1.0 - dVar27);
      }
      iVar22 = (**(code **)(*piVar20 + 0x24))(piVar20);
      iVar23 = (**(code **)(*piVar20 + 0x1c))(piVar20);
      iVar21 = iVar22 + iVar19 * 8;
      iVar19 = (uint)*(ushort *)(iVar22 + iVar19 * 8) * 0x10;
      iVar10 = (uint)*(ushort *)(iVar21 + 2) * 0x10;
      fVar7 = *(float *)(iVar23 + iVar19);
      iVar19 = iVar23 + iVar19;
      iVar22 = iVar23 + iVar10;
      fVar1 = *(float *)(iVar19 + 4);
      local_118 = *(float *)(iVar23 + iVar10) - fVar7;
      pfVar26 = (float *)(iVar23 + (uint)*(ushort *)(iVar21 + 4) * 0x10);
      local_114 = *(float *)(iVar22 + 4) - fVar1;
      local_10c = *pfVar26 - fVar7;
      local_108 = pfVar26[1] - fVar1;
      fVar2 = *(float *)(iVar19 + 8);
      local_104 = pfVar26[2] - fVar2;
      local_110 = *(float *)(iVar22 + 8) - fVar2;
      *param_3 = fVar7 + (float)((double)local_118 * dVar28) + (float)((double)local_10c * dVar27);
      param_3[1] = fVar1 + (float)((double)local_114 * dVar28) + (float)((double)local_108 * dVar27)
      ;
      param_3[2] = fVar2 + (float)((double)local_110 * dVar28) + (float)((double)local_104 * dVar27)
      ;
      local_100 = local_118;
      local_fc = local_114;
      local_f8 = local_110;
      local_f4 = local_10c;
      local_f0 = local_108;
      local_ec = local_104;
      pfVar26 = (float *)(**(code **)(*(int *)pIVar16 + 0x38))(pIVar16);
      fVar1 = param_3[1];
      fVar2 = *param_3;
      fVar7 = pfVar26[6];
      fVar3 = pfVar26[2];
      fVar4 = param_3[2];
      fVar5 = pfVar26[10];
      fVar8 = pfVar26[0xc] + pfVar26[8] * fVar4 + *pfVar26 * fVar2 + pfVar26[4] * fVar1;
      fVar6 = pfVar26[0xe];
      fVar9 = pfVar26[0xd] + pfVar26[9] * fVar4 + pfVar26[1] * fVar2 + pfVar26[5] * fVar1;
      *param_2 = fVar8;
      fVar6 = fVar6 + fVar5 * fVar4 + fVar3 * fVar2 + fVar7 * fVar1;
      param_2[1] = fVar9;
      param_2[2] = fVar6;
      *param_3 = local_a8._0_4_ +
                 local_b8._0_4_ * fVar6 + local_d8._0_4_ * fVar8 + local_c8._0_4_ * fVar9;
      param_3[1] = local_a8._4_4_ +
                   local_b8._4_4_ * fVar6 + local_d8._4_4_ * fVar8 + local_c8._4_4_ * fVar9;
      param_3[2] = local_a0._0_4_ +
                   local_b0._0_4_ * fVar6 + local_d0._0_4_ * fVar8 + local_c0._0_4_ * fVar9;
    }
    (**(code **)(*piVar20 + 0xc))(piVar20,uVar15);
  }
  if (!bVar11) {
    (**(code **)(*in_r9 + 0x48))(in_r9);
    local_e8 = 0.0;
    local_e4 = 0.0;
    local_e0 = 0.0;
    *param_3 = 0.0;
    param_3[1] = 0.0;
    param_3[2] = 0.0;
    pfVar26 = (float *)(**(code **)(*in_r9 + 0x1c))(in_r9);
    fVar1 = pfVar26[1];
    *param_2 = *pfVar26;
    param_2[1] = fVar1;
    param_2[2] = pfVar26[2];
  }
  return;
}


