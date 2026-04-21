/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBTakeCover::calculateUrgency
 * Entry: 006d4134
 * Naming: semantic
 */


/* dice::bf::ai::BBTakeCover::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

void dice::bf::ai::BBTakeCover::calculateUrgency
               (undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  float fVar1;
  BBPTakeCover *this;
  int iVar7;
  int iVar8;
  char cVar18;
  undefined8 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  float *pfVar9;
  longlong lVar5;
  ulonglong uVar6;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  AIObjectCover *this_00;
  uint *puVar16;
  int *piVar17;
  Bot *pBVar20;
  ulonglong uVar19;
  AIRadio *pAVar47;
  undefined1 uVar23;
  undefined4 uVar21;
  uint uVar22;
  uint uVar24;
  ulonglong unaff_r19;
  int *piVar25;
  int *piVar26;
  float *pfVar27;
  ulonglong uVar28;
  double extraout_f1;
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
  double dVar46;
  undefined4 local_560 [2];
  float local_558;
  float local_554;
  float local_550;
  float local_54c;
  float local_548;
  float local_544;
  float local_540;
  float local_53c;
  float local_538;
  float local_534;
  float local_530;
  float local_52c;
  float local_528;
  float local_524;
  float local_520;
  float local_51c;
  float local_518;
  float local_514;
  float local_510;
  float local_50c;
  float local_508;
  float local_504;
  float local_500;
  float local_4fc;
  float local_4f8;
  float local_4f4;
  float local_4f0;
  float local_4ec;
  float local_4e8;
  float local_4e4;
  uint local_4e0;
  uint local_4dc;
  undefined4 local_4d8;
  float local_4d4;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4b4;
  float local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  float local_480;
  float local_47c;
  float local_478;
  float local_474;
  float local_470;
  float local_46c;
  float local_468;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  float local_450;
  float local_44c;
  float local_448;
  string asStack_444 [12];
  string asStack_438 [12];
  string asStack_42c [12];
  string asStack_420 [12];
  string asStack_414 [12];
  string asStack_408 [12];
  string asStack_3fc [12];
  string asStack_3f0 [16];
  float local_3e0 [16];
  int local_3a0 [8];
  Debug aDStack_380 [32];
  ostream aoStack_360 [120];
  Debug aDStack_2e8 [32];
  ostream aoStack_2c8 [120];
  Debug aDStack_250 [32];
  ostream aoStack_230 [120];
  Debug aDStack_1b8 [32];
  ostream aoStack_198 [120];
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  int *local_100;
  int *local_fc;
  int *local_f8;
  int *local_f4;
  int *local_f0;
  int *local_ec;
  undefined4 uStack_c4;
  
  iVar7 = FUN_007a4498();
  uStack_c4 = (undefined4)unaff_r19;
  pBVar20 = (Bot *)param_2;
  local_120 = extraout_f1;
  if ((param_3 & 0xff) == 0) {
    uVar23 = 0;
    iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
    *(undefined1 *)(*(int *)(iVar7 + 0x24) + iVar8) = uVar23;
    cVar18 = (**(code **)(**(int **)(iVar7 + 0xc) + 4))(*(int **)(iVar7 + 0xc),param_2);
    if (cVar18 == '\0') {
      dVar31 = 0.0;
      iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
      *(float *)(*(int *)(iVar7 + 0x1c) + iVar8 * 4) = (float)dVar31;
    }
    else {
      iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
      dVar31 = (double)*(float *)(*(int *)(iVar7 + 0x1c) + iVar8 * 4);
    }
  }
  else {
    local_100 = (int *)0x0;
    local_540 = 0.0;
    local_53c = 0.0;
    local_538 = 0.0;
    local_534 = 0.0;
    local_530 = 0.0;
    local_52c = 0.0;
    local_528 = 0.0;
    local_524 = 0.0;
    local_520 = 0.0;
    local_51c = 0.0;
    local_518 = 0.0;
    local_514 = 0.0;
    local_510 = 0.0;
    local_50c = 0.0;
    local_508 = 0.0;
    uVar2 = (**(code **)(*(int *)pBVar20 + 0xd8))(param_2);
    uVar3 = (**(code **)(*(int *)pBVar20 + 0xd0))(param_2);
    if (((uVar3 & 0xffff) == 0) ||
       (puVar13 = (undefined4 *)
                  (*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar13 + 1))) {
      local_f4 = (int *)0x0;
    }
    else {
      local_f4 = (int *)*puVar13;
    }
    if (ZEXT48(local_f4) == 0xffffffffffffffdc) {
      local_fc = (int *)0x0;
    }
    else {
      local_fc = (int *)local_f4[9];
    }
    if (ZEXT48(local_f4) == 0xffffffffffffffdc) {
      local_f8 = (int *)0x0;
    }
    else {
      local_f8 = (int *)local_f4[0xb];
    }
    local_ec = (int *)(**(code **)(*(int *)pBVar20 + 0x88))(param_2);
    lVar4 = (**(code **)(*IAIEnvironment::instance + 8))(IAIEnvironment::instance,param_2);
    if ((*local_ec == 0) && (*(int *)lVar4 == 0)) {
      cVar18 = (**(code **)(**(int **)(iVar7 + 0xc) + 4))(*(int **)(iVar7 + 0xc),param_2);
      if (cVar18 != '\0') {
        uVar23 = 1;
        iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
        *(undefined1 *)(*(int *)(iVar7 + 0x24) + iVar8) = uVar23;
        (**(code **)(**(int **)(iVar7 + 0xc) + 8))(*(int **)(iVar7 + 0xc),param_2);
      }
      uVar23 = 0;
      iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
      dVar31 = 0.0;
      *(undefined1 *)(*(int *)(iVar7 + 0x24) + iVar8) = uVar23;
      iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
      *(float *)(*(int *)(iVar7 + 0x1c) + iVar8 * 4) = (float)dVar31;
      dVar31 = 0.0;
    }
    else {
      dVar31 = 0.0;
      uVar24 = 0;
      pfVar27 = local_3e0;
      piVar17 = local_3a0;
      local_3a0[0] = 0;
      local_3e0[0] = 0.0;
      local_3e0[8] = 0.0;
      local_3e0[1] = 0.0;
      local_3e0[9] = 0.0;
      local_3a0[1] = 0;
      local_3e0[2] = 0.0;
      local_3e0[10] = 0.0;
      local_3a0[2] = 0;
      local_3e0[3] = 0.0;
      local_3e0[0xb] = 0.0;
      local_3a0[3] = 0;
      local_3e0[4] = 0.0;
      local_3e0[0xc] = 0.0;
      local_3a0[4] = 0;
      local_3e0[5] = 0.0;
      local_3e0[0xd] = 0.0;
      local_3a0[5] = 0;
      local_3e0[6] = 0.0;
      local_3e0[0xe] = 0.0;
      local_3a0[6] = 0;
      local_3e0[7] = 0.0;
      local_3e0[0xf] = 0.0;
      local_3a0[7] = 0;
      local_540 = 0.0;
      local_53c = 0.0;
      local_538 = 1.0;
      local_534 = 1.0;
      local_530 = 0.0;
      local_52c = 0.0;
      local_528 = 0.70710677;
      local_524 = 0.0;
      local_520 = 0.70710677;
      local_51c = 0.70710677;
      local_518 = 0.0;
      local_514 = -0.70710677;
      pfVar9 = (float *)(**(code **)(*local_f4 + 0x1c))();
      local_504 = *pfVar9;
      local_500 = pfVar9[1];
      local_4fc = pfVar9[2];
      iVar8 = (**(code **)(*local_fc + 0x40))();
      dVar43 = (double)(float)dVar31;
      dVar39 = (double)(float)dVar31;
      dVar33 = (double)local_4fc;
      dVar34 = (double)local_500;
      dVar46 = (double)local_504;
      dVar45 = 0.0;
      dVar41 = (double)local_51c;
      dVar40 = (double)local_514;
      dVar38 = (double)local_528;
      dVar37 = (double)local_520;
      dVar36 = 1.0;
      dVar35 = 0.800000011920929;
      for (uVar22 = *(uint *)((int)lVar4 + 8); (ulonglong)uVar22 != (lVar4 + 4U & 0xffffffff);
          uVar22 = *(uint *)(uVar22 + 4)) {
        iVar15 = *(int *)(uVar22 + 8);
        local_508 = (float)((double)*(float *)(iVar15 + 0x10) - dVar33);
        local_50c = (float)((double)*(float *)(iVar15 + 0xc) - dVar34);
        local_510 = (float)((double)*(float *)(iVar15 + 8) - dVar46);
        if (dVar45 <= (double)local_508) {
          uVar3 = (ulonglong)
                  (LZCOUNT(((uint)(byte)(((double)local_510 < dVar45) << 3) << 0x1c) >> 0x1f) <<
                  0x20) >> 0x25;
        }
        else if (dVar45 <= (double)local_510) {
          uVar3 = 2;
        }
        else {
          uVar3 = 3;
        }
        dVar42 = (double)(float)(dVar40 * (double)local_508 +
                                (double)(float)(dVar41 * (double)local_510 +
                                               (double)(float)(dVar43 * (double)local_50c)));
        if (dVar45 <= (double)(float)(dVar37 * (double)local_508 +
                                     (double)(float)(dVar38 * (double)local_510 +
                                                    (double)(float)(dVar39 * (double)local_50c)))) {
          if (dVar45 <= dVar42) {
            iVar15 = 5;
          }
          else {
            iVar15 = 4;
          }
        }
        else if (dVar45 <= dVar42) {
          iVar15 = 6;
        }
        else {
          iVar15 = 7;
        }
        iVar14 = *(int *)(uVar22 + 8);
        dVar42 = (double)(**(code **)(*IAITimer::instance + 8))();
        dVar42 = (double)(*(float *)(iVar8 * 4 + *(int *)(iVar14 + 4)) /
                         (float)((double)*(float *)(iVar14 + 0x24) *
                                 (double)(float)(dVar42 - (double)*(float *)(iVar14 + 0x20)) +
                                dVar36));
        if (**(char **)(uVar22 + 8) == '\0') {
          dVar42 = (double)(float)(dVar42 * dVar35);
        }
        dVar31 = (double)(float)(dVar31 + dVar42);
        iVar14 = (int)(uVar3 << 2);
        fVar1 = *(float *)((int)local_3e0 + iVar14 + 0x20);
        *(float *)((int)pfVar27 + iVar14) =
             (float)((double)*(float *)((int)pfVar27 + iVar14) + dVar42);
        pfVar27[iVar15] = (float)((double)pfVar27[iVar15] + dVar42);
        if ((double)fVar1 < dVar42) {
          iVar11 = *(int *)((int)piVar17 + iVar14);
          *(float *)((int)local_3e0 + iVar14 + 0x20) = (float)dVar42;
          if (iVar11 == 0) {
            puVar13 = operator_new(8);
            lVar5 = (longlong)(int)puVar13;
            if (lVar5 != 0) {
              uVar21 = *(undefined4 *)(uVar22 + 8);
              *puVar13 = &PTR__FireDanger_009436a0;
              puVar13[1] = uVar21;
            }
            if (puVar13 == (undefined4 *)0x0) {
              std::string::string(asStack_444,"");
              puVar13 = (undefined4 *)lVar5;
              std::string::string(asStack_438,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_380,4,asStack_444,0,asStack_438);
              std::operator<<(aoStack_360,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_380);
              std::string::~string(asStack_438);
              std::string::~string(asStack_444);
            }
            *(undefined4 **)((int)piVar17 + iVar14) = puVar13;
          }
          else {
            *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(uVar22 + 8);
          }
        }
        if ((double)local_3e0[iVar15 + 8] < dVar42) {
          if (piVar17[iVar15] == 0) {
            puVar13 = operator_new(8);
            lVar5 = (longlong)(int)puVar13;
            if (lVar5 != 0) {
              uVar21 = *(undefined4 *)(uVar22 + 8);
              *puVar13 = &PTR__FireDanger_009436a0;
              puVar13[1] = uVar21;
            }
            if (puVar13 == (undefined4 *)0x0) {
              std::string::string(asStack_42c,"");
              puVar13 = (undefined4 *)lVar5;
              std::string::string(asStack_420,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_2e8,4,asStack_42c,0,asStack_420);
              std::operator<<(aoStack_2c8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2e8);
              std::string::~string(asStack_420);
              std::string::~string(asStack_42c);
            }
            piVar17[iVar15] = (int)puVar13;
          }
          else {
            *(undefined4 *)(piVar17[iVar15] + 4) = *(undefined4 *)(uVar22 + 8);
          }
        }
      }
      uVar3 = (**(code **)(*local_f8 + 0x30))();
      if (((uVar3 & 0xffff) == 0) ||
         (piVar26 = (int *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar26 + 1))) {
        iVar15 = 0;
      }
      else {
        iVar15 = *piVar26;
      }
      local_f0 = local_ec + 1;
      dVar45 = (double)local_53c;
      dVar43 = (double)local_538;
      uVar3 = ZEXT48(&PTR__InfoDanger_00972664);
      dVar41 = (double)local_530;
      dVar40 = (double)local_52c;
      dVar39 = (double)local_524;
      dVar38 = (double)local_520;
      dVar37 = (double)local_518;
      dVar33 = (double)local_514;
      dVar36 = 0.0;
      dVar35 = 5.0;
      dVar34 = 0.5;
      for (piVar26 = (int *)local_ec[2]; piVar25 = IAIPathfinding::instance, piVar26 != local_f0;
          piVar26 = (int *)piVar26[1]) {
        uVar22 = *(uint *)piVar26[2];
        if (((uVar22 & 0xffff) == 0) ||
           (puVar16 = (uint *)(*informationManager + ((uVar22 & 0xffff) - 1) * 8),
           uVar22 >> 0x10 != (uint)*(ushort *)(puVar16 + 1))) {
          uVar19 = 0;
        }
        else {
          uVar19 = (ulonglong)*puVar16;
        }
        if (uVar19 != 0) {
          piVar25 = (int *)uVar19;
          iVar14 = (**(code **)(*piVar25 + 0x30))(uVar19);
          if ((((int)uVar2 != iVar14) &&
              (cVar18 = vehicleOccupied(uVar22,(int)uVar2), cVar18 != '\0')) &&
             ((piVar25[4] & 8U) != 0)) {
            pfVar9 = (float *)(**(code **)(*piVar25 + 0x1c))(uVar19);
            local_50c = pfVar9[1] - local_500;
            dVar44 = (double)local_50c;
            local_510 = *pfVar9 - local_504;
            local_508 = pfVar9[2] - local_4fc;
            dVar42 = (double)local_508;
            dVar46 = (double)(float)(dVar40 * dVar42 +
                                    (double)(local_534 * local_510 + (float)(dVar41 * dVar44)));
            if (dVar36 <= (double)(float)(dVar43 * dVar42 +
                                         (double)(local_540 * local_510 + (float)(dVar45 * dVar44)))
               ) {
              uVar28 = (ulonglong)
                       (LZCOUNT(((uint)(byte)((dVar46 < dVar36) << 3) << 0x1c) >> 0x1f) << 0x20) >>
                       0x25;
            }
            else if (dVar36 <= dVar46) {
              uVar28 = 2;
            }
            else {
              uVar28 = 3;
            }
            dVar46 = (double)(float)(dVar33 * dVar42 +
                                    (double)(local_51c * local_510 + (float)(dVar37 * dVar44)));
            if (dVar36 <= (double)(float)(dVar38 * dVar42 +
                                         (double)(local_528 * local_510 + (float)(dVar39 * dVar44)))
               ) {
              if (dVar36 <= dVar46) {
                iVar14 = 5;
              }
              else {
                iVar14 = 4;
              }
            }
            else if (dVar36 <= dVar46) {
              iVar14 = 6;
            }
            else {
              iVar14 = 7;
            }
            pfVar9 = (float *)(**(code **)(*piVar25 + 0x1c))(uVar19);
            local_488 = local_500 - pfVar9[1];
            local_48c = local_504 - *pfVar9;
            local_484 = local_4fc - pfVar9[2];
            dVar42 = (double)_sqrt((double)(local_484 * local_484 +
                                           local_48c * local_48c + local_488 * local_488));
            dVar46 = dVar35;
            if (dVar35 < (double)(float)dVar42) {
              dVar46 = (double)(float)dVar42;
            }
            if (uVar19 == 0xffffffffffffffdc) {
              piVar12 = (int *)0x0;
            }
            else {
              piVar12 = (int *)piVar25[0xb];
            }
            if ((iVar15 != 0) && (piVar12 != (int *)0x0)) {
              uVar6 = (**(code **)(*piVar12 + 0x30))();
              if (((uVar6 & 0xffff) == 0) ||
                 (piVar12 = (int *)(*informationManager +
                                   (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
                 (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar12 + 1))) {
                iVar11 = 0;
              }
              else {
                iVar11 = *piVar12;
              }
              if ((iVar11 != 0) && (*(int *)(iVar15 + 0x20) == *(int *)(iVar11 + 0x20))) {
                dVar46 = (double)(float)(dVar46 * dVar34);
              }
            }
            dVar42 = 0.0;
            local_560[0] = (**(code **)(*(int *)piVar25[8] + 0x88))();
            while (uVar19 != 0) {
              if (uVar19 == 0xffffffffffffffdc) {
                iVar11 = 0;
              }
              else {
                iVar11 = *(int *)((int)uVar19 + 0x30);
              }
              dVar42 = (double)(float)((double)*(float *)(iVar8 * 4 + *(int *)(iVar11 + 8)) / dVar46
                                      );
              cVar18 = (**(code **)(*(int *)pBVar20 + 0x74))(param_2,*(undefined1 *)(iVar7 + 4));
              if (((cVar18 != '\0') &&
                  (cVar18 = (**(code **)(*(int *)pBVar20 + 0x70))(param_2), cVar18 != '\0')) &&
                 (puVar16 = (uint *)(**(code **)(*(int *)pBVar20 + 0x50))
                                              (param_2,*(undefined1 *)(iVar7 + 4)),
                 uVar24 < *puVar16)) {
                iVar10 = (**(code **)(*(int *)pBVar20 + 0x50))(param_2,*(undefined1 *)(iVar7 + 4));
                iVar11 = (**(code **)(*(int *)pBVar20 + 0x50))(param_2,*(undefined1 *)(iVar7 + 4));
                for (iVar11 = *(int *)(iVar11 + 8);
                    (iVar11 != iVar10 + 4 &&
                    ((unaff_r19 & 0xffffffff) != (ulonglong)*(uint *)(iVar11 + 8)));
                    iVar11 = *(int *)(iVar11 + 4)) {
                }
                iVar10 = (**(code **)(*(int *)pBVar20 + 0x50))(param_2,*(undefined1 *)(iVar7 + 4));
                if (iVar10 + 4 != iVar11) {
                  uVar24 = uVar24 + 1;
                  iVar11 = (**(code **)(*(int *)pBVar20 + 0xe4))(param_2);
                  dVar42 = (double)(float)(dVar42 * (double)*(float *)(iVar11 + 8));
                }
              }
              piVar12 = (int *)(**(code **)(*(int *)piVar25[8] + 0x78))((int *)piVar25[8],local_560)
              ;
              if (piVar12 == (int *)0x0) {
                unaff_r19 = 0xffffffffffffffff;
              }
              else {
                unaff_r19 = (**(code **)(*piVar12 + 0x58))(piVar12,uVar2);
              }
              if (((unaff_r19 & 0xffff) == 0) ||
                 (puVar16 = (uint *)(*informationManager +
                                    (int)(((unaff_r19 & 0xffff) - 1 & 0xffffffff) << 3)),
                 (unaff_r19 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar16 + 1))) {
                uVar19 = 0;
              }
              else {
                uVar19 = (ulonglong)*puVar16;
              }
            }
            dVar31 = (double)(float)(dVar31 + dVar42);
            iVar11 = (int)(uVar28 << 2);
            fVar1 = *(float *)((int)local_3e0 + iVar11 + 0x20);
            *(float *)((int)local_3e0 + iVar11) =
                 (float)((double)*(float *)((int)local_3e0 + iVar11) + dVar42);
            local_3e0[iVar14] = (float)((double)local_3e0[iVar14] + dVar42);
            if ((double)fVar1 < dVar42) {
              piVar25 = *(int **)((int)local_3a0 + iVar11);
              *(float *)((int)local_3e0 + iVar11 + 0x20) = (float)dVar42;
              if ((piVar25 == (int *)0x0) ||
                 (cVar18 = (**(code **)(*piVar25 + 0xc))(), cVar18 == '\0')) {
                if (*(int **)((int)local_3a0 + iVar11) != (int *)0x0) {
                  (**(code **)(**(int **)((int)local_3a0 + iVar11) + 4))();
                }
                puVar13 = operator_new(8);
                if (puVar13 == (undefined4 *)0x0) {
                  std::string::string(asStack_414,"");
                  std::string::string(asStack_408,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (aDStack_250,4,asStack_414,0,asStack_408);
                  std::operator<<(aoStack_230,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_250);
                  std::string::~string(asStack_408);
                  std::string::~string(asStack_414);
                }
                else {
                  uVar21 = *(undefined4 *)piVar26[2];
                  *puVar13 = (int)uVar3;
                  puVar13[1] = uVar21;
                }
                *(undefined4 **)((int)local_3a0 + iVar11) = puVar13;
              }
              else {
                *(undefined4 *)(*(int *)((int)local_3a0 + iVar11) + 4) = *(undefined4 *)piVar26[2];
              }
            }
            if ((double)local_3e0[iVar14 + 8] < dVar42) {
              piVar25 = (int *)local_3a0[iVar14];
              local_3e0[iVar14 + 8] = (float)dVar42;
              if ((piVar25 == (int *)0x0) ||
                 (cVar18 = (**(code **)(*piVar25 + 0xc))(), cVar18 == '\0')) {
                if ((int *)local_3a0[iVar14] != (int *)0x0) {
                  (**(code **)(*(int *)local_3a0[iVar14] + 4))();
                }
                puVar13 = operator_new(8);
                if (puVar13 == (undefined4 *)0x0) {
                  std::string::string(asStack_3fc,"");
                  std::string::string(asStack_3f0,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (aDStack_1b8,4,asStack_3fc,0,asStack_3f0);
                  std::operator<<(aoStack_198,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1b8);
                  std::string::~string(asStack_3f0);
                  std::string::~string(asStack_3fc);
                }
                else {
                  uVar21 = *(undefined4 *)piVar26[2];
                  *puVar13 = (int)uVar3;
                  puVar13[1] = uVar21;
                }
                local_3a0[iVar14] = (int)puVar13;
              }
              else {
                *(undefined4 *)(local_3a0[iVar14] + 4) = *(undefined4 *)piVar26[2];
              }
            }
          }
        }
      }
      dVar33 = 0.0;
      if (0.0 < dVar31) {
        iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
        local_100 = *(int **)(*(int *)(iVar7 + 0x30) + iVar8 * 4);
        uVar21 = 0;
        iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
        iVar15 = 0;
        *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar8 * 4) = uVar21;
        dVar34 = dVar31;
        do {
          dVar31 = (double)*pfVar27;
          if (dVar31 <= dVar33) {
            if ((int *)*piVar17 != (int *)0x0) {
              (**(code **)(*(int *)*piVar17 + 4))();
            }
          }
          else {
            iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
            piVar26 = *(int **)(*(int *)(iVar7 + 0x30) + iVar8 * 4);
            dVar33 = dVar31;
            if (piVar26 != (int *)0x0) {
              (**(code **)(*piVar26 + 4))();
              dVar33 = dVar31;
            }
            iVar8 = *piVar17;
            iVar14 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
            *(int *)(*(int *)(iVar7 + 0x30) + iVar14 * 4) = iVar8;
          }
          iVar15 = iVar15 + 1;
          pfVar27 = pfVar27 + 1;
          piVar17 = piVar17 + 1;
        } while (iVar15 < 8);
        iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
        if (*(int *)(*(int *)(iVar7 + 0x30) + iVar8 * 4) == 0) {
          cVar18 = (**(code **)(**(int **)(iVar7 + 0xc) + 4))(*(int **)(iVar7 + 0xc),param_2);
          if (cVar18 != '\0') {
            uVar23 = 1;
            iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
            *(undefined1 *)(*(int *)(iVar7 + 0x24) + iVar8) = uVar23;
            (**(code **)(**(int **)(iVar7 + 0xc) + 8))(*(int **)(iVar7 + 0xc),param_2);
          }
          uVar23 = 0;
          iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
          dVar31 = 0.0;
          *(undefined1 *)(*(int *)(iVar7 + 0x24) + iVar8) = uVar23;
          iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
          *(float *)(*(int *)(iVar7 + 0x1c) + iVar8 * 4) = (float)dVar31;
          if (local_100 != (int *)0x0) {
            (**(code **)(*local_100 + 4))();
          }
          dVar31 = 0.0;
          iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
          *(float *)(*(int *)(iVar7 + 0x1c) + iVar8 * 4) = (float)dVar31;
          goto LAB_006d5e98;
        }
        iVar8 = 0;
        iVar15 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
        piVar17 = *(int **)(*(int *)(iVar7 + 0x30) + iVar15 * 4);
        cVar18 = (**(code **)(*piVar17 + 0xc))(piVar17);
        if (cVar18 != '\0') {
          uVar22 = piVar17[1];
          if (((uVar22 & 0xffff) == 0) ||
             (puVar16 = (uint *)(*informationManager + ((uVar22 & 0xffff) - 1) * 8),
             uVar22 >> 0x10 != (uint)*(ushort *)(puVar16 + 1))) {
            uVar3 = 0;
          }
          else {
            uVar3 = (ulonglong)*puVar16;
          }
          if (uVar3 != 0) {
            if (uVar3 == 0xffffffffffffffdc) {
              piVar17 = (int *)0x0;
            }
            else {
              piVar17 = *(int **)((int)uVar3 + 0x2c);
            }
            if (piVar17 != (int *)0x0) {
              uVar3 = (**(code **)(*piVar17 + 0x30))();
              if (((uVar3 & 0xffff) == 0) ||
                 (piVar17 = (int *)(*informationManager +
                                   (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
                 (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar17 + 1))) {
                iVar8 = 0;
              }
              else {
                iVar8 = *piVar17;
              }
            }
          }
        }
        iVar15 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
        piVar17 = *(int **)(*(int *)(iVar7 + 0x30) + iVar15 * 4);
        cVar18 = (**(code **)(*piVar17 + 0x10))(piVar17,&local_4ec);
        if (cVar18 == '\0') {
          cVar18 = (**(code **)(**(int **)(iVar7 + 0xc) + 4))(*(int **)(iVar7 + 0xc),param_2);
          if (cVar18 != '\0') {
            uVar23 = 1;
            iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
            *(undefined1 *)(*(int *)(iVar7 + 0x24) + iVar8) = uVar23;
            (**(code **)(**(int **)(iVar7 + 0xc) + 8))(*(int **)(iVar7 + 0xc),param_2);
          }
          uVar23 = 0;
          iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
          dVar31 = 0.0;
          *(undefined1 *)(*(int *)(iVar7 + 0x24) + iVar8) = uVar23;
          iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
          *(float *)(*(int *)(iVar7 + 0x1c) + iVar8 * 4) = (float)dVar31;
          if (local_100 != (int *)0x0) {
            (**(code **)(*local_100 + 4))();
          }
          dVar31 = 0.0;
          iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
          *(float *)(*(int *)(iVar7 + 0x1c) + iVar8 * 4) = (float)dVar31;
          goto LAB_006d5e98;
        }
        dVar33 = 0.0;
        dVar35 = 1.0;
        pfVar9 = (float *)(**(code **)(*local_fc + 0x24))();
        dVar31 = (double)(pfVar9[3] - *pfVar9);
        if (dVar31 < (double)(pfVar9[5] - pfVar9[2])) {
          dVar31 = (double)(pfVar9[5] - pfVar9[2]);
        }
        local_4e0 = 0;
        dVar36 = (double)(pfVar9[4] - pfVar9[1]);
        local_4dc = 0;
        local_4d8 = 0;
        (**(code **)(*IAIEnvironment::instance + 0x18))(IAIEnvironment::instance,param_2,&local_4e0)
        ;
        dVar41 = 0.0;
        dVar46 = 1.0;
        dVar43 = 0.20000000298023224;
        local_118 = 0.10000000149011612;
        dVar38 = (double)local_500;
        local_110 = 1.2999999523162842;
        dVar37 = (double)local_4fc;
        dVar45 = 0.5;
        dVar42 = 0.25;
        dVar44 = 0.75;
        dVar39 = 1.1920928955078125e-07;
        dVar40 = 3.0;
        local_108 = 0.30000001192092896;
        for (uVar3 = (ulonglong)local_4e0;
            (uVar3 & 0xffffffff) !=
            ((ulonglong)local_4e0 + ((ulonglong)local_4dc & 0x3fffffff) * 4 & 0xffffffff);
            uVar3 = uVar3 + 4) {
          uVar22 = *(uint *)uVar3;
          if (((uVar22 & 0xffff) == 0) ||
             (puVar16 = (uint *)(*informationManager + ((uVar22 & 0xffff) - 1) * 8),
             uVar22 >> 0x10 != (uint)*(ushort *)(puVar16 + 1))) {
            uVar19 = 0;
          }
          else {
            uVar19 = (ulonglong)*puVar16;
          }
          if (uVar19 != 0) {
            piVar17 = (int *)uVar19;
            if (((piVar17[4] & 1U) != 0) && ((piVar17[4] & 2U) != 0)) {
              if (uVar19 == 0xffffffffffffffdc) {
                piVar26 = (int *)0x0;
              }
              else {
                piVar26 = (int *)piVar17[9];
              }
              if (piVar26 != (int *)0x0) {
                if (uVar19 == 0xffffffffffffffdc) {
                  iVar15 = 0;
                }
                else {
                  iVar15 = piVar17[10];
                }
                if ((iVar15 != 0) && ((iVar8 == 0 || (*(int *)(iVar8 + 0x20) != piVar17[8])))) {
                  pfVar9 = (float *)(**(code **)(*piVar17 + 0x1c))(uVar19);
                  local_4d0 = pfVar9[1];
                  local_4d4 = *pfVar9;
                  local_4cc = pfVar9[2];
                  local_4c4 = local_4d0 - local_4e8;
                  local_4c8 = local_4d4 - local_4ec;
                  local_4c0 = local_4cc - local_4e4;
                  dVar32 = (double)(local_4c0 * local_4c0 +
                                   local_4c8 * local_4c8 + local_4c4 * local_4c4);
                  local_480 = local_4c8;
                  local_47c = local_4c4;
                  local_478 = local_4c0;
                  dVar29 = (double)_fabs((double)(float)(dVar32 - dVar46));
                  if (dVar39 <= (double)(float)dVar29) {
                    dVar29 = (double)_fabs(dVar32);
                    if (dVar39 <= (double)(float)dVar29) {
                      dVar29 = (double)_sqrt(dVar32);
                      fVar1 = (float)(dVar46 / (double)(float)dVar29);
                      local_4c8 = local_4c8 * fVar1;
                      local_4c4 = local_4c4 * fVar1;
                      local_4c0 = local_4c0 * fVar1;
                    }
                    else {
                      local_4c8 = (float)dVar41;
                      local_4c4 = (float)dVar41;
                      local_4c0 = (float)dVar41;
                    }
                  }
                  dVar29 = (double)(**(code **)(*piVar26 + 0x28))(piVar26);
                  fVar1 = (float)(dVar44 * dVar29);
                  local_4b8 = local_4d0 + local_4c4 * fVar1;
                  local_4b4 = local_4cc + local_4c0 * fVar1;
                  local_4bc = local_4d4 + local_4c8 * fVar1;
                  local_474 = local_4bc;
                  local_470 = local_4b8;
                  local_46c = local_4b4;
                  dVar29 = (double)(**(code **)(*piVar26 + 0x28))(piVar26);
                  fVar1 = (float)(dVar40 * dVar29);
                  local_548 = local_4d4 + local_4c8 * fVar1;
                  local_544 = local_4cc + local_4c0 * fVar1;
                  local_558 = (float)dVar41;
                  local_4ac = local_4d0 + local_4c4 * fVar1;
                  local_554 = (float)dVar41;
                  local_550 = local_4bc;
                  local_54c = local_4b4;
                  local_4b0 = local_548;
                  local_4a8 = local_544;
                  local_468 = local_548;
                  local_464 = local_4ac;
                  local_460 = local_544;
                  iVar14 = (**(code **)(**(int **)(local_f8[1] + 0x20) + 0x98))
                                     (*(int **)(local_f8[1] + 0x20),2);
                  cVar18 = (**(code **)(*piVar25 + 0x54))
                                     (piVar25,*(undefined4 *)(*(int *)(iVar14 + 0x14) + 4),
                                      &local_550,&local_548,&local_558);
                  if (cVar18 != '\0') {
                    local_4a4 = local_558;
                    local_4a0 = (float)dVar41;
                    local_49c = local_554;
                    pfVar9 = (float *)(**(code **)(*piVar26 + 0x24))(piVar26);
                    dVar29 = (double)(pfVar9[3] - *pfVar9);
                    if (dVar29 < (double)(pfVar9[5] - pfVar9[2])) {
                      dVar29 = (double)(pfVar9[5] - pfVar9[2]);
                    }
                    dVar29 = (double)(float)(dVar43 * (double)(float)(dVar29 / dVar31));
                    dVar32 = (double)(float)(dVar45 * (double)(float)((double)(pfVar9[4] - pfVar9[1]
                                                                              ) / dVar36));
                    if (dVar29 < dVar41) {
                      dVar29 = dVar41;
                    }
                    if (dVar32 < dVar41) {
                      dVar32 = dVar41;
                    }
                    if (dVar46 < dVar29) {
                      dVar29 = dVar46;
                    }
                    if (dVar46 < dVar32) {
                      dVar32 = dVar46;
                    }
                    pfVar9 = (float *)(**(code **)(*piVar17 + 0x1c))(uVar19);
                    local_458 = (float)((double)pfVar9[1] - dVar38);
                    local_454 = (float)((double)pfVar9[2] - dVar37);
                    local_45c = *pfVar9 - local_504;
                    dVar30 = (double)_sqrt((double)(local_454 * local_454 +
                                                   local_45c * local_45c + local_458 * local_458));
                    piVar17 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
                    dVar29 = (double)((float)(dVar44 * dVar32 + (double)(float)(dVar42 * dVar29)) *
                                     (float)dVar30);
                    this_00 = (AIObjectCover *)(**(code **)(*piVar17 + 0x98))(piVar17,0);
                    iVar14 = AIObjectCover::getPortalCount(this_00);
                    if (iVar14 != 0) {
                      dVar29 = (double)(float)(dVar29 * local_118);
                    }
                    piVar17 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
                    iVar15 = (**(code **)(*piVar17 + 0x98))(piVar17,0);
                    dVar29 = (double)(float)((double)*(float *)(*(int *)(iVar15 + 8) + 8) / dVar29);
                    cVar18 = (**(code **)(*(int *)pBVar20 + 0x74))
                                       (param_2,*(undefined1 *)(iVar7 + 4));
                    if (((cVar18 != '\0') &&
                        (cVar18 = (**(code **)(*(int *)pBVar20 + 0x70))(param_2), cVar18 != '\0'))
                       && (puVar16 = (uint *)(**(code **)(*(int *)pBVar20 + 0x50))
                                                       (param_2,*(undefined1 *)(iVar7 + 4)),
                          uVar24 < *puVar16)) {
                      iVar14 = (**(code **)(*(int *)pBVar20 + 0x50))
                                         (param_2,*(undefined1 *)(iVar7 + 4));
                      iVar15 = (**(code **)(*(int *)pBVar20 + 0x50))
                                         (param_2,*(undefined1 *)(iVar7 + 4));
                      for (iVar15 = *(int *)(iVar15 + 8);
                          (iVar15 != iVar14 + 4 && (*(int *)uVar3 != *(int *)(iVar15 + 8)));
                          iVar15 = *(int *)(iVar15 + 4)) {
                      }
                      iVar14 = (**(code **)(*(int *)pBVar20 + 0x50))
                                         (param_2,*(undefined1 *)(iVar7 + 4));
                      if (iVar14 + 4 != iVar15) {
                        uVar24 = uVar24 + 1;
                        iVar15 = (**(code **)(*(int *)pBVar20 + 0xe4))(param_2);
                        dVar29 = (double)(float)(dVar29 * (double)*(float *)(iVar15 + 8));
                      }
                    }
                    if (dVar29 <= dVar33) {
                      if (dVar41 < dVar29) {
                        dVar35 = (double)(float)(dVar35 * (double)(float)(local_108 *
                                                                          (double)(float)(dVar29 / 
                                                  dVar33) + dVar46));
                      }
                    }
                    else {
                      uVar21 = *(undefined4 *)uVar3;
                      iVar15 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
                      *(undefined4 *)(*(int *)(iVar7 + 8) + iVar15 * 4) = uVar21;
                      dVar35 = (double)(float)(dVar35 * local_110);
                      local_4f8 = local_4a4;
                      local_4f4 = local_4a0;
                      local_4f0 = local_49c;
                      dVar33 = dVar29;
                    }
                  }
                }
              }
            }
          }
        }
        dVar31 = 0.0;
        if (0.0 < dVar33) {
          dVar31 = (double)(float)(dVar34 * dVar35);
        }
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_4e0);
      }
      cVar18 = (**(code **)(*(int *)pBVar20 + 0x74))(param_2,*(undefined1 *)(iVar7 + 4));
      if (((cVar18 != '\0') &&
          (cVar18 = (**(code **)(*(int *)pBVar20 + 0x70))(param_2), cVar18 != '\0')) &&
         (piVar17 = (int *)(**(code **)(*(int *)pBVar20 + 0x50))(param_2,*(undefined1 *)(iVar7 + 4))
         , *piVar17 == 0)) {
        iVar8 = (**(code **)(*(int *)pBVar20 + 0xe4))(param_2);
        dVar31 = (double)(float)(dVar31 * (double)*(float *)(iVar8 + 8));
      }
      if (0.0 < dVar31) {
        iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
        uVar22 = *(uint *)(*(int *)(iVar7 + 8) + iVar8 * 4);
        iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
        if (*(int *)(*(int *)(iVar7 + 0x30) + iVar8 * 4) == 0) {
          (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
          uVar23 = 0;
          iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
          *(undefined1 *)(*(int *)(iVar7 + 0x24) + iVar8) = uVar23;
          (**(code **)(**(int **)(iVar7 + 0xc) + 8))(*(int **)(iVar7 + 0xc),param_2);
          dVar31 = 0.0;
          iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
          *(float *)(*(int *)(iVar7 + 0x1c) + iVar8 * 4) = (float)dVar31;
        }
        else {
          iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
          uVar19 = (ulonglong)*(uint *)(*(int *)(iVar7 + 0x30) + iVar8 * 4);
          uVar3 = ZEXT48(local_100);
          iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
          dVar33 = 0.0;
          *(byte *)(*(int *)(iVar7 + 0x24) + iVar8) =
               (byte)((byte)(uVar19 - uVar3 >> 0x18) | (byte)(uVar3 - uVar19 >> 0x18)) >> 7;
          iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
          *(float *)(*(int *)(iVar7 + 0x1c) + iVar8 * 4) = (float)dVar33;
          if (local_100 != (int *)0x0) {
            (**(code **)(*local_100 + 4))();
          }
          this = *(BBPTakeCover **)(iVar7 + 0xc);
          iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
          piVar17 = *(int **)(*(int *)(iVar7 + 0x30) + iVar8 * 4);
          (**(code **)(*piVar17 + 0x10))(piVar17,&local_498);
          cVar18 = (**(code **)(*piVar17 + 0xc))(piVar17);
          if (cVar18 == '\0') {
            BBPTakeCover::init(this,pBVar20,(Pos3 *)&local_498,(Pos3 *)&local_4f8,uVar22);
          }
          else {
            BBPTakeCover::init(this,pBVar20,piVar17[1],(Pos3 *)&local_4f8,uVar22);
          }
          pfVar9 = (float *)(**(code **)(*local_f4 + 0x1c))();
          local_44c = local_494 - pfVar9[1];
          local_450 = local_498 - *pfVar9;
          local_448 = local_490 - pfVar9[2];
          dVar34 = (double)_sqrt((double)(local_448 * local_448 +
                                         local_450 * local_450 + local_44c * local_44c));
          dVar33 = 10.0;
          if (10.0 < (double)(float)dVar34) {
            dVar33 = (double)(float)dVar34;
          }
          _pAVar47 = (AIRadio *)(ulonglong)AIRadio::m_instance;
          uVar2 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
          dVar34 = (double)AIRadio::getMessageStrength(_pAVar47,0x29,uVar2);
          dVar34 = (double)(float)(dVar34 + 1.0);
          dVar33 = (double)SCurve::calculate((float)(dVar33 * 0.10000000149011612));
          dVar31 = (double)DecleiningSlopeCurve::calculate((float)dVar31);
          dVar31 = (double)(float)(local_120 *
                                  (double)(float)(dVar34 * (double)(float)(dVar31 * dVar33 -
                                                                          0.1899999976158142)));
          iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
          *(float *)(*(int *)(iVar7 + 0x1c) + iVar8 * 4) = (float)dVar31;
        }
      }
      else {
        cVar18 = (**(code **)(**(int **)(iVar7 + 0xc) + 4))(*(int **)(iVar7 + 0xc),param_2);
        if (cVar18 != '\0') {
          uVar23 = 1;
          iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
          *(undefined1 *)(*(int *)(iVar7 + 0x24) + iVar8) = uVar23;
          (**(code **)(**(int **)(iVar7 + 0xc) + 8))(*(int **)(iVar7 + 0xc),param_2);
        }
        uVar23 = 0;
        iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
        dVar31 = 0.0;
        *(undefined1 *)(*(int *)(iVar7 + 0x24) + iVar8) = uVar23;
        iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
        *(float *)(*(int *)(iVar7 + 0x1c) + iVar8 * 4) = (float)dVar31;
        if (local_100 != (int *)0x0) {
          (**(code **)(*local_100 + 4))();
        }
        dVar31 = 0.0;
        iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
        *(float *)(*(int *)(iVar7 + 0x1c) + iVar8 * 4) = (float)dVar31;
      }
    }
  }
LAB_006d5e98:
  FUN_007a44e4(dVar31);
  return;
}


