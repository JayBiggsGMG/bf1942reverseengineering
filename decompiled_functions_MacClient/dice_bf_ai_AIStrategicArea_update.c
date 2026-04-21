/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::update
 * Entry: 0061a1c8
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::update(int, dice::bf::ai::SAIMap*, dice::bf::ai::ISAI*, __bool8&)
    */

void __thiscall
dice::bf::ai::AIStrategicArea::update
          (AIStrategicArea *this,int param_1,SAIMap *param_2,ISAI *param_3,__bool8 *param_4)

{
  uint uVar1;
  float *pfVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  longlong lVar8;
  char cVar15;
  int iVar10;
  int *piVar11;
  AIObjectUnit *pAVar12;
  undefined8 uVar9;
  int *piVar13;
  int iVar14;
  ulonglong uVar16;
  longlong lVar17;
  uint *puVar18;
  int iVar19;
  int iVar20;
  ulonglong uVar21;
  int *piVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  __tree_node_base *local_160;
  undefined1 auStack_15c [4];
  undefined1 auStack_158 [4];
  undefined4 local_154;
  undefined1 *local_150 [2];
  float local_148;
  float local_144;
  float afStack_140 [2];
  int aiStack_138 [2];
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_100 [4];
  undefined1 auStack_fc [4];
  undefined4 local_f8;
  uint *local_f4;
  int local_f0;
  undefined4 local_ec;
  float afStack_e8 [6];
  int aiStack_d0 [6];
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  longlong local_88;
  
  lVar17 = (longlong)(int)param_3;
  uVar16 = (ulonglong)param_1;
  lVar8 = FUN_007a44c0(this,uVar16,param_2);
  piVar7 = IAIEnvironment::instance;
  local_98 = 0x43300000;
  iVar6 = (int)uVar16;
  local_148 = 0.0;
  piVar4 = (int *)lVar8;
  local_144 = 0.0;
  piVar4[iVar6 + 0x37] = 0;
  local_90 = 0x43300000;
  cVar15 = (**(code **)(*piVar4 + 0x40))(lVar8,0x10);
  if ((cVar15 != '\0') && (piVar4[0x52] == -1)) {
    local_124 = piVar4[0x22];
    local_128 = piVar4[0x21];
    local_12c = piVar4[0x46];
    local_130 = piVar4[0x45];
    iVar10 = (**(code **)(*piVar7 + 0xd8))(piVar7,&local_130,&local_128);
    piVar4[0x52] = iVar10;
  }
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_100);
  lVar8 = lVar8 + (uVar16 - 1) * 0xc;
  local_160 = *(__tree_node_base **)((int)lVar8 + 0x4c);
  dVar24 = 4503601774854144.0;
  while (ZEXT48(local_160) != (lVar8 + 0x48U & 0xffffffff)) {
    piVar11 = (int *)(**(code **)(*IBotManager::instance + 0x18))
                               (IBotManager::instance,*(undefined4 *)(local_160 + 0xc));
    if (piVar11 != (int *)0x0) {
      uVar21 = (**(code **)(*piVar11 + 0xd0))();
      if (((uVar21 & 0xffff) == 0) ||
         (puVar18 = (uint *)(*informationManager + (int)(((uVar21 & 0xffff) - 1 & 0xffffffff) << 3))
         , (uVar21 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar18 + 1))) {
        uVar21 = 0;
      }
      else {
        uVar21 = (ulonglong)*puVar18;
      }
      if ((uVar21 != 0) && ((*(uint *)((int)uVar21 + 0x10) & 8) != 0)) {
        if (uVar21 == 0xffffffffffffffdc) {
          iVar10 = 0;
        }
        else {
          iVar10 = *(int *)((int)uVar21 + 0x30);
        }
        uStack_94 = piVar4[iVar6 + 0x37] ^ 0x80000000;
        iVar10 = (int)((float)((double)(CONCAT44(local_98,piVar4[iVar6 + 0x37]) ^ 0x80000000) -
                              dVar24) +
                      *(float *)(*(int *)(iVar10 + 0xc) +
                                ((uint)LZCOUNT((uint)*(byte *)((int)piVar4 + iVar6 + 0xe7)) >> 3 &
                                0x1ffffffc)));
        local_88 = (longlong)iVar10;
        piVar4[iVar6 + 0x37] = iVar10;
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_160);
  }
  iVar10 = (int)((uVar16 - 1 & 0xffffffff) << 3);
  iVar14 = (int)((uVar16 & 0xffffffff) << 3);
  dVar27 = 0.0;
  iVar19 = 0;
  iVar20 = 0;
  local_f4 = (uint *)0x0;
  local_148 = *(float *)((int)piVar4 + iVar10 + 0x84) +
              (*(float *)((int)piVar4 + iVar14 + 0x7c) - (float)piVar4[0x45]);
  local_f0 = 0;
  local_144 = *(float *)((int)piVar4 + iVar10 + 0x88) +
              (*(float *)((int)piVar4 + iVar14 + 0x80) - (float)piVar4[0x46]);
  local_ec = 0;
  dVar24 = dVar27;
  dVar26 = dVar27;
  dVar28 = dVar27;
  SampleHelper::clear(afStack_e8,aiStack_d0,6);
  SampleHelper::clear(afStack_140,aiStack_138,2);
  piVar4[iVar6 + 0x35] = 0;
  piVar11 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))(IAIEnvironment::instance,0,1);
  local_11c = piVar4[0x46];
  local_120 = piVar4[0x45];
  (**(code **)(*piVar11 + 0x1c))(piVar11,&local_120,&local_148,&local_f4,0);
  piVar11 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))(IAIEnvironment::instance,0,0);
  local_114 = piVar4[0x46];
  local_118 = piVar4[0x45];
  (**(code **)(*piVar11 + 0x1c))(piVar11,&local_118,&local_148,&local_f4,0);
  piVar11 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                             (IAIEnvironment::instance,uVar16,1);
  local_10c = piVar4[0x46];
  local_110 = piVar4[0x45];
  (**(code **)(*piVar11 + 0x1c))(piVar11,&local_110,&local_148,&local_f4,0);
  piVar11 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                             (IAIEnvironment::instance,uVar16,0);
  local_104 = piVar4[0x46];
  local_108 = piVar4[0x45];
  (**(code **)(*piVar11 + 0x1c))(piVar11,&local_108,&local_148,&local_f4,0);
  dVar29 = 0.0;
  dVar25 = 4503601774854144.0;
  for (puVar18 = local_f4; puVar18 != local_f4 + local_f0; puVar18 = puVar18 + 1) {
    uVar1 = *puVar18;
    if (((uVar1 & 0xffff) == 0) ||
       (puVar5 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
       uVar1 >> 0x10 != (uint)*(ushort *)(puVar5 + 1))) {
      uVar21 = 0;
    }
    else {
      uVar21 = (ulonglong)*puVar5;
    }
    if (uVar21 != 0) {
      piVar22 = (int *)uVar21;
      dVar23 = (double)(**(code **)(*piVar22 + 0x18))(uVar21);
      dVar27 = (double)(float)(dVar27 + (double)(float)(dVar23 * (double)(float)piVar22[5]));
      piVar11 = (int *)lVar17;
      if ((piVar22[4] & 8U) == 0) {
        dVar24 = (double)(float)(dVar24 + (double)(float)(dVar23 * (double)(float)piVar22[5]));
      }
      else {
        if (uVar21 == 0xffffffffffffffdc) {
          iVar10 = 0;
        }
        else {
          iVar10 = piVar22[0xc];
        }
        pfVar2 = *(float **)(iVar10 + 8);
        local_b8 = *pfVar2;
        local_b4 = pfVar2[1];
        local_b0 = pfVar2[2];
        local_ac = pfVar2[3];
        local_a8 = pfVar2[4];
        piVar13 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
        local_a4 = pfVar2[5];
        local_a0 = (float)(dVar29 + (double)local_b8) + local_b4 + local_b0 + local_ac + local_a8 +
                   local_a4;
        pAVar12 = (AIObjectUnit *)(**(code **)(*piVar13 + 0x98))(piVar13,3);
        cVar15 = AIObjectUnit::isOccupied(pAVar12);
        if (cVar15 != '\0') {
          uVar9 = (**(code **)(*piVar22 + 0x30))(uVar21);
          cVar15 = (**(code **)(*piVar11 + 0x30))(lVar17,uVar9);
          if (cVar15 == '\0') {
            uVar9 = (**(code **)(*piVar22 + 0x30))(uVar21);
            cVar15 = (**(code **)(*piVar11 + 0x2c))(lVar17,uVar9);
            if (cVar15 != '\0') {
              if ((piVar22[1] & 0x10U) == 0) {
                iVar20 = iVar20 + 1;
              }
              dVar26 = (double)(float)((double)local_a0 * dVar23 + dVar26);
              if (uVar21 == 0xffffffffffffffdc) {
                piVar13 = (int *)0x0;
              }
              else {
                piVar13 = (int *)piVar22[9];
              }
              pfVar2 = *(float **)(iVar10 + 8);
              iVar14 = (**(code **)(*piVar13 + 0x40))();
              SampleHelper::addSample(pfVar2,iVar14,afStack_e8,aiStack_d0,6);
              SampleHelper::addSample
                        (*(float **)(iVar10 + 0xc),
                         (uint)(-piVar4[iVar6 + 0x1c] | piVar4[iVar6 + 0x1c]) >> 0x1f,afStack_140,
                         aiStack_138,2);
              uStack_8c = piVar4[iVar6 + 0x35] ^ 0x80000000;
              iVar10 = (int)((float)((double)(CONCAT44(local_90,piVar4[iVar6 + 0x35]) ^ 0x80000000)
                                    - dVar25) +
                            *(float *)(*(int *)(iVar10 + 0xc) +
                                      ((uint)LZCOUNT(piVar4[iVar6 + 0x1c]) >> 3 & 0x3fc)));
              local_88 = (longlong)iVar10;
              piVar4[iVar6 + 0x35] = iVar10;
            }
          }
          else {
            if ((piVar22[1] & 0x10U) == 0) {
              iVar19 = iVar19 + 1;
            }
            dVar28 = (double)(float)((double)local_a0 * dVar23 + dVar28);
          }
        }
      }
      piVar13 = (int *)(**(code **)(*(int *)piVar22[8] + 0x80))((int *)piVar22[8],auStack_15c);
      if (piVar13 == (int *)0x0) {
        uVar21 = 0xffffffffffffffff;
      }
      else {
        uVar21 = (**(code **)(*piVar13 + 0x58))(piVar13,uVar16);
      }
      if (((uVar21 & 0xffff) == 0) ||
         (puVar5 = (uint *)(*informationManager + (int)(((uVar21 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar21 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar5 + 1))) {
        uVar21 = 0;
      }
      else {
        uVar21 = (ulonglong)*puVar5;
      }
      while (piVar13 = (int *)uVar21, uVar21 != 0) {
        dVar23 = (double)(**(code **)(*piVar13 + 0x18))(uVar21);
        dVar27 = (double)(float)(dVar27 + (double)(float)(dVar23 * (double)(float)piVar13[5]));
        if ((piVar13[4] & 8U) == 0) {
          dVar24 = (double)(float)(dVar24 + (double)(float)(dVar23 * (double)(float)piVar13[5]));
        }
        else {
          if (uVar21 == 0xffffffffffffffdc) {
            iVar10 = 0;
          }
          else {
            iVar10 = piVar13[0xc];
          }
          pfVar2 = *(float **)(iVar10 + 8);
          local_b8 = *pfVar2;
          local_b4 = pfVar2[1];
          local_b0 = pfVar2[2];
          local_ac = pfVar2[3];
          local_a8 = pfVar2[4];
          piVar3 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
          local_a4 = pfVar2[5];
          local_a0 = (float)(dVar29 + (double)local_b8) + local_b4 + local_b0 + local_ac + local_a8
                     + local_a4;
          pAVar12 = (AIObjectUnit *)(**(code **)(*piVar3 + 0x98))(piVar3,3);
          cVar15 = AIObjectUnit::isOccupied(pAVar12);
          if (cVar15 != '\0') {
            uVar9 = (**(code **)(*piVar13 + 0x30))(uVar21);
            cVar15 = (**(code **)(*piVar11 + 0x30))(lVar17,uVar9);
            if (cVar15 == '\0') {
              uVar9 = (**(code **)(*piVar13 + 0x30))(uVar21);
              cVar15 = (**(code **)(*piVar11 + 0x2c))(lVar17,uVar9);
              if (cVar15 != '\0') {
                iVar20 = iVar20 + 1;
                dVar26 = (double)(float)((double)local_a0 * dVar23 + dVar26);
                if (uVar21 == 0xffffffffffffffdc) {
                  piVar13 = (int *)0x0;
                }
                else {
                  piVar13 = (int *)piVar13[9];
                }
                pfVar2 = *(float **)(iVar10 + 8);
                iVar14 = (**(code **)(*piVar13 + 0x40))();
                SampleHelper::addSample(pfVar2,iVar14,afStack_e8,aiStack_d0,6);
                SampleHelper::addSample
                          (*(float **)(iVar10 + 0xc),
                           (uint)(-piVar4[iVar6 + 0x1c] | piVar4[iVar6 + 0x1c]) >> 0x1f,afStack_140,
                           aiStack_138,2);
                uStack_94 = piVar4[iVar6 + 0x35] ^ 0x80000000;
                iVar10 = (int)((float)((double)(CONCAT44(local_98,piVar4[iVar6 + 0x35]) ^ 0x80000000
                                               ) - dVar25) +
                              *(float *)(*(int *)(iVar10 + 0xc) +
                                        ((uint)LZCOUNT(piVar4[iVar6 + 0x1c]) >> 3 & 0x3fc)));
                local_88 = (longlong)iVar10;
                piVar4[iVar6 + 0x35] = iVar10;
              }
            }
            else {
              iVar19 = iVar19 + 1;
              dVar28 = (double)(float)((double)local_a0 * dVar23 + dVar28);
            }
          }
        }
        piVar13 = (int *)(**(code **)(*(int *)piVar22[8] + 0x78))((int *)piVar22[8],auStack_15c);
        if (piVar13 == (int *)0x0) {
          uVar21 = 0xffffffffffffffff;
        }
        else {
          uVar21 = (**(code **)(*piVar13 + 0x58))(piVar13,uVar16);
        }
        if (((uVar21 & 0xffff) == 0) ||
           (puVar5 = (uint *)(*informationManager + (int)(((uVar21 & 0xffff) - 1 & 0xffffffff) << 3)
                             ), (uVar21 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar5 + 1))) {
          uVar21 = 0;
        }
        else {
          uVar21 = (ulonglong)*puVar5;
        }
      }
    }
  }
  dVar25 = 0.0;
  if (0.0 < (double)(float)(dVar28 + dVar26)) {
    dVar25 = (double)(float)(dVar28 / (double)(float)(dVar28 + dVar26));
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_f4);
  piVar4[iVar6 + 0x27] = (int)(float)(dVar27 + (double)(float)piVar4[0x25]);
  piVar4[iVar6 + 0x29] = (int)(float)(dVar24 + (double)(float)piVar4[0x25]);
  piVar4[iVar6 + 0x2d] = (int)(float)dVar25;
  piVar4[iVar6 + 0x31] = (int)(float)dVar26;
  piVar4[iVar6 + 0x2f] = (int)(float)dVar28;
  iVar10 = piVar4[iVar6 + 0x1c];
  if (piVar4[0x52] == -1) {
    if ((0 < iVar19) || (0 < iVar20)) {
      if ((*(char *)((int)piVar4 + iVar6 + 0x16f) == '\0') || ((iVar19 < 1 || (iVar20 != 0)))) {
        if ((*(char *)((int)piVar4 + ((uint)LZCOUNT(1 - iVar6) >> 5) + 0x170) != '\0') &&
           ((0 < iVar20 && (iVar19 == 0)))) {
          piVar4[iVar6 + 0x1c] = 1;
        }
      }
      else {
        piVar4[iVar6 + 0x1c] = 0;
      }
    }
  }
  else {
    iVar14 = (**(code **)(*piVar7 + 0xd0))(piVar7);
    if (iVar14 == iVar6) {
      piVar4[iVar6 + 0x1c] = 0;
    }
    else if ((iVar14 != 0) || (piVar4[iVar6 + 0x1c] != 2)) {
      piVar4[iVar6 + 0x1c] = 1;
    }
  }
  if (iVar10 == 0) {
    *param_4 = (byte)((byte)(-(ulonglong)(uint)piVar4[iVar6 + 0x1c] >> 0x18) |
                     (byte)((uint)piVar4[iVar6 + 0x1c] >> 0x18)) >> 7;
  }
  else {
    *param_4 = (byte)((ulonglong)(LZCOUNT(piVar4[iVar6 + 0x1c]) << 0x20) >> 0x25);
  }
  EnemyStatistics::sample((EnemyStatistics *)piVar4[iVar6],afStack_e8,aiStack_d0);
  EnemyStatistics::sample((EnemyStatistics *)piVar4[iVar6 + 2],afStack_140,aiStack_138);
  if (piVar4[iVar6 + 0x1c] == 0) {
    uStack_8c = piVar4[iVar6 + 0x35] ^ 0x80000000;
    dVar24 = 1.0;
    dVar26 = (double)(float)((double)(CONCAT44(local_90,piVar4[iVar6 + 0x35]) ^ 0x80000000) -
                            4503601774854144.0);
    if (1.0 < dVar26) {
      dVar24 = dVar26;
    }
    dVar26 = (double)SCurve::calculate((float)piVar4[iVar6 + 0x2b]);
    iVar10 = (int)(dVar24 * (double)(float)(2.0 - dVar26));
    piVar4[iVar6 + 0x35] = iVar10;
  }
  else {
    uStack_94 = piVar4[iVar6 + 0x35] ^ 0x80000000;
    dVar24 = 1.0;
    dVar26 = (double)(float)((double)(CONCAT44(local_98,piVar4[iVar6 + 0x35]) ^ 0x80000000) -
                            4503601774854144.0);
    if (1.0 < dVar26) {
      dVar24 = dVar26;
    }
    dVar26 = (double)SCurve::calculate((float)piVar4[iVar6 + 0x2d]);
    iVar10 = (int)((float)(dVar24 * 1.25) * (float)(2.0 - dVar26));
    piVar4[iVar6 + 0x35] = iVar10;
  }
  local_88 = (longlong)iVar10;
  local_150[0] = auStack_fc;
  local_154 = local_f8;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_158,a_Stack_100,&local_154,local_150);
  FUN_007a450c();
  return;
}


