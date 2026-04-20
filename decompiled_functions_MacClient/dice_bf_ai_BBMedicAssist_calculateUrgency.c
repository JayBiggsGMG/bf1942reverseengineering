/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBMedicAssist::calculateUrgency
 * Entry: 006ce268
 * Naming: semantic
 */


/* dice::bf::ai::BBMedicAssist::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

void dice::bf::ai::BBMedicAssist::calculateUrgency
               (undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  ulong uVar4;
  bool bVar5;
  AIRadio *pAVar6;
  int *piVar7;
  ulonglong uVar8;
  int iVar15;
  int iVar16;
  int iVar17;
  char cVar28;
  ulonglong uVar9;
  ulonglong uVar10;
  float *pfVar18;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  uint *puVar21;
  undefined8 uVar14;
  Pos3 *pPVar22;
  int iVar23;
  int iVar24;
  undefined8 *puVar25;
  uint *puVar26;
  int *piVar27;
  Bot *pBVar30;
  float *pfVar31;
  longlong lVar29;
  undefined4 *puVar33;
  longlong lVar32;
  undefined4 *puVar36;
  longlong lVar34;
  longlong lVar35;
  void *pvVar37;
  byte bVar38;
  int *piVar39;
  uint uVar40;
  int *piVar41;
  ulonglong uVar42;
  undefined1 uVar43;
  ulonglong uVar44;
  double extraout_f1;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  uint local_360;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  undefined8 local_348;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  int local_31c;
  uint local_318;
  undefined4 local_314;
  float local_310;
  float local_30c;
  float local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  string asStack_2e0 [12];
  string asStack_2d4 [12];
  string asStack_2c8 [12];
  string asStack_2bc [12];
  string asStack_2b0 [12];
  string asStack_2a4 [12];
  Debug aDStack_298 [32];
  ostream aoStack_278 [120];
  Debug aDStack_200 [32];
  ostream aoStack_1e0 [120];
  Debug aDStack_168 [32];
  ostream aoStack_148 [120];
  int local_d0;
  void *pvVar19;
  void *pvVar20;
  
  iVar15 = FUN_007a44a8();
  pBVar30 = (Bot *)param_2;
  if ((param_3 & 0xff) != 0) {
    dVar53 = extraout_f1;
    uVar9 = (**(code **)(*IAISettings::instance + 0x30))();
    piVar7 = IAIPathfinding::instance;
    piVar27 = IAIEnvironment::instance;
    local_328 = 0.0;
    local_324 = 0.0;
    local_320 = 0.0;
    local_358 = 0.0;
    local_354 = 0.0;
    local_d0 = -1;
    uVar10 = (**(code **)(*(int *)pBVar30 + 0xd0))(param_2);
    if (((uVar10 & 0xffff) == 0) ||
       (puVar21 = (uint *)(*informationManager + (int)(((uVar10 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar10 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar21 + 1))) {
      uVar10 = 0;
    }
    else {
      uVar10 = (ulonglong)*puVar21;
    }
    piVar39 = (int *)uVar10;
    pfVar18 = (float *)(**(code **)(*piVar39 + 0x1c))(uVar10);
    if (((piVar39[1] & 0x40U) == 0) && ((piVar39[1] & 0x10U) == 0)) {
      dVar45 = (double)(**(code **)(*piVar27 + 0xb4))((double)*pfVar18,(double)pfVar18[2],piVar27);
      dVar46 = (double)(**(code **)(*piVar27 + 0x9c))((double)*pfVar18,(double)pfVar18[2],piVar27);
      if (0.75 < (float)(dVar45 - dVar46)) {
        uVar43 = 1;
        iVar16 = (**(code **)(*(int *)pBVar30 + 0xe0))(param_2);
        *(undefined1 *)(*(int *)(iVar15 + 0x24) + iVar16) = uVar43;
        (**(code **)(*(int *)pBVar30 + 0x7c))(param_2,0xffffffffffffffff);
        (**(code **)(**(int **)(iVar15 + 0xc) + 8))(*(int **)(iVar15 + 0xc),param_2);
        dVar53 = 0.0;
        iVar16 = (**(code **)(*(int *)pBVar30 + 0xe0))(param_2);
        *(float *)(*(int *)(iVar15 + 0x1c) + iVar16 * 4) = (float)dVar53;
        goto LAB_006cf1cc;
      }
    }
    if (uVar10 == 0xffffffffffffffdc) {
      iVar16 = 0;
    }
    else {
      iVar16 = piVar39[0xb];
    }
    if (iVar16 == 0) {
      uVar42 = 0xfffffffffffffffe;
    }
    else {
      piVar41 = *(int **)(*(int *)(iVar16 + 4) + 0x20);
      iVar17 = (**(code **)(*piVar41 + 0x98))(piVar41,2);
      uVar42 = (ulonglong)*(uint *)(*(int *)(iVar17 + 0x14) + 4);
    }
    uVar4 = (ulong)((uVar9 & 0xffffffff) << 2);
    pvVar19 = operator_new__(uVar4);
    lVar11 = (longlong)(int)pvVar19;
    if (lVar11 == 0) {
      std::string::string(asStack_2e0,"");
      std::string::string(asStack_2d4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_298,4,asStack_2e0,0,asStack_2d4);
      std::operator<<(aoStack_278,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_298);
      std::string::~string(asStack_2d4);
      std::string::~string(asStack_2e0);
    }
    pvVar20 = operator_new__(uVar4);
    lVar12 = (longlong)(int)pvVar20;
    if (lVar12 == 0) {
      std::string::string(asStack_2c8,"");
      std::string::string(asStack_2bc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_200,4,asStack_2c8,0,asStack_2bc);
      std::operator<<(aoStack_1e0,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_200);
      std::string::~string(asStack_2bc);
      std::string::~string(asStack_2c8);
    }
    pvVar20 = operator_new__(uVar4);
    lVar13 = (longlong)(int)pvVar20;
    if (lVar13 == 0) {
      std::string::string(asStack_2b0,"");
      std::string::string(asStack_2a4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_168,4,asStack_2b0,0,asStack_2a4);
      std::operator<<(aoStack_148,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_168);
      std::string::~string(asStack_2a4);
      std::string::~string(asStack_2b0);
    }
    iVar17 = (int)uVar9;
    uVar8 = 0;
    if (0 < iVar17) {
      if (8 < iVar17) {
        bVar5 = false;
        if ((-1 < iVar17) && (iVar17 < 0x7fffffff)) {
          bVar5 = true;
        }
        if ((bVar5) &&
           (uVar44 = (uVar9 - 1 << 0x20) >> 0x23, lVar29 = lVar13, lVar32 = lVar12, lVar34 = lVar11,
           0 < iVar17 + -8)) {
          do {
            puVar36 = (undefined4 *)lVar34;
            *puVar36 = 0xffffffff;
            uVar8 = uVar8 + 8;
            puVar33 = (undefined4 *)lVar32;
            *puVar33 = 0;
            pfVar31 = (float *)lVar29;
            *pfVar31 = 0.0;
            puVar36[1] = 0xffffffff;
            puVar33[1] = 0;
            pfVar31[1] = 0.0;
            puVar36[2] = 0xffffffff;
            puVar33[2] = 0;
            pfVar31[2] = 0.0;
            puVar36[3] = 0xffffffff;
            puVar33[3] = 0;
            pfVar31[3] = 0.0;
            puVar36[4] = 0xffffffff;
            puVar33[4] = 0;
            pfVar31[4] = 0.0;
            puVar36[5] = 0xffffffff;
            puVar33[5] = 0;
            pfVar31[5] = 0.0;
            puVar36[6] = 0xffffffff;
            puVar33[6] = 0;
            pfVar31[6] = 0.0;
            puVar36[7] = 0xffffffff;
            lVar34 = lVar34 + 0x20;
            puVar33[7] = 0;
            lVar32 = lVar32 + 0x20;
            pfVar31[7] = 0.0;
            lVar29 = lVar29 + 0x20;
            uVar44 = uVar44 - 1;
          } while (uVar44 != 0);
        }
      }
      lVar32 = (uVar8 & 0x3fffffff) * 4;
      lVar29 = uVar9 - uVar8;
      lVar35 = lVar11 + lVar32;
      lVar34 = lVar12 + lVar32;
      lVar32 = lVar13 + lVar32;
      if ((int)uVar8 < iVar17) {
        do {
          *(undefined4 *)lVar35 = 0xffffffff;
          lVar35 = lVar35 + 4;
          *(undefined4 *)lVar34 = 0;
          lVar34 = lVar34 + 4;
          *(float *)lVar32 = 0.0;
          lVar32 = lVar32 + 4;
          lVar29 = lVar29 + -1;
        } while (lVar29 != 0);
      }
    }
    if (uVar10 == 0xffffffffffffffdc) {
      piVar39 = (int *)0x0;
    }
    else {
      piVar39 = (int *)piVar39[0xd];
    }
    puVar21 = (uint *)(**(code **)(*piVar39 + 0x20))();
    local_31c = 0;
    local_318 = 0;
    local_314 = 0;
    local_360 = local_360 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
              (&local_31c,(ulonglong)*puVar21,
               (ulonglong)*puVar21 + ((ulonglong)puVar21[1] & 0x3fffffff) * 4,local_360);
    iVar23 = 0;
    for (uVar40 = 0; uVar40 < local_318; uVar40 = uVar40 + 1) {
      if ((((*(int *)(local_31c + iVar23) != 0) &&
           (cVar28 = WeaponTemplate::getHealing
                               (*(WeaponTemplate **)(*(int *)(local_31c + iVar23) + 0xc)),
           cVar28 != '\0')) &&
          (iVar24 = (**(code **)(**(int **)(local_31c + iVar23) + 0x28))(), 1 < iVar24)) &&
         (iVar24 = 0, lVar29 = lVar13, lVar32 = lVar11, lVar34 = lVar12, uVar10 = uVar9, 0 < iVar17)
         ) {
        do {
          if (*(int *)lVar34 <
              *(int *)(*(int *)(*(int *)(*(int *)(local_31c + iVar23) + 0xc) + 0x3c) + iVar24)) {
            *(uint *)lVar32 = uVar40;
            *(int *)lVar34 =
                 *(int *)(*(int *)(*(int *)(*(int *)(local_31c + iVar23) + 0xc) + 0x3c) + iVar24);
            fVar1 = *(float *)(*(int *)(*(int *)(local_31c + iVar23) + 0xc) + 0x1c);
            *(float *)lVar29 = fVar1 * fVar1;
          }
          iVar24 = iVar24 + 4;
          lVar34 = lVar34 + 4;
          lVar32 = lVar32 + 4;
          lVar29 = lVar29 + 4;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      iVar23 = iVar23 + 4;
    }
    dVar45 = 0.0;
    uVar40 = 0;
    if (*(int *)(iVar15 + 0x34) != 0) {
      *(undefined4 *)(iVar15 + 0x34) = 0;
    }
    dVar46 = dVar45;
    (**(code **)(*piVar27 + 0xc))(piVar27,iVar15 + 0x30,pfVar18,param_2);
    pAVar6 = AIRadio::m_instance;
    uVar9 = 0;
    uVar14 = (**(code **)(*(int *)pBVar30 + 0xe0))(param_2);
    dVar47 = (double)AIRadio::getMessageStrength(pAVar6,0x28,uVar14);
    pAVar6 = AIRadio::m_instance;
    dVar47 = (double)(float)(dVar47 + 1.0);
    uVar14 = (**(code **)(*(int *)pBVar30 + 0xe0))(param_2);
    dVar48 = (double)AIRadio::getMessageStrength(pAVar6,0x36,uVar14);
    dVar54 = 1.0;
    dVar57 = 0.0;
    dVar48 = (double)(float)(dVar48 + 1.0);
    dVar55 = 0.949999988079071;
    dVar56 = 0.707099974155426;
    for (puVar21 = *(uint **)(iVar15 + 0x30); pvVar37 = (void *)lVar12,
        puVar21 != (uint *)(*(int *)(iVar15 + 0x30) + *(int *)(iVar15 + 0x34) * 4);
        puVar21 = puVar21 + 1) {
      uVar2 = *puVar21;
      if (((uVar2 & 0xffff) == 0) ||
         (puVar26 = (uint *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
         uVar2 >> 0x10 != (uint)*(ushort *)(puVar26 + 1))) {
        uVar10 = 0;
      }
      else {
        uVar10 = (ulonglong)*puVar26;
      }
      if ((uVar10 != 0) && (piVar39 = (int *)uVar10, (piVar39[4] & 1U) != 0)) {
        if (uVar10 == 0xffffffffffffffdc) {
          piVar41 = (int *)0x0;
        }
        else {
          piVar41 = (int *)piVar39[9];
        }
        iVar17 = (**(code **)(*piVar41 + 0x40))(piVar41);
        iVar17 = iVar17 * 4;
        if (((*(int *)((int)pvVar19 + iVar17) != -1) &&
            (dVar49 = (double)(**(code **)(*piVar41 + 0x14))(piVar41), dVar49 < dVar55)) &&
           (dVar57 < dVar49)) {
          pPVar22 = (Pos3 *)(**(code **)(*piVar39 + 0x1c))(uVar10);
          (**(code **)(*piVar27 + 0xa8))
                    ((double)*(float *)pPVar22,(double)*(float *)(pPVar22 + 8),piVar27);
          iVar23 = (**(code **)(*piVar39 + 0x28))(uVar10);
          if (dVar56 <= (double)(*(float *)(iVar23 + 0x18) * local_320 +
                                *(float *)(iVar23 + 0x10) * local_328 +
                                *(float *)(iVar23 + 0x14) * local_324)) {
            if (uVar10 == 0xffffffffffffffdc) {
              iVar23 = 0;
            }
            else {
              iVar23 = piVar39[0xc];
            }
            piVar3 = *(int **)(*(int *)(iVar23 + 4) + 0x20);
            iVar24 = (**(code **)(*piVar3 + 0x98))(piVar3,3);
            if (*(char *)(*(int *)(iVar24 + 8) + 0x17) == '\0') {
              local_30c = *(float *)(pPVar22 + 4) - pfVar18[1];
              local_310 = *(float *)pPVar22 - *pfVar18;
              local_308 = *(float *)(pPVar22 + 8) - pfVar18[2];
              if (local_308 * local_308 + local_310 * local_310 + local_30c * local_30c <=
                  *(float *)((int)pvVar20 + iVar17)) {
LAB_006cee1c:
                cVar28 = (**(code **)(*(int *)pBVar30 + 0x74))(param_2,*(undefined1 *)(iVar15 + 4));
                if (((cVar28 == '\0') ||
                    (cVar28 = (**(code **)(*(int *)pBVar30 + 0x70))(param_2), cVar28 == '\0')) ||
                   (puVar26 = (uint *)(**(code **)(*(int *)pBVar30 + 0x50))
                                                (param_2,*(undefined1 *)(iVar15 + 4)),
                   *puVar26 <= uVar40)) {
LAB_006cef78:
                  local_2e8 = *(float *)(pPVar22 + 4) - pfVar18[1];
                  local_2ec = *(float *)pPVar22 - *pfVar18;
                  local_2e4 = *(float *)(pPVar22 + 8) - pfVar18[2];
                  dVar50 = (double)_sqrt((double)(local_2e4 * local_2e4 +
                                                 local_2ec * local_2ec + local_2e8 * local_2e8));
                  dVar50 = (double)(float)dVar50;
                  dVar51 = (double)(float)piVar39[5];
                  dVar49 = (double)SCurve::calculate((float)dVar49);
                  dVar49 = (double)(float)(dVar51 / (double)(float)(dVar49 * dVar50));
                  dVar45 = dVar45 + dVar49;
                }
                else {
                  iVar23 = (**(code **)(*(int *)pBVar30 + 0x50))
                                     (param_2,*(undefined1 *)(iVar15 + 4));
                  iVar17 = (**(code **)(*(int *)pBVar30 + 0x50))
                                     (param_2,*(undefined1 *)(iVar15 + 4));
                  for (iVar17 = *(int *)(iVar17 + 8);
                      (iVar17 != iVar23 + 4 && (*puVar21 != *(uint *)(iVar17 + 8)));
                      iVar17 = *(int *)(iVar17 + 4)) {
                  }
                  iVar23 = (**(code **)(*(int *)pBVar30 + 0x50))
                                     (param_2,*(undefined1 *)(iVar15 + 4));
                  if (iVar23 + 4 == iVar17) goto LAB_006cef78;
                  uVar40 = uVar40 + 1;
                  local_2f4 = *(float *)(pPVar22 + 4) - pfVar18[1];
                  local_2f8 = *(float *)pPVar22 - *pfVar18;
                  local_2f0 = *(float *)(pPVar22 + 8) - pfVar18[2];
                  dVar50 = (double)_sqrt((double)(local_2f0 * local_2f0 +
                                                 local_2f8 * local_2f8 + local_2f4 * local_2f4));
                  dVar50 = (double)(float)dVar50;
                  iVar17 = (**(code **)(*(int *)pBVar30 + 0xe4))(param_2);
                  dVar52 = (double)*(float *)(iVar17 + 8);
                  dVar51 = (double)(float)piVar39[5];
                  dVar49 = (double)SCurve::calculate((float)dVar49);
                  dVar49 = (double)((float)(dVar52 * dVar51) / (float)(dVar49 * dVar50));
                  dVar45 = dVar45 + dVar49;
                }
                dVar45 = (double)(float)dVar45;
                dVar50 = dVar48;
                if ((piVar39[1] & 0x400000U) != 0) {
                  dVar50 = dVar47;
                }
                dVar49 = (double)(float)(dVar49 * dVar50);
                if (dVar46 < dVar49) {
                  iVar17 = (**(code **)(*piVar41 + 0x40))(piVar41);
                  local_d0 = *(int *)((int)pvVar19 + iVar17 * 4);
                  uVar9 = (ulonglong)*puVar21;
                  dVar46 = dVar49;
                }
              }
              else if (iVar16 != 0) {
                piVar3 = *(int **)(*(int *)(iVar23 + 4) + 0x20);
                iVar23 = (**(code **)(*piVar3 + 0x98))(piVar3,3);
                if (*(char *)(*(int *)(iVar23 + 8) + 0x15) == '\0') {
                  ref2::pos3ToPos2XZ(pPVar22,(Pos2 *)&local_358);
                  local_330 = local_358;
                  local_32c = local_354;
                  cVar28 = (**(code **)(*piVar7 + 0x78))(piVar7,uVar42,&local_330);
                }
                else {
                  local_350 = (float)dVar57;
                  local_34c = (float)dVar57;
                  local_348 = CONCAT44((float)dVar57,(float)dVar57);
                  local_340 = (float)dVar57;
                  local_33c = (float)dVar57;
                  local_338 = (float)dVar57;
                  local_334 = (float)dVar57;
                  puVar25 = (undefined8 *)ref2::pos3ToPos2XZ(pPVar22,(Pos2 *)&local_350);
                  local_348 = *puVar25;
                  iVar23 = (**(code **)(*piVar39 + 0x28))(uVar10);
                  local_304 = *(undefined4 *)(iVar23 + 0x20);
                  local_300 = *(undefined4 *)(iVar23 + 0x24);
                  local_2fc = *(undefined4 *)(iVar23 + 0x28);
                  ref2::vec3ToVec2XZ((Vec3 *)&local_304,(Vec2 *)&local_338);
                  local_338 = -local_338;
                  local_334 = -local_334;
                  dVar50 = (double)(**(code **)(*piVar41 + 0x28))(piVar41);
                  fVar1 = (float)((double)(float)((double)*(float *)((int)pvVar20 + iVar17) + dVar50
                                                 ) - dVar54);
                  local_338 = local_338 * fVar1;
                  local_334 = local_334 * fVar1;
                  local_348 = CONCAT44(local_348._0_4_ + local_338,local_348._4_4_ + local_334);
                  cVar28 = (**(code **)(*piVar7 + 0x54))
                                     (piVar7,uVar42,&local_350,&local_348,&local_340);
                }
                if (cVar28 != '\0') goto LAB_006cee1c;
              }
            }
          }
        }
      }
    }
    cVar28 = (**(code **)(*(int *)pBVar30 + 0x74))(param_2,*(undefined1 *)(iVar15 + 4));
    if (((cVar28 != '\0') &&
        (cVar28 = (**(code **)(*(int *)pBVar30 + 0x70))(param_2), cVar28 != '\0')) &&
       (piVar27 = (int *)(**(code **)(*(int *)pBVar30 + 0x50))(param_2,*(undefined1 *)(iVar15 + 4)),
       *piVar27 == 0)) {
      iVar16 = (**(code **)(*(int *)pBVar30 + 0xe4))(param_2);
      dVar45 = (double)(float)(dVar45 * (double)*(float *)(iVar16 + 8));
    }
    operator_delete__(pvVar19);
    operator_delete__(pvVar20);
    operator_delete__(pvVar37);
    dVar45 = (double)DecleiningSlopeCurve::calculate((float)dVar45);
    dVar53 = (double)(float)(dVar53 * (double)(float)(dVar45 * 4.0));
    iVar16 = (**(code **)(*(int *)pBVar30 + 0xe0))(param_2);
    *(float *)(*(int *)(iVar15 + 0x1c) + iVar16 * 4) = (float)dVar53;
    iVar16 = (**(code **)(*(int *)pBVar30 + 0xe0))(param_2);
    uVar10 = (ulonglong)*(uint *)(*(int *)(iVar15 + 8) + iVar16 * 4);
    bVar38 = (byte)((byte)(uVar10 - uVar9 >> 0x18) | (byte)(uVar9 - uVar10 >> 0x18)) >> 7;
    iVar16 = (**(code **)(*(int *)pBVar30 + 0xe0))(param_2);
    *(byte *)(*(int *)(iVar15 + 0x24) + iVar16) = bVar38;
    iVar16 = (**(code **)(*(int *)pBVar30 + 0xe0))(param_2);
    *(int *)(*(int *)(iVar15 + 8) + iVar16 * 4) = (int)uVar9;
    iVar16 = (**(code **)(*(int *)pBVar30 + 0xe0))(param_2);
    BBPMedicAssist::init
              (*(BBPMedicAssist **)(iVar15 + 0xc),*(uint *)(*(int *)(iVar15 + 8) + iVar16 * 4),
               local_d0,pBVar30);
    iVar16 = (**(code **)(*(int *)pBVar30 + 0xe0))(param_2);
    dVar53 = (double)*(float *)(*(int *)(iVar15 + 0x1c) + iVar16 * 4);
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_31c);
    goto LAB_006cf1cc;
  }
  iVar16 = (**(code **)(*(int *)pBVar30 + 0xe0))(param_2);
  uVar40 = *(uint *)(*(int *)(iVar15 + 8) + iVar16 * 4);
  if (((uVar40 & 0xffff) == 0) ||
     (puVar33 = (undefined4 *)(*informationManager + ((uVar40 & 0xffff) - 1) * 8),
     uVar40 >> 0x10 != (uint)*(ushort *)(puVar33 + 1))) {
    piVar27 = (int *)0x0;
  }
  else {
    piVar27 = (int *)*puVar33;
  }
  if (piVar27 == (int *)0x0) {
LAB_006ce350:
    iVar16 = (**(code **)(*(int *)pBVar30 + 0xe0))(param_2);
    uVar43 = *(float *)(*(int *)(iVar15 + 0x1c) + iVar16 * 4) != 0.0;
    iVar16 = (**(code **)(*(int *)pBVar30 + 0xe0))(param_2);
    dVar53 = 0.0;
    *(undefined1 *)(*(int *)(iVar15 + 0x24) + iVar16) = uVar43;
    iVar16 = (**(code **)(*(int *)pBVar30 + 0xe0))(param_2);
    *(float *)(*(int *)(iVar15 + 0x1c) + iVar16 * 4) = (float)dVar53;
    (**(code **)(**(int **)(iVar15 + 0xc) + 8))(*(int **)(iVar15 + 0xc),param_2);
  }
  else {
    iVar16 = (**(code **)(*(int *)pBVar30 + 0xd8))(param_2);
    iVar17 = (**(code **)(*piVar27 + 0x30))(piVar27);
    if (iVar17 != iVar16) goto LAB_006ce350;
    uVar43 = 0;
    iVar16 = (**(code **)(*(int *)pBVar30 + 0xe0))(param_2);
    *(undefined1 *)(*(int *)(iVar15 + 0x24) + iVar16) = uVar43;
    cVar28 = (**(code **)(**(int **)(iVar15 + 0xc) + 4))(*(int **)(iVar15 + 0xc),param_2);
    if (cVar28 == '\0') {
      dVar53 = 0.0;
      iVar16 = (**(code **)(*(int *)pBVar30 + 0xe0))(param_2);
      *(float *)(*(int *)(iVar15 + 0x1c) + iVar16 * 4) = (float)dVar53;
    }
  }
  iVar16 = (**(code **)(*(int *)pBVar30 + 0xe0))(param_2);
  dVar53 = (double)*(float *)(*(int *)(iVar15 + 0x1c) + iVar16 * 4);
LAB_006cf1cc:
  FUN_007a44f4(dVar53);
  return;
}


