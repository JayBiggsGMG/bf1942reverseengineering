/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFireUnarmed::calculateUrgency
 * Entry: 006ccc40
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* dice::bf::ai::BBFireUnarmed::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

void dice::bf::ai::BBFireUnarmed::calculateUrgency
               (undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  float fVar1;
  uint uVar2;
  AIRadio *pAVar3;
  int iVar10;
  int iVar11;
  ulonglong uVar4;
  int iVar12;
  float *pfVar13;
  undefined8 uVar5;
  int iVar14;
  undefined8 uVar6;
  int *piVar15;
  int iVar16;
  AIStrategicObjectManager *this;
  char cVar23;
  ulonglong uVar7;
  uint *puVar17;
  longlong lVar8;
  int iVar18;
  ulonglong uVar9;
  uint *puVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  BotMain *this_00;
  undefined1 uVar25;
  ulonglong uVar24;
  uint uVar26;
  ulonglong uVar27;
  double extraout_f1;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  uint local_180;
  uint local_17c;
  undefined4 local_178;
  int local_174 [2];
  float local_16c;
  float local_168;
  float local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  undefined4 local_118;
  uint uStack_114;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  int local_f0;
  
  iVar10 = FUN_007a4494();
  this_00 = (BotMain *)param_2;
  local_110 = extraout_f1;
  if ((param_3 & 0xff) == 0) {
    iVar11 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
    uVar26 = *(uint *)(*(int *)(iVar10 + 8) + iVar11 * 4);
    if (((uVar26 & 0xffff) == 0) ||
       (piVar15 = (int *)(*informationManager + ((uVar26 & 0xffff) - 1) * 8),
       uVar26 >> 0x10 != (uint)*(ushort *)(piVar15 + 1))) {
      iVar11 = 0;
    }
    else {
      iVar11 = *piVar15;
    }
    if (iVar11 == 0) {
      uVar25 = 1;
      iVar11 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
      *(undefined1 *)(*(int *)(iVar10 + 0x24) + iVar11) = uVar25;
      (**(code **)(*(int *)this_00 + 0x7c))(param_2,0xffffffffffffffff);
      dVar31 = 0.0;
      iVar11 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
      *(float *)(*(int *)(iVar10 + 0x30) + iVar11 * 4) = (float)dVar31;
    }
    else {
      uVar25 = 0;
      iVar11 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
      *(undefined1 *)(*(int *)(iVar10 + 0x24) + iVar11) = uVar25;
      iVar11 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
      (**(code **)(*(int *)this_00 + 0x164))
                ((double)*(float *)(*(int *)(iVar10 + 0x30) + iVar11 * 4),param_2);
    }
  }
  else {
    iVar11 = (**(code **)(*IAISettings::instance + 0x78))();
    uVar4 = (**(code **)(*(int *)this_00 + 0xd0))(param_2);
    if (((uVar4 & 0xffff) == 0) ||
       (puVar19 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar19 + 1))) {
      uVar4 = 0;
    }
    else {
      uVar4 = (ulonglong)*puVar19;
    }
    piVar15 = (int *)uVar4;
    if (uVar4 == 0xffffffffffffffdc) {
      piVar21 = (int *)0x0;
      local_f0 = 0;
    }
    else {
      piVar21 = (int *)piVar15[9];
      local_f0 = piVar15[0xb];
    }
    iVar12 = (**(code **)(*piVar21 + 0x40))();
    pfVar13 = (float *)(**(code **)(*piVar15 + 0x1c))(uVar4);
    dVar31 = 0.0;
    uVar26 = 0;
    local_16c = *pfVar13;
    local_168 = pfVar13[1];
    local_164 = pfVar13[2];
    dVar32 = dVar31;
    uVar5 = (**(code **)(*(int *)this_00 + 0xd8))(param_2);
    iVar14 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
    uVar24 = 0;
    iVar14 = *(int *)(*(int *)(iVar10 + 8) + iVar14 * 4);
    local_160 = 0;
    local_15c = 0;
    local_158 = 0;
    local_174[0] = piVar15[8];
    local_180 = local_180 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_160,local_174,local_180);
    local_174[1] = 0;
    local_17c = local_17c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_160,local_174 + 1,local_17c);
    piVar15 = IAIMain::instance;
    uVar6 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
    piVar15 = (int *)(**(code **)(*piVar15 + 0x30))(piVar15,uVar5);
    iVar16 = (**(code **)(*piVar15 + 0x7c))(piVar15,uVar6);
    this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    uVar4 = AIStrategicObjectManager::getStrategicObject(this,iVar16);
    if (uVar4 == 0) {
      dVar35 = 1.0;
    }
    else {
      local_13c = local_16c;
      local_138 = local_168;
      local_134 = local_164;
      cVar23 = AIStrategicArea::isInside((AIStrategicArea *)uVar4,(Vec3 *)&local_13c);
      if (cVar23 == '\0') {
        dVar35 = 0.75;
      }
      else {
        dVar35 = 1.0;
      }
    }
    iVar16 = (**(code **)(*(int *)this_00 + 0x88))(param_2);
    iVar16 = *(int *)(iVar16 + 8);
    dVar43 = 0.10000000149011612;
    local_100 = 4503601774854144.0;
    dVar45 = 0.20000000298023224;
    dVar44 = 1.5;
    local_f8 = 0.33000001311302185;
    dVar37 = (double)local_168;
    dVar38 = (double)local_164;
    dVar42 = 0.05000000074505806;
    local_108 = 0.75;
    dVar40 = 0.5;
    dVar39 = 0.0;
    dVar41 = 250.0;
    dVar34 = 1.0;
    for (; iVar22 = (**(code **)(*(int *)this_00 + 0x88))(param_2), pAVar3 = AIRadio::m_instance,
        iVar16 != iVar22 + 4; iVar16 = *(int *)(iVar16 + 4)) {
      puVar19 = *(uint **)(iVar16 + 8);
      uVar2 = *puVar19;
      if (((uVar2 & 0xffff) == 0) ||
         (puVar17 = (uint *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
         uVar2 >> 0x10 != (uint)*(ushort *)(puVar17 + 1))) {
        uVar27 = 0;
      }
      else {
        uVar27 = (ulonglong)*puVar17;
      }
      dVar29 = dVar34;
      if (uVar27 != 0) {
        piVar15 = (int *)uVar27;
        iVar22 = (**(code **)(*piVar15 + 0x30))(uVar27);
        dVar29 = dVar34;
        if ((int)uVar5 != iVar22) {
          if (uVar27 == 0xffffffffffffffdc) {
            piVar21 = (int *)0x0;
          }
          else {
            piVar21 = (int *)piVar15[9];
          }
          if ((((piVar21 != (int *)0x0) && (uVar2 = piVar15[1], (uVar2 & 0x40000) == 0)) &&
              ((uVar2 & 0x200000) == 0)) &&
             (((uVar2 & 0x1000000) == 0 &&
              (dVar28 = (double)(**(code **)(*piVar21 + 0x14))(), dVar29 = dVar34, dVar39 < dVar28))
             )) {
            if (uVar27 == 0xffffffffffffffdc) {
              piVar21 = (int *)0x0;
            }
            else {
              piVar21 = (int *)piVar15[0xb];
            }
            if (piVar21 == (int *)0x0) {
              local_14c = (float)puVar19[9];
              local_150 = (float)puVar19[8];
              local_154 = (float)puVar19[7];
            }
            else {
              (**(code **)(*piVar21 + 0x28))(piVar21,&local_154);
            }
            local_144 = (float)((double)local_150 - dVar37);
            local_140 = (float)((double)local_14c - dVar38);
            local_148 = local_154 - local_16c;
            local_130 = local_148;
            local_12c = local_144;
            local_128 = local_140;
            dVar29 = (double)_sqrt((double)(local_140 * local_140 +
                                           local_148 * local_148 + local_144 * local_144));
            dVar28 = (double)(float)dVar29;
            if ((double)(float)dVar29 < dVar40) {
              dVar28 = dVar40;
            }
            dVar29 = dVar34;
            if (dVar28 <= dVar41) {
              local_148 = local_148 * (float)(dVar34 / dVar28);
              local_144 = local_144 * (float)(dVar34 / dVar28);
              dVar33 = dVar35;
              if (*(char *)(puVar19 + 5) != '\0') {
                dVar34 = (double)(**(code **)(*IAITimer::instance + 8))();
                dVar34 = (double)(float)(dVar29 / (double)(float)(dVar42 * (double)(float)(dVar34 - 
                                                  (double)(float)puVar19[6]) + dVar29));
                dVar33 = dVar35;
              }
              uVar7 = (**(code **)(*(int *)this_00 + 0x74))(param_2,*(undefined1 *)(iVar10 + 4));
              if ((uVar7 & 0xff) != 0) {
                uVar7 = (**(code **)(*(int *)this_00 + 0x70))(param_2);
              }
              if ((uVar7 & 0xff) != 0) {
                puVar17 = (uint *)(**(code **)(*(int *)this_00 + 0x50))
                                            (param_2,*(undefined1 *)(iVar10 + 4));
                uVar7 = (ulonglong)((*puVar17 << (int)LZCOUNT(*puVar17 ^ uVar26)) >> 0x1f);
              }
              if ((uVar7 & 0xff) != 0) {
                iVar22 = (**(code **)(*(int *)this_00 + 0x50))(param_2,*(undefined1 *)(iVar10 + 4));
                uVar2 = *(uint *)(iVar22 + 8);
                lVar8 = (**(code **)(*(int *)this_00 + 0x50))(param_2,*(undefined1 *)(iVar10 + 4));
                for (; (uVar7 = (ulonglong)uVar2, uVar7 != (lVar8 + 4U & 0xffffffff) &&
                       (**(int **)(iVar16 + 8) != *(int *)(uVar2 + 8)));
                    uVar2 = *(uint *)(uVar2 + 4)) {
                }
                lVar8 = (**(code **)(*(int *)this_00 + 0x50))(param_2,*(undefined1 *)(iVar10 + 4));
                uVar7 = ((uVar7 - (lVar8 + 4) | (lVar8 + 4) - uVar7) << 0x20) >> 0x3f;
              }
              if ((uVar7 & 0xff) != 0) {
                uVar26 = uVar26 + 1;
              }
              dVar35 = dVar33;
              if ((local_f0 != 0) && ((uVar4 & 0xffffffff) != 0)) {
                local_124 = local_154;
                local_120 = local_150;
                local_11c = local_14c;
                cVar23 = AIStrategicArea::isInside((AIStrategicArea *)uVar4,(Vec3 *)&local_124);
                if (cVar23 == '\0') {
                  dVar33 = (double)(float)(dVar35 * local_108);
                }
              }
              if ((piVar15[1] & 0x20000000U) == 0) {
                if (((piVar15[4] & 8U) != 0) &&
                   (cVar23 = vehicleOccupied(*puVar19,(int)uVar5), cVar23 != '\0')) {
                  dVar36 = 0.0;
                  uVar7 = (ulonglong)*puVar19;
                  dVar30 = dVar36;
                  local_178 = (**(code **)(*(int *)piVar15[8] + 0x88))();
                  if (uVar27 == 0xffffffffffffffdc) {
                    piVar21 = (int *)0x0;
                  }
                  else {
                    piVar21 = (int *)piVar15[9];
                  }
                  iVar22 = (**(code **)(*piVar21 + 0x40))();
                  while (uVar27 != 0) {
                    if (uVar27 == 0xffffffffffffffdc) {
                      iVar18 = 0;
                    }
                    else {
                      iVar18 = *(int *)((int)uVar27 + 0x30);
                    }
                    dVar36 = (double)(float)(dVar36 + (double)*(float *)(iVar12 * 4 +
                                                                        *(int *)(iVar18 + 8)));
                    uVar9 = (**(code **)(*(int *)this_00 + 0x74))
                                      (param_2,*(undefined1 *)(iVar10 + 4));
                    if ((uVar9 & 0xff) != 0) {
                      uVar9 = (**(code **)(*(int *)this_00 + 0x70))(param_2);
                    }
                    if ((uVar9 & 0xff) != 0) {
                      puVar19 = (uint *)(**(code **)(*(int *)this_00 + 0x50))
                                                  (param_2,*(undefined1 *)(iVar10 + 4));
                      uVar9 = (ulonglong)((*puVar19 << (int)LZCOUNT(*puVar19 ^ uVar26)) >> 0x1f);
                    }
                    if ((uVar9 & 0xff) != 0) {
                      iVar20 = (**(code **)(*(int *)this_00 + 0x50))
                                         (param_2,*(undefined1 *)(iVar10 + 4));
                      uVar2 = *(uint *)(iVar20 + 8);
                      lVar8 = (**(code **)(*(int *)this_00 + 0x50))
                                        (param_2,*(undefined1 *)(iVar10 + 4));
                      for (; (uVar9 = (ulonglong)uVar2, uVar9 != (lVar8 + 4U & 0xffffffff) &&
                             ((uVar7 & 0xffffffff) != (ulonglong)*(uint *)(uVar2 + 8)));
                          uVar2 = *(uint *)(uVar2 + 4)) {
                      }
                      lVar8 = (**(code **)(*(int *)this_00 + 0x50))
                                        (param_2,*(undefined1 *)(iVar10 + 4));
                      uVar9 = ((uVar9 - (lVar8 + 4) | (lVar8 + 4) - uVar9) << 0x20) >> 0x3f;
                    }
                    if ((uVar9 & 0xff) == 0) {
                      fVar1 = 1.0;
                    }
                    else {
                      uVar26 = uVar26 + 1;
                      iVar20 = (**(code **)(*(int *)this_00 + 0xe4))(param_2);
                      fVar1 = *(float *)(iVar20 + 8);
                    }
                    dVar30 = (double)(float)(dVar33 * (double)(fVar1 * *(float *)(iVar11 + iVar22 * 
                                                  4) * (*(float *)((int)uVar27 + 0x14) +
                                                       *(float *)(iVar12 * 4 + *(int *)(iVar18 + 8))
                                                       )) + dVar30);
                    piVar21 = (int *)(**(code **)(*(int *)piVar15[8] + 0x78))
                                               ((int *)piVar15[8],&local_178);
                    if (piVar21 == (int *)0x0) {
                      uVar7 = 0xffffffffffffffff;
                    }
                    else {
                      uVar7 = (**(code **)(*piVar21 + 0x58))(piVar21,uVar5);
                    }
                    if (((uVar7 & 0xffff) == 0) ||
                       (puVar19 = (uint *)(*informationManager +
                                          (int)(((uVar7 & 0xffff) - 1 & 0xffffffff) << 3)),
                       (uVar7 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar19 + 1))) {
                      uVar27 = 0;
                    }
                    else {
                      uVar27 = (ulonglong)*puVar19;
                    }
                  }
                  dVar33 = (double)(float)(dVar45 * (double)(float)(dVar44 * dVar28));
                  dVar28 = dVar43;
                  if (dVar43 < dVar33) {
                    dVar28 = dVar33;
                  }
                  dVar34 = (double)(float)(dVar30 * (double)(float)(dVar34 / dVar28));
                  uStack_114 = BotMain::getHarmlessThrsh(this_00);
                  uStack_114 = uStack_114 ^ 0x80000000;
                  local_118 = 0x43300000;
                  if (dVar36 <= (double)(float)((double)CONCAT44(0x43300000,uStack_114) - local_100)
                     ) {
                    dVar34 = (double)(float)(dVar34 * local_f8);
                  }
                  if ((piVar15[4] & 8U) != 0) {
                    iVar22 = **(int **)(iVar16 + 8);
                    if (iVar14 == iVar22) {
                      uVar24 = 1;
                      dVar32 = dVar34;
                    }
                    if (dVar31 < dVar34) {
                      iVar18 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
                      *(int *)(*(int *)(iVar10 + 8) + iVar18 * 4) = iVar22;
                      dVar31 = dVar34;
                    }
                  }
                }
              }
              else {
                if (uVar27 == 0xffffffffffffffdc) {
                  piVar21 = (int *)0x0;
                }
                else {
                  piVar21 = (int *)piVar15[9];
                }
                iVar22 = (**(code **)(*piVar21 + 0x40))();
                uVar27 = (**(code **)(*(int *)this_00 + 0x74))(param_2,*(undefined1 *)(iVar10 + 4));
                if ((uVar27 & 0xff) != 0) {
                  uVar27 = (**(code **)(*(int *)this_00 + 0x70))(param_2);
                }
                if ((uVar27 & 0xff) != 0) {
                  puVar17 = (uint *)(**(code **)(*(int *)this_00 + 0x50))
                                              (param_2,*(undefined1 *)(iVar10 + 4));
                  uVar27 = (ulonglong)((*puVar17 << (int)LZCOUNT(*puVar17 ^ uVar26)) >> 0x1f);
                }
                if ((uVar27 & 0xff) != 0) {
                  iVar18 = (**(code **)(*(int *)this_00 + 0x50))
                                     (param_2,*(undefined1 *)(iVar10 + 4));
                  uVar2 = *(uint *)(iVar18 + 8);
                  lVar8 = (**(code **)(*(int *)this_00 + 0x50))(param_2,*(undefined1 *)(iVar10 + 4))
                  ;
                  for (; (uVar27 = (ulonglong)uVar2, uVar27 != (lVar8 + 4U & 0xffffffff) &&
                         (*puVar19 != *(uint *)(uVar2 + 8))); uVar2 = *(uint *)(uVar2 + 4)) {
                  }
                  lVar8 = (**(code **)(*(int *)this_00 + 0x50))(param_2,*(undefined1 *)(iVar10 + 4))
                  ;
                  uVar27 = ((uVar27 - (lVar8 + 4) | (lVar8 + 4) - uVar27) << 0x20) >> 0x3f;
                }
                if ((uVar27 & 0xff) == 0) {
                  fVar1 = 1.0;
                }
                else {
                  uVar26 = uVar26 + 1;
                  iVar18 = (**(code **)(*(int *)this_00 + 0xe4))(param_2);
                  fVar1 = *(float *)(iVar18 + 8);
                }
                dVar30 = (double)(float)(dVar45 * (double)(float)(dVar44 * dVar28));
                dVar28 = dVar43;
                if (dVar43 < dVar30) {
                  dVar28 = dVar30;
                }
                iVar18 = **(int **)(iVar16 + 8);
                dVar34 = (double)((float)(dVar33 * (double)(fVar1 * *(float *)(iVar11 + iVar22 * 4)
                                                                    * (float)piVar15[5])) *
                                 (float)(dVar34 / dVar28));
                if (iVar14 == iVar18) {
                  uVar24 = 1;
                  dVar32 = dVar34;
                }
                if (dVar31 < dVar34) {
                  iVar22 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
                  *(int *)(*(int *)(iVar10 + 8) + iVar22 * 4) = iVar18;
                  dVar31 = dVar34;
                }
              }
            }
          }
        }
      }
      dVar34 = dVar29;
    }
    uVar5 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
    dVar35 = (double)AIRadio::getMessageStrength(pAVar3,0x25,uVar5);
    pAVar3 = AIRadio::m_instance;
    dVar34 = (double)(float)(dVar35 + 1.0);
    uVar5 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
    dVar35 = (double)AIRadio::getMessageStrength(pAVar3,0x2b,uVar5);
    pAVar3 = AIRadio::m_instance;
    dVar34 = (double)(float)(dVar34 * (double)(float)(dVar35 + 1.0));
    uVar5 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
    dVar35 = (double)AIRadio::getMessageStrength(pAVar3,0x26,uVar5);
    uVar26 = (uint)uVar24;
    dVar35 = (double)(float)(dVar34 * (double)(float)(1.0 - dVar35));
    if (dVar31 <= 0.0) {
      uVar25 = (undefined1)((ulonglong)(LZCOUNT(uVar26 & 0xff) << 0x20) >> 0x25);
      iVar11 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
      *(undefined1 *)(*(int *)(iVar10 + 0x24) + iVar11) = uVar25;
      (**(code **)(*(int *)this_00 + 0x7c))(param_2,0xffffffffffffffff);
      dVar31 = 0.0;
      iVar11 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
      *(float *)(*(int *)(iVar10 + 0x30) + iVar11 * 4) = (float)dVar31;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_160);
    }
    else {
      if (((uVar24 & 0xff) == 0) || ((double)(float)(dVar32 * 1.2000000476837158) <= dVar31)) {
        (**(code **)(*(int *)this_00 + 0xe0))(param_2);
        uVar26 = 0;
      }
      else {
        iVar11 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
        *(int *)(*(int *)(iVar10 + 8) + iVar11 * 4) = iVar14;
      }
      cVar23 = (**(code **)(*(int *)this_00 + 0x74))(param_2,*(undefined1 *)(iVar10 + 4));
      if (((cVar23 != '\0') &&
          (cVar23 = (**(code **)(*(int *)this_00 + 0x70))(param_2), cVar23 != '\0')) &&
         (piVar15 = (int *)(**(code **)(*(int *)this_00 + 0x50))
                                     (param_2,*(undefined1 *)(iVar10 + 4)), *piVar15 == 0)) {
        iVar11 = (**(code **)(*(int *)this_00 + 0xe4))(param_2);
        dVar31 = (double)(float)(dVar31 * (double)*(float *)(iVar11 + 8));
      }
      uVar25 = (undefined1)((ulonglong)(LZCOUNT(uVar26 & 0xff) << 0x20) >> 0x25);
      iVar11 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
      *(undefined1 *)(*(int *)(iVar10 + 0x24) + iVar11) = uVar25;
      dVar31 = (double)DecleiningSlopeCurve::calculate((float)(dVar31 * 2.0));
      dVar31 = (double)(float)((double)(float)(dVar35 * local_110) * dVar31);
      iVar11 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
      *(float *)(*(int *)(iVar10 + 0x30) + iVar11 * 4) = (float)dVar31;
      iVar11 = (**(code **)(*(int *)this_00 + 0xe0))(param_2);
      (**(code **)(*(int *)this_00 + 0x164))
                ((double)*(float *)(*(int *)(iVar10 + 0x30) + iVar11 * 4),param_2);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_160);
    }
  }
  FUN_007a44e0(0);
  return;
}


