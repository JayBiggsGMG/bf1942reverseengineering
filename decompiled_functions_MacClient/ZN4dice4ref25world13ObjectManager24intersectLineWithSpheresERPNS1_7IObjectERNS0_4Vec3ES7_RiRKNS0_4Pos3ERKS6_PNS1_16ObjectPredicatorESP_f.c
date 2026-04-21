/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref25world13ObjectManager24intersectLineWithSpheresERPNS1_7IObjectERNS0_4Vec3ES7_RiRKNS0_4Pos3ERKS6_PNS1_16ObjectPredicatorESP_f
 * Entry: 001a6924
 * Naming: semantic
 */


void __ZN4dice4ref25world13ObjectManager24intersectLineWithSpheresERPNS1_7IObjectERNS0_4Vec3ES7_RiRKNS0_4Pos3ERKS6_PNS1_16ObjectPredicatorESP_f
               (undefined8 param_1,undefined4 *param_2,undefined4 *param_3,float *param_4,
               undefined8 param_5,undefined4 *param_6,undefined8 param_7,ulonglong param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar10;
  undefined8 uVar6;
  ulonglong uVar7;
  char cVar16;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  uint uVar14;
  longlong lVar8;
  longlong lVar9;
  undefined4 *puVar15;
  ulonglong uVar17;
  ObjectPredicator *pOVar18;
  int iVar19;
  double extraout_f1;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  ObjectPredicator *in_stack_00000038;
  uint local_120;
  IObject *local_11c;
  IObject *pIStack_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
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
  float local_dc;
  undefined4 *local_d8;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b0;
  uint uStack_ac;
  
  iVar10 = FUN_007a44b0();
  if (*(int *)(iVar10 + 0xdc) != 0) {
    *(undefined4 *)(iVar10 + 0xdc) = 0;
  }
  pfVar13 = (float *)param_7;
  local_104 = pfVar13[1];
  local_108 = *pfVar13;
  local_100 = pfVar13[2];
  local_114 = *param_6;
  local_110 = param_6[1];
  dVar23 = (double)(local_100 * local_100 + local_108 * local_108 + local_104 * local_104);
  local_10c = param_6[2];
  dVar22 = extraout_f1;
  dVar20 = (double)_fabs((double)(float)(dVar23 - 1.0));
  if ((1.1920929e-07 <= (float)dVar20) &&
     (dVar20 = (double)_fabs(dVar23), 1.1920929e-07 <= (float)dVar20)) {
    _sqrt(dVar23);
  }
  if (*(int *)(iVar10 + 0x7c) != 0) {
    *(undefined4 *)(iVar10 + 0x7c) = 0;
  }
  local_cc = local_114;
  local_c8 = local_110;
  local_c4 = local_10c;
  (**(code **)(**(int **)(iVar10 + 0x10) + 0x2c))
            (*(int **)(iVar10 + 0x10),&local_cc,param_7,iVar10 + 0x78);
  local_c0 = local_114;
  local_bc = local_110;
  local_b8 = local_10c;
  (**(code **)(**(int **)(iVar10 + 8) + 0x2c))
            (*(int **)(iVar10 + 8),&local_c0,param_7,iVar10 + 0x78);
  if (*(int *)(iVar10 + 0x7c) == 0) {
    uVar6 = 0;
  }
  else {
    local_e0 = pfVar13[1];
    local_e4 = *pfVar13;
    local_dc = pfVar13[2];
    *param_2 = 0;
    dVar23 = (double)(local_dc * local_dc + local_e4 * local_e4 + local_e0 * local_e0);
    local_fc = 0.0;
    local_f8 = 0.0;
    local_f0 = 0.0;
    local_ec = 0.0;
    local_e8 = 0.0;
    dVar20 = (double)_fabs((double)(float)(dVar23 - 1.0));
    if (1.1920929e-07 <= (float)dVar20) {
      dVar20 = (double)_fabs(dVar23);
      if (1.1920929e-07 <= (float)dVar20) {
        dVar20 = (double)_sqrt(dVar23);
        fVar3 = 1.0 / (float)dVar20;
        local_e4 = local_e4 * fVar3;
        local_e0 = local_e0 * fVar3;
        local_dc = local_dc * fVar3;
      }
      else {
        local_e4 = 0.0;
        local_e0 = 0.0;
        local_dc = 0.0;
      }
    }
    dVar28 = (double)*pfVar13;
    local_d8 = (undefined4 *)0x0;
    local_d4 = 0;
    dVar27 = 0.0;
    local_d0 = 0;
    dVar29 = (double)pfVar13[1];
    dVar30 = (double)pfVar13[2];
    dVar20 = 1.0;
    dVar23 = 0.75;
    dVar24 = 0.25;
    dVar25 = 4503601774854144.0;
    dVar26 = 16777216.0;
    for (iVar19 = *(int *)(iVar10 + 0x78);
        iVar19 != *(int *)(iVar10 + 0x78) + *(int *)(iVar10 + 0x7c) * 8; iVar19 = iVar19 + 8) {
      local_11c = *(IObject **)(iVar19 + 4);
      if (local_d4 != 0) {
        local_d4 = 0;
      }
      pOVar18 = (ObjectPredicator *)param_8;
      if (((param_8 & 0xffffffff) == 0) ||
         (uVar7 = (**(code **)(*(int *)pOVar18 + 4))(param_8), (uVar7 & 0x2000000) == 0)) {
        dice::ref2::world::getChilds(local_11c,(vector *)&local_d8,pOVar18,in_stack_00000038);
        puVar15 = local_d8;
      }
      else {
        cVar16 = (*(code *)**(undefined4 **)pOVar18)(param_8,local_11c);
        puVar15 = local_d8;
        if (cVar16 != '\0') {
          local_120 = local_120 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (&local_d8,&local_11c,local_120);
          puVar15 = local_d8;
        }
      }
      for (; puVar15 != local_d8 + local_d4; puVar15 = puVar15 + 1) {
        local_11c = (IObject *)*puVar15;
        piVar11 = (int *)dice::ref2::world::getGeometry(local_11c,&pIStack_118);
        if (((piVar11 != (int *)0x0) &&
            (iVar12 = (**(code **)(*piVar11 + 8))(piVar11,0xb54616fc), iVar12 != 0)) &&
           (dVar21 = (double)(**(code **)(*piVar11 + 0x20))(piVar11), dVar27 < dVar21)) {
          pfVar13 = (float *)(**(code **)(*(int *)local_11c + 0x30))();
          local_ec = (float)((double)pfVar13[1] - dVar29);
          local_f0 = (float)((double)*pfVar13 - dVar28);
          local_e8 = (float)((double)pfVar13[2] - dVar30);
          local_f4 = (float)(dVar30 * (double)local_e8 +
                            (double)(float)(dVar28 * (double)local_f0 +
                                           (double)(float)(dVar29 * (double)local_ec)));
          local_f8 = local_e0 * local_f4;
          local_fc = local_e4 * local_f4;
          local_f4 = local_dc * local_f4;
          dVar21 = (double)((local_f4 * local_f4 + local_fc * local_fc + local_f8 * local_f8) /
                           (float)(dVar21 * dVar21));
          if (dVar21 < dVar20) {
            uVar7 = ((ulonglong)dice::ref2::Rand & 0xffff) * 0x5e30;
            uVar14 = ((int)uVar7 >> 0x10) + ((int)dice::ref2::Rand >> 0x10) * 0x5e30;
            lVar8 = (uVar7 & 0xffff) + ((ulonglong)uVar14 & 0x7fff) * 0x10000 +
                    (longlong)((int)uVar14 >> 0xf);
            uVar7 = lVar8 - 0x7fffffff;
            if ((longlong)uVar7 < 0) {
              uVar7 = lVar8 - 0x100000000;
            }
            uVar17 = (uVar7 & 0xffff) * 0x661f;
            uVar14 = ((int)uVar17 >> 0x10) + ((int)uVar7 >> 0x10) * 0x661f;
            lVar8 = (uVar17 & 0xffff) + ((ulonglong)uVar14 & 0x7fff) * 0x10000 +
                    (longlong)((int)uVar14 >> 0xf);
            lVar9 = lVar8 + -0x7fffffff;
            if (lVar9 < 0) {
              lVar9 = lVar8 + -0x100000000;
            }
            dice::ref2::Rand = (uint)lVar9;
            local_b0 = 0x43300000;
            uStack_ac = ((int)dice::ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000;
            if ((float)((double)(float)(dVar23 * (double)(float)(dVar20 - dVar21) + dVar24) * dVar22
                       ) <
                (float)((double)(float)((double)CONCAT44(0x43300000,uStack_ac) - dVar25) / dVar26))
            {
              *param_2 = local_11c;
              puVar15 = (undefined4 *)(**(code **)(*(int *)local_11c + 0x30))();
              uVar1 = puVar15[2];
              uVar2 = puVar15[1];
              *param_3 = *puVar15;
              param_3[1] = uVar2;
              param_3[2] = uVar1;
              *param_4 = local_f0;
              param_4[1] = local_ec;
              param_4[2] = local_e8;
              fVar3 = -*param_4;
              *param_4 = fVar3;
              fVar4 = -param_4[1];
              param_4[1] = fVar4;
              fVar5 = -param_4[2];
              param_4[2] = fVar5;
              dVar20 = (double)(fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4);
              dVar22 = (double)_fabs((double)(float)(dVar20 - 1.0));
              if (1.1920929e-07 <= (float)dVar22) {
                dVar22 = (double)_fabs(dVar20);
                if (1.1920929e-07 <= (float)dVar22) {
                  dVar22 = (double)_sqrt(dVar20);
                  fVar3 = 1.0 / (float)dVar22;
                  *param_4 = *param_4 * fVar3;
                  param_4[1] = param_4[1] * fVar3;
                  param_4[2] = param_4[2] * fVar3;
                }
                else {
                  *param_4 = 0.0;
                  param_4[1] = 0.0;
                  param_4[2] = 0.0;
                }
              }
              fVar3 = *param_4;
              *param_4 = param_4[2] * -1.0;
              param_4[2] = fVar3;
              std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                        ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_d8);
              uVar6 = 1;
              goto LAB_001a6fc8;
            }
          }
        }
      }
    }
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_d8);
    uVar6 = 0;
  }
LAB_001a6fc8:
  FUN_007a44fc(uVar6);
  return;
}


