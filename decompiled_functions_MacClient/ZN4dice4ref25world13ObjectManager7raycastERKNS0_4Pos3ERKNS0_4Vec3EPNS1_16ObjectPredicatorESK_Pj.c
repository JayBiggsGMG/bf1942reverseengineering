/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref25world13ObjectManager7raycastERKNS0_4Pos3ERKNS0_4Vec3EPNS1_16ObjectPredicatorESK_Pj
 * Entry: 001a6fe0
 * Naming: semantic
 */


void __ZN4dice4ref25world13ObjectManager7raycastERKNS0_4Pos3ERKNS0_4Vec3EPNS1_16ObjectPredicatorESK_Pj
               (undefined8 param_1,float *param_2,undefined8 param_3,ulonglong param_4,
               ObjectPredicator *param_5,ulonglong param_6)

{
  float fVar1;
  bool bVar2;
  int iVar7;
  undefined8 uVar3;
  ulonglong uVar4;
  int *piVar8;
  int iVar9;
  longlong lVar5;
  int *piVar10;
  float *pfVar11;
  undefined8 uVar6;
  char cVar12;
  ObjectPredicator *pOVar13;
  ulonglong uVar14;
  int iVar15;
  undefined4 *puVar16;
  double dVar17;
  double dVar18;
  double dVar19;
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
  double dVar31;
  double in_f30;
  double in_f31;
  uint local_150;
  undefined1 auStack_14c [12];
  IObject *pIStack_140;
  IObject *local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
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
  undefined4 *local_f0;
  int local_ec;
  undefined4 local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  
  iVar7 = FUN_007a44a0();
  pfVar11 = (float *)param_3;
  local_138 = *param_2;
  local_134 = param_2[1];
  local_130 = param_2[2];
  local_12c = *pfVar11;
  local_128 = pfVar11[1];
  local_124 = pfVar11[2];
  dVar17 = (double)_sqrt((double)(pfVar11[2] * pfVar11[2] +
                                 *pfVar11 * *pfVar11 + pfVar11[1] * pfVar11[1]));
  dVar17 = (double)(float)dVar17;
  if (dVar17 == 0.0) {
    uVar3 = 0;
  }
  else {
    fVar1 = (float)(1.0 / dVar17);
    local_12c = local_12c * fVar1;
    local_128 = local_128 * fVar1;
    local_124 = local_124 * fVar1;
    if (*(int *)(iVar7 + 0x7c) != 0) {
      *(undefined4 *)(iVar7 + 0x7c) = 0;
    }
    local_e4 = local_138;
    local_e0 = local_134;
    local_dc = local_130;
    (**(code **)(**(int **)(iVar7 + 0x10) + 0x2c))
              (*(int **)(iVar7 + 0x10),&local_e4,param_3,iVar7 + 0x78);
    local_d8 = local_138;
    local_d4 = local_134;
    local_d0 = local_130;
    (**(code **)(**(int **)(iVar7 + 8) + 0x2c))(*(int **)(iVar7 + 8),&local_d8,param_3,iVar7 + 0x78)
    ;
    if (*(int *)(iVar7 + 0x7c) == 0) {
      uVar3 = 0;
    }
    else {
      dVar23 = (double)local_128;
      dVar25 = 0.0;
      local_f0 = (undefined4 *)0x0;
      local_120 = 0.0;
      local_11c = 0.0;
      dVar24 = (double)local_124;
      local_118 = 0.0;
      dVar29 = (double)param_2[2];
      local_114 = 0.0;
      dVar30 = (double)param_2[1];
      local_110 = 0.0;
      dVar31 = (double)*param_2;
      local_10c = 0.0;
      dVar26 = 2.0;
      local_108 = 0.0;
      dVar27 = 4.0;
      local_104 = 0.0;
      dVar28 = 0.5;
      local_100 = 0.0;
      local_fc = 0.0;
      local_f8 = 0.0;
      local_f4 = 0.0;
      local_ec = 0;
      local_e8 = 0;
      for (iVar15 = *(int *)(iVar7 + 0x78);
          iVar15 != *(int *)(iVar7 + 0x78) + *(int *)(iVar7 + 0x7c) * 8; iVar15 = iVar15 + 8) {
        local_13c = *(IObject **)(iVar15 + 4);
        if (local_ec != 0) {
          local_ec = 0;
        }
        pOVar13 = (ObjectPredicator *)param_4;
        if (((param_4 & 0xffffffff) == 0) ||
           (uVar4 = (**(code **)(*(int *)pOVar13 + 4))(param_4), (uVar4 & 0x2000000) == 0)) {
          dice::ref2::world::getChilds(local_13c,(vector *)&local_f0,pOVar13,param_5);
          puVar16 = local_f0;
        }
        else {
          cVar12 = (*(code *)**(undefined4 **)pOVar13)(param_4,local_13c);
          puVar16 = local_f0;
          if (cVar12 != '\0') {
            local_150 = local_150 & 0xffffff;
            std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                      (&local_f0,&local_13c,local_150);
            puVar16 = local_f0;
          }
        }
        for (; puVar16 != local_f0 + local_ec; puVar16 = puVar16 + 1) {
          local_13c = (IObject *)*puVar16;
          piVar8 = (int *)dice::ref2::world::getCollisionMesh(local_13c,&pIStack_140);
          if (piVar8 != (int *)0x0) {
            uVar3 = 0;
            if (((param_6 & 0xffffffff) != 0) &&
               (iVar9 = (**(code **)(*piVar8 + 0x14))(), iVar9 != 0)) {
              uVar3 = (**(code **)(*piVar8 + 0x10))(piVar8);
              uVar14 = (ulonglong)*(uint *)param_6;
              uVar4 = (**(code **)(*piVar8 + 0x14))(piVar8);
              if ((uVar4 & 0xffffffff) <= uVar14) {
                lVar5 = (**(code **)(*piVar8 + 0x14))(piVar8);
                uVar14 = lVar5 - 1;
              }
              (**(code **)(*piVar8 + 0xc))(piVar8,uVar14);
            }
            cVar12 = '\0';
            piVar10 = (int *)(**(code **)(*piVar8 + 8))(piVar8,0xb54616fc);
            if (piVar10 != (int *)0x0) {
              pfVar11 = (float *)(**(code **)(*(int *)local_13c + 0x30))();
              dVar22 = (double)(float)(dVar29 - (double)pfVar11[2]);
              dVar21 = (double)(float)(dVar30 - (double)pfVar11[1]);
              dVar19 = (double)(float)(dVar31 - (double)*pfVar11);
              dVar18 = (double)(**(code **)(*(int *)local_13c + 0x40))();
              dVar20 = (double)(float)(dVar26 * (double)(float)(dVar22 * dVar24 +
                                                               (double)(float)(dVar19 * (double)
                                                  local_12c + (double)(float)(dVar21 * dVar23))));
              if ((double)(float)(dVar20 * dVar20 -
                                 (double)(float)(dVar27 * -(double)(float)(dVar18 * dVar18 -
                                                                          (double)(float)(dVar22 * 
                                                  dVar22 + (double)(float)(dVar19 * dVar19 +
                                                                          (double)(float)(dVar21 * 
                                                  dVar21)))))) <= dVar25) {
LAB_001a73e0:
                bVar2 = false;
              }
              else {
                dVar18 = (double)_sqrt();
                in_f31 = (double)(float)(dVar28 * (double)(float)(-dVar20 + (double)(float)dVar18));
                if (in_f31 <= dVar25) goto LAB_001a73e0;
                bVar2 = true;
                in_f30 = (double)(float)(dVar28 * (double)(float)(-dVar20 - (double)(float)dVar18));
              }
              if (((bVar2) && (in_f30 < dVar17)) && (dVar25 < in_f31)) {
                if (in_f30 < dVar25) {
                  in_f30 = dVar25;
                }
                if (dVar17 < in_f31) {
                  in_f31 = dVar17;
                }
                if (in_f30 != in_f31) {
                  dVar18 = dVar31;
                  dVar19 = dVar30;
                  dVar20 = dVar29;
                  if (dVar25 < in_f30) {
                    dVar18 = dVar31 + (double)(float)((double)local_12c * in_f30);
                    dVar19 = dVar30 + (double)(float)(dVar23 * in_f30);
                    dVar20 = dVar29 + (double)(float)(dVar24 * in_f30);
                  }
                  local_118 = (float)dVar20;
                  local_11c = (float)dVar19;
                  local_120 = (float)dVar18;
                  local_f4 = (float)(dVar29 + (double)(float)(dVar24 * in_f31)) - local_118;
                  local_fc = (float)(dVar31 + (double)(float)((double)local_12c * in_f31)) -
                             local_120;
                  local_f8 = (float)(dVar30 + (double)(float)(dVar23 * in_f31)) - local_11c;
                  uVar6 = (**(code **)(*(int *)local_13c + 0x38))();
                  cVar12 = (**(code **)(*piVar10 + 0xc))
                                     (piVar10,0,uVar6,&local_120,&local_fc,&local_114,&local_108,
                                      auStack_14c);
                }
              }
            }
            if (((param_6 & 0xffffffff) != 0) &&
               (iVar9 = (**(code **)(*piVar8 + 0x14))(piVar8), iVar9 != 0)) {
              (**(code **)(*piVar8 + 0xc))(piVar8,uVar3);
            }
            if (cVar12 != '\0') {
              std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                        ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_f0);
              uVar3 = 1;
              goto LAB_001a7588;
            }
          }
        }
      }
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_f0);
      uVar3 = 0;
    }
  }
LAB_001a7588:
  FUN_007a44ec(uVar3);
  return;
}


