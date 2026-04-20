/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAIMap::update
 * Entry: 006162d8
 * Naming: semantic
 */


/* dice::bf::ai::SAIMap::update(dice::bf::ai::SAI*, float) */

undefined8 __thiscall dice::bf::ai::SAIMap::update(SAIMap *this,SAI *param_1,float param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  void *pvVar9;
  int *piVar10;
  ulonglong uVar8;
  char cVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  Information *pIVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined1 auStack_1d0 [4];
  undefined **local_1cc;
  undefined **local_1c8;
  string asStack_1c4 [12];
  string asStack_1b8 [12];
  string asStack_1ac [12];
  string asStack_1a0 [16];
  Debug aDStack_190 [32];
  ostream aoStack_170 [120];
  Debug aDStack_f8 [32];
  ostream aoStack_d8 [216];
  
  dVar25 = (double)param_2;
  uVar12 = ZEXT48("dot.tga");
  if (DAT_00a93638 == '\0') {
    PerformanceCounter::PerformanceCounter((PerformanceCounter *)&DAT_00a93630);
    DAT_00a93638 = '\x01';
  }
  PerformanceCounter::getFrequency();
  dVar24 = (double)FUN_007a4988();
  lVar6 = FUN_007a4ae4((double)(float)(dVar25 * dVar24));
  uVar13 = uVar12;
  lVar7 = PerformanceCounter::getCount();
  uVar20 = uVar12 + uVar13;
  uVar21 = lVar6 + lVar7 + (ulonglong)CARRY8(uVar12,uVar13);
  uVar19 = **(uint **)(this + 0x88);
  uVar12 = (ulonglong)(LZCOUNT(*(undefined4 *)(this + 0x40)) << 0x20) >> 0x25;
  if (0x18 < uVar19) {
    return 0;
  }
  uVar5 = (uint)LZCOUNT(*(undefined4 *)(this + 0x40));
  uVar22 = uVar5 >> 5;
  piVar14 = (int *)uVar21;
  switch(uVar19) {
  case 0:
    (*(uint **)(this + 0x88))[1] = 0;
    **(undefined4 **)(this + 0x88) = 1;
    break;
  case 2:
    goto switchD_006163b4_caseD_2;
  case 3:
    goto switchD_006163b4_caseD_3;
  case 4:
    goto switchD_006163b4_caseD_4;
  case 5:
    goto switchD_006163b4_caseD_5;
  case 6:
    goto switchD_006163b4_caseD_6;
  case 7:
    goto switchD_006163b4_caseD_7;
  case 8:
    goto switchD_006163b4_caseD_8;
  case 9:
    goto switchD_006163b4_caseD_9;
  case 10:
    goto switchD_006163b4_caseD_a;
  case 0xb:
    goto switchD_006163b4_caseD_b;
  case 0xc:
    goto switchD_006163b4_caseD_c;
  case 0xd:
    goto switchD_006163b4_caseD_d;
  case 0xe:
    goto switchD_006163b4_caseD_e;
  case 0xf:
    goto switchD_006163b4_caseD_f;
  case 0x10:
    goto switchD_006163b4_caseD_10;
  case 0x11:
    goto switchD_006163b4_caseD_11;
  case 0x12:
    goto switchD_006163b4_caseD_12;
  case 0x13:
    goto switchD_006163b4_caseD_13;
  case 0x14:
    goto switchD_006163b4_caseD_14;
  case 0x15:
    goto switchD_006163b4_caseD_15;
  case 0x16:
    goto switchD_006163b4_caseD_16;
  case 0x17:
    goto switchD_006163b4_caseD_17;
  case 0x18:
    goto switchD_006163b4_caseD_18;
  }
  iVar15 = (uVar5 >> 5) * 4;
  dVar25 = 0.0;
  for (iVar16 = *(int *)(*(int *)(this + 0x88) + 4); iVar16 < *(int *)(this + 8);
      iVar16 = iVar16 + 1) {
    uVar8 = PerformanceCounter::getCount();
    if (uVar21 <= uVar8 && (ulonglong)(uVar13 < uVar20) <= uVar8 - uVar21) {
      *(int *)(*(int *)(this + 0x88) + 4) = iVar16;
      return 0;
    }
    for (iVar17 = 0; iVar17 < *(int *)(this + 4); iVar17 = iVar17 + 1) {
      TemperatureTree::reset
                ((TemperatureTree *)
                 (*(int *)(this + iVar15 + 0x78) + (iVar17 + *(int *)(this + 8) * iVar16) * 0x28));
      *(float *)((*(int **)(this + iVar15 + 0x44))[2] +
                (iVar17 + iVar16 * **(int **)(this + iVar15 + 0x44)) * 4) = (float)dVar25;
    }
  }
  uVar13 = ZEXT48(*(float **)(this + iVar15 + 0x2c));
  clearStates(this,*(float **)(this + iVar15 + 0x2c),*(float **)(this + iVar15 + 0x34));
  **(undefined4 **)(this + 0x88) = 2;
  *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
  uVar8 = PerformanceCounter::getCount();
  if (uVar8 < uVar21 || uVar8 - uVar21 < (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_2:
    dVar25 = 0.0;
    for (iVar16 = *(int *)(*(int *)(this + 0x88) + 4); iVar16 < *(int *)(this + 8);
        iVar16 = iVar16 + 1) {
      uVar8 = PerformanceCounter::getCount();
      if (uVar21 <= uVar8 && (ulonglong)(uVar13 < uVar20) <= uVar8 - uVar21) {
        *(int *)(*(int *)(this + 0x88) + 4) = iVar16;
        return 0;
      }
      for (lVar6 = 0; (int)lVar6 < *(int *)(this + 4); lVar6 = lVar6 + 1) {
        *(float *)((*(int **)(this + (uVar5 >> 5) * 4 + 0x5c))[2] +
                  (int)((lVar6 + (longlong)iVar16 *
                                 (longlong)**(int **)(this + (uVar5 >> 5) * 4 + 0x5c) & 0xffffffffU)
                       << 2)) = (float)dVar25;
        *(float *)((*(int **)(this + (uVar5 >> 5) * 4 + 100))[2] +
                  (int)((lVar6 + (longlong)iVar16 *
                                 (longlong)**(int **)(this + (uVar5 >> 5) * 4 + 100) & 0xffffffffU)
                       << 2)) = (float)dVar25;
      }
    }
    **(undefined4 **)(this + 0x88) = 3;
    *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
    uVar8 = PerformanceCounter::getCount();
    if (uVar8 < uVar21 || uVar8 - uVar21 < (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_3:
      piVar10 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))(IAIEnvironment::instance,0,1)
      ;
      (**(code **)(*piVar10 + 0x20))(piVar10,(ulonglong)*(uint *)(this + 0x88) + 8,0,0);
      piVar10 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))(IAIEnvironment::instance,0,0)
      ;
      uVar8 = (ulonglong)*(uint *)(this + 0x88) + 8;
      (**(code **)(*piVar10 + 0x20))(piVar10,uVar8,0,0);
      **(undefined4 **)(this + 0x88) = 4;
      *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
      uVar13 = PerformanceCounter::getCount();
      if (uVar13 < uVar21 || uVar13 - uVar21 < (ulonglong)(uVar8 < uVar20)) {
switchD_006163b4_caseD_4:
        piVar10 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                   (IAIEnvironment::instance,*(undefined4 *)this,1);
        local_1cc = &PTR_LAB_0094213c;
        (**(code **)(*piVar10 + 0x20))(piVar10,(ulonglong)*(uint *)(this + 0x88) + 8,0,&local_1cc);
        piVar10 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                   (IAIEnvironment::instance,*(undefined4 *)this,0);
        local_1c8 = &PTR_LAB_0094213c;
        uVar8 = (ulonglong)*(uint *)(this + 0x88) + 8;
        (**(code **)(*piVar10 + 0x20))(piVar10,uVar8,0,&local_1c8);
        **(undefined4 **)(this + 0x88) = 5;
        *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
        uVar13 = PerformanceCounter::getCount();
        if (uVar13 < uVar21 || uVar13 - uVar21 < (ulonglong)(uVar8 < uVar20)) {
switchD_006163b4_caseD_5:
          pvVar9 = operator_new__(*(int *)(this + 4) * *(int *)(this + 8));
          if (pvVar9 == (void *)0x0) {
            std::string::string(asStack_1c4,"");
            std::string::string(asStack_1b8,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_190,4,asStack_1c4,0,asStack_1b8);
            std::operator<<(aoStack_170,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_190);
            std::string::~string(asStack_1b8);
            std::string::~string(asStack_1c4);
          }
          uVar8 = 0;
          *(void **)(*(int *)(this + 0x88) + 0x14) = pvVar9;
          _memset(*(void **)(*(int *)(this + 0x88) + 0x14),0,*(int *)(this + 4) * *(int *)(this + 8)
                 );
          **(undefined4 **)(this + 0x88) = 6;
          *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
          uVar13 = PerformanceCounter::getCount();
          if (uVar13 < uVar21 || uVar13 - uVar21 < (ulonglong)(uVar8 < uVar20)) {
switchD_006163b4_caseD_6:
            pvVar9 = operator_new__(*(int *)(this + 4) * *(int *)(this + 8));
            if (pvVar9 == (void *)0x0) {
              std::string::string(asStack_1ac,"");
              std::string::string(asStack_1a0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f8,4,asStack_1ac,0,asStack_1a0)
              ;
              std::operator<<(aoStack_d8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_f8);
              std::string::~string(asStack_1a0);
              std::string::~string(asStack_1ac);
            }
            uVar13 = 0;
            *(void **)(*(int *)(this + 0x88) + 0x18) = pvVar9;
            _memset(*(void **)(*(int *)(this + 0x88) + 0x18),0,
                    *(int *)(this + 4) * *(int *)(this + 8));
            **(undefined4 **)(this + 0x88) = 7;
            *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
            uVar8 = PerformanceCounter::getCount();
            if (uVar8 < uVar21 || uVar8 - uVar21 < (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_7:
              dVar25 = 0.0;
              uVar19 = *(uint *)(*(int *)(this + 0x88) + 4);
              iVar16 = uVar19 << 2;
              for (; uVar19 < (uint)(*(undefined4 **)(this + 0x88))[3]; uVar19 = uVar19 + 1) {
                uVar8 = PerformanceCounter::getCount();
                if (uVar21 <= uVar8 && (ulonglong)(uVar13 < uVar20) <= uVar8 - uVar21) {
                  *(uint *)(*(int *)(this + 0x88) + 4) = uVar19;
                  return 0;
                }
                uVar13 = (ulonglong)*informationManager;
                uVar3 = *(uint *)(*(int *)(*(int *)(this + 0x88) + 8) + iVar16);
                if (((uVar3 & 0xffff) == 0) ||
                   (puVar4 = (undefined4 *)(*informationManager + ((uVar3 & 0xffff) - 1) * 8),
                   uVar3 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
                  pIVar18 = (Information *)0x0;
                }
                else {
                  pIVar18 = (Information *)*puVar4;
                }
                if (((pIVar18 != (Information *)0x0) && ((*(uint *)(pIVar18 + 4) & 0x1000000) == 0))
                   && (dVar24 = (double)(**(code **)(*(int *)pIVar18 + 0x18))(pIVar18),
                      dVar25 != dVar24)) {
                  updateInformation(this,pIVar18,param_1,uVar22);
                  uVar2 = *(undefined4 *)this;
                  piVar10 = (int *)(**(code **)(**(int **)(pIVar18 + 0x20) + 0x80))
                                             (*(int **)(pIVar18 + 0x20),auStack_1d0);
                  if (piVar10 == (int *)0x0) {
                    uVar8 = 0xffffffffffffffff;
                  }
                  else {
                    uVar8 = (**(code **)(*piVar10 + 0x58))(piVar10,uVar2);
                  }
                  uVar13 = 0;
                  if ((uVar8 & 0xffff) == 0) {
LAB_006169f8:
                    pIVar18 = (Information *)0x0;
                  }
                  else {
                    uVar13 = (ulonglong)*informationManager +
                             ((uVar8 & 0xffff) - 1 & 0x1fffffff) * 8;
                    if ((uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)((undefined4 *)uVar13 + 1))
                    goto LAB_006169f8;
                    pIVar18 = (Information *)*(undefined4 *)uVar13;
                  }
                  while (pIVar18 != (Information *)0x0) {
                    if (((*(uint *)(pIVar18 + 4) & 0x1000000) == 0) &&
                       (dVar24 = (double)(**(code **)(*(int *)pIVar18 + 0x18))(pIVar18),
                       dVar25 < dVar24)) {
                      updateInformation(this,pIVar18,param_1,uVar22);
                    }
                    uVar2 = *(undefined4 *)this;
                    piVar10 = (int *)(**(code **)(**(int **)(pIVar18 + 0x20) + 0x78))
                                               (*(int **)(pIVar18 + 0x20),auStack_1d0);
                    if (piVar10 == (int *)0x0) {
                      uVar8 = 0xffffffffffffffff;
                    }
                    else {
                      uVar8 = (**(code **)(*piVar10 + 0x58))(piVar10,uVar2);
                    }
                    uVar13 = 0;
                    if ((uVar8 & 0xffff) == 0) {
LAB_00616ab4:
                      pIVar18 = (Information *)0x0;
                    }
                    else {
                      uVar13 = (ulonglong)*informationManager +
                               ((uVar8 & 0xffff) - 1 & 0x1fffffff) * 8;
                      if ((uVar8 << 0x20) >> 0x30 !=
                          (ulonglong)*(ushort *)((undefined4 *)uVar13 + 1)) goto LAB_00616ab4;
                      pIVar18 = (Information *)*(undefined4 *)uVar13;
                    }
                  }
                }
                iVar16 = iVar16 + 4;
              }
              **(undefined4 **)(this + 0x88) = 8;
              *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
              if (*(int *)(*(int *)(this + 0x88) + 0xc) != 0) {
                *(undefined4 *)(*(int *)(this + 0x88) + 0xc) = 0;
              }
              uVar8 = PerformanceCounter::getCount();
              if (uVar8 < uVar21 || uVar8 - uVar21 < (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_8:
                uVar19 = uVar5 >> 5;
                for (iVar16 = *(int *)(*(int *)(this + 0x88) + 4); iVar16 < *(int *)(this + 8);
                    iVar16 = iVar16 + 1) {
                  uVar8 = PerformanceCounter::getCount();
                  if (uVar21 <= uVar8 && (ulonglong)(uVar13 < uVar20) <= uVar8 - uVar21) {
                    *(int *)(*(int *)(this + 0x88) + 4) = iVar16;
                    return 0;
                  }
                  for (lVar6 = 0; (int)lVar6 < *(int *)(this + 4); lVar6 = lVar6 + 1) {
                    uVar13 = (ulonglong)*(uint *)(this + uVar19 * 4 + 0x78);
                    puVar4 = (undefined4 *)
                             (((int)lVar6 + *(int *)(this + 8) * iVar16) * 0x28 +
                             *(uint *)(this + uVar19 * 4 + 0x78));
                    *(undefined4 *)
                     ((*(int **)(this + uVar19 * 4 + 0x4c))[2] +
                     (int)((lVar6 + (longlong)iVar16 *
                                    (longlong)**(int **)(this + uVar19 * 4 + 0x4c) & 0xffffffffU) <<
                          2)) = *puVar4;
                    *(undefined4 *)
                     ((*(int **)(this + uVar19 * 4 + 0x54))[2] +
                     (int)((lVar6 + (longlong)iVar16 *
                                    (longlong)**(int **)(this + uVar19 * 4 + 0x54) & 0xffffffffU) <<
                          2)) = puVar4[2];
                  }
                }
                **(undefined4 **)(this + 0x88) = 9;
                *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                uVar8 = PerformanceCounter::getCount();
                if (uVar8 < uVar21 || uVar8 - uVar21 < (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_9:
                  uVar13 = (ulonglong)*(uint *)(this + 0x6c);
                  cVar11 = ScalarMap::smooth(*(ScalarMap **)(this + (int)(uVar12 << 2) + 0x4c),
                                             uVar13,piVar14);
                  if (cVar11 != '\0') {
                    **(undefined4 **)(this + 0x88) = 10;
                    *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                    uVar8 = PerformanceCounter::getCount();
                    if (uVar8 < uVar21 || uVar8 - uVar21 < (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_a:
                      uVar13 = (ulonglong)*(uint *)(this + (int)(uVar12 << 2) + 0x4c);
                      cVar11 = ScalarMap::smooth(*(ScalarMap **)(this + 0x6c),uVar13,piVar14);
                      if (cVar11 != '\0') {
                        **(undefined4 **)(this + 0x88) = 0xb;
                        *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                        uVar8 = PerformanceCounter::getCount();
                        if (uVar8 < uVar21 || uVar8 - uVar21 < (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_b:
                          uVar13 = (ulonglong)*(uint *)(this + 0x6c);
                          cVar11 = ScalarMap::smooth(*(ScalarMap **)
                                                      (this + (int)(uVar12 << 2) + 0x54),uVar13,
                                                     piVar14);
                          if (cVar11 != '\0') {
                            **(undefined4 **)(this + 0x88) = 0xc;
                            *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                            uVar8 = PerformanceCounter::getCount();
                            if (uVar8 < uVar21 || uVar8 - uVar21 < (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_c:
                              uVar13 = (ulonglong)*(uint *)(this + (int)(uVar12 << 2) + 0x54);
                              cVar11 = ScalarMap::smooth(*(ScalarMap **)(this + 0x6c),uVar13,piVar14
                                                        );
                              if (cVar11 != '\0') {
                                **(undefined4 **)(this + 0x88) = 0xd;
                                *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                                uVar8 = PerformanceCounter::getCount();
                                if (uVar8 < uVar21 || uVar8 - uVar21 < (ulonglong)(uVar13 < uVar20))
                                {
switchD_006163b4_caseD_d:
                                  uVar13 = (ulonglong)*(uint *)(this + 0x6c);
                                  cVar11 = ScalarMap::smooth(*(ScalarMap **)
                                                              (this + (int)(uVar12 << 2) + 0x44),
                                                             uVar13,piVar14);
                                  if (cVar11 != '\0') {
                                    **(undefined4 **)(this + 0x88) = 0xe;
                                    *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                                    uVar8 = PerformanceCounter::getCount();
                                    if (uVar8 < uVar21 ||
                                        uVar8 - uVar21 < (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_e:
                                      uVar13 = (ulonglong)
                                               *(uint *)(this + (int)(uVar12 << 2) + 0x44);
                                      cVar11 = ScalarMap::smooth(*(ScalarMap **)(this + 0x6c),uVar13
                                                                 ,piVar14);
                                      if (cVar11 != '\0') {
                                        **(undefined4 **)(this + 0x88) = 0xf;
                                        *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                                        uVar8 = PerformanceCounter::getCount();
                                        if (uVar8 < uVar21 ||
                                            uVar8 - uVar21 < (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_f:
                                          uVar13 = (ulonglong)*(uint *)(this + 0x88);
                                          dVar26 = 0.0;
                                          uVar19 = uVar5 >> 5;
                                          dVar24 = -0.0010000000474974513;
                                          dVar25 = 0.0010000000474974513;
                                          for (iVar16 = *(int *)(*(uint *)(this + 0x88) + 4);
                                              iVar16 < *(int *)(this + 8); iVar16 = iVar16 + 1) {
                                            uVar8 = PerformanceCounter::getCount();
                                            if (uVar21 <= uVar8 &&
                                                (ulonglong)(uVar13 < uVar20) <= uVar8 - uVar21) {
                                              *(int *)(*(int *)(this + 0x88) + 4) = iVar16;
                                              return 0;
                                            }
                                            lVar6 = 0;
                                            while( true ) {
                                              if (*(int *)(this + 4) <= (int)lVar6) break;
                                              iVar15 = iVar16 * *(int *)(this + 4) + (int)lVar6;
                                              uVar13 = (longlong)iVar16 *
                                                       (longlong)
                                                       **(int **)(this + uVar19 * 4 + 0x44);
                                              cVar11 = *(char *)(*(int *)(*(int *)(this + 0x88) +
                                                                         0x14) + iVar15);
                                              cVar1 = *(char *)(*(int *)(*(int *)(this + 0x88) +
                                                                        0x18) + iVar15);
                                              iVar15 = *(int *)((*(int **)(this + *(int *)(this + 
                                                  0x40) * 4 + 0x70))[2] +
                                                  (int)((lVar6 + (longlong)iVar16 *
                                                                 (longlong)
                                                                 **(int **)(this + *(int *)(this + 
                                                  0x40) * 4 + 0x70) & 0xffffffffU) << 2));
                                              dVar23 = (double)*(float *)((*(int **)(this + uVar19 *
                                                                                            4 + 0x44
                                                                                    ))[2] +
                                                                         (int)((lVar6 + uVar13 &
                                                                               0xffffffff) << 2));
                                              if (iVar15 == 1) {
                                                if ((cVar11 == '\0') && (cVar1 == '\0')) {
                                                  if (dVar23 <= dVar24) {
                                                    *(undefined4 *)
                                                     ((*(int **)(this + uVar19 * 4 + 0x70))[2] +
                                                     (int)((lVar6 + (longlong)iVar16 *
                                                                    (longlong)
                                                                    **(int **)(this + uVar19 * 4 +
                                                                                      0x70) &
                                                           0xffffffffU) << 2)) = 1;
                                                  }
                                                  else {
                                                    *(undefined4 *)
                                                     ((*(int **)(this + uVar19 * 4 + 0x70))[2] +
                                                     (int)((lVar6 + (longlong)iVar16 *
                                                                    (longlong)
                                                                    **(int **)(this + uVar19 * 4 +
                                                                                      0x70) &
                                                           0xffffffffU) << 2)) = 2;
                                                  }
                                                }
                                                else if (dVar23 <= dVar26) {
                                                  *(undefined4 *)
                                                   ((*(int **)(this + uVar19 * 4 + 0x70))[2] +
                                                   (int)((lVar6 + (longlong)iVar16 *
                                                                  (longlong)
                                                                  **(int **)(this + uVar19 * 4 +
                                                                                    0x70) &
                                                         0xffffffffU) << 2)) = 1;
                                                }
                                                else if (cVar1 == '\0') {
                                                  *(undefined4 *)
                                                   ((*(int **)(this + uVar19 * 4 + 0x70))[2] +
                                                   (int)((lVar6 + (longlong)iVar16 *
                                                                  (longlong)
                                                                  **(int **)(this + uVar19 * 4 +
                                                                                    0x70) &
                                                         0xffffffffU) << 2)) = 0;
                                                }
                                                else {
                                                  *(undefined4 *)
                                                   ((*(int **)(this + uVar19 * 4 + 0x70))[2] +
                                                   (int)((lVar6 + (longlong)iVar16 *
                                                                  (longlong)
                                                                  **(int **)(this + uVar19 * 4 +
                                                                                    0x70) &
                                                         0xffffffffU) << 2)) = 1;
                                                }
                                              }
                                              else if (iVar15 < 1) {
                                                if (-1 < iVar15) {
                                                  if ((cVar11 == '\0') && (cVar1 == '\0')) {
                                                    if (dVar25 <= dVar23) {
                                                      *(undefined4 *)
                                                       ((*(int **)(this + uVar19 * 4 + 0x70))[2] +
                                                       (int)((lVar6 + (longlong)iVar16 *
                                                                      (longlong)
                                                                      **(int **)(this + uVar19 * 4 +
                                                                                        0x70) &
                                                             0xffffffffU) << 2)) = 0;
                                                    }
                                                    else {
                                                      *(undefined4 *)
                                                       ((*(int **)(this + uVar19 * 4 + 0x70))[2] +
                                                       (int)((lVar6 + (longlong)iVar16 *
                                                                      (longlong)
                                                                      **(int **)(this + uVar19 * 4 +
                                                                                        0x70) &
                                                             0xffffffffU) << 2)) = 2;
                                                    }
                                                  }
                                                  else if (dVar26 <= dVar23) {
                                                    *(undefined4 *)
                                                     ((*(int **)(this + uVar19 * 4 + 0x70))[2] +
                                                     (int)((lVar6 + (longlong)iVar16 *
                                                                    (longlong)
                                                                    **(int **)(this + uVar19 * 4 +
                                                                                      0x70) &
                                                           0xffffffffU) << 2)) = 0;
                                                  }
                                                  else if (cVar11 == '\0') {
                                                    *(undefined4 *)
                                                     ((*(int **)(this + uVar19 * 4 + 0x70))[2] +
                                                     (int)((lVar6 + (longlong)iVar16 *
                                                                    (longlong)
                                                                    **(int **)(this + uVar19 * 4 +
                                                                                      0x70) &
                                                           0xffffffffU) << 2)) = 1;
                                                  }
                                                  else {
                                                    *(undefined4 *)
                                                     ((*(int **)(this + uVar19 * 4 + 0x70))[2] +
                                                     (int)((lVar6 + (longlong)iVar16 *
                                                                    (longlong)
                                                                    **(int **)(this + uVar19 * 4 +
                                                                                      0x70) &
                                                           0xffffffffU) << 2)) = 0;
                                                  }
                                                }
                                              }
                                              else if (iVar15 < 3) {
                                                if (dVar23 <= dVar26) {
                                                  if (dVar26 <= dVar23) {
                                                    *(undefined4 *)
                                                     ((*(int **)(this + uVar19 * 4 + 0x70))[2] +
                                                     (int)((lVar6 + (longlong)iVar16 *
                                                                    (longlong)
                                                                    **(int **)(this + uVar19 * 4 +
                                                                                      0x70) &
                                                           0xffffffffU) << 2)) = 2;
                                                  }
                                                  else if (cVar11 == '\0') {
                                                    *(undefined4 *)
                                                     ((*(int **)(this + uVar19 * 4 + 0x70))[2] +
                                                     (int)((lVar6 + (longlong)iVar16 *
                                                                    (longlong)
                                                                    **(int **)(this + uVar19 * 4 +
                                                                                      0x70) &
                                                           0xffffffffU) << 2)) = 1;
                                                  }
                                                  else {
                                                    *(undefined4 *)
                                                     ((*(int **)(this + uVar19 * 4 + 0x70))[2] +
                                                     (int)((lVar6 + (longlong)iVar16 *
                                                                    (longlong)
                                                                    **(int **)(this + uVar19 * 4 +
                                                                                      0x70) &
                                                           0xffffffffU) << 2)) = 2;
                                                  }
                                                }
                                                else if (cVar1 == '\0') {
                                                  *(undefined4 *)
                                                   ((*(int **)(this + uVar19 * 4 + 0x70))[2] +
                                                   (int)((lVar6 + (longlong)iVar16 *
                                                                  (longlong)
                                                                  **(int **)(this + uVar19 * 4 +
                                                                                    0x70) &
                                                         0xffffffffU) << 2)) = 0;
                                                }
                                                else {
                                                  *(undefined4 *)
                                                   ((*(int **)(this + uVar19 * 4 + 0x70))[2] +
                                                   (int)((lVar6 + (longlong)iVar16 *
                                                                  (longlong)
                                                                  **(int **)(this + uVar19 * 4 +
                                                                                    0x70) &
                                                         0xffffffffU) << 2)) = 2;
                                                }
                                              }
                                              lVar6 = lVar6 + 1;
                                            }
                                          }
                                          **(undefined4 **)(this + 0x88) = 0x10;
                                          *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                                          uVar8 = PerformanceCounter::getCount();
                                          if (uVar8 < uVar21 ||
                                              uVar8 - uVar21 < (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_10:
                                            for (iVar16 = *(int *)(*(int *)(this + 0x88) + 4);
                                                iVar16 < *(int *)(this + 8); iVar16 = iVar16 + 1) {
                                              uVar8 = PerformanceCounter::getCount();
                                              if (uVar21 <= uVar8 &&
                                                  (ulonglong)(uVar13 < uVar20) <= uVar8 - uVar21) {
                                                *(int *)(*(int *)(this + 0x88) + 4) = iVar16;
                                                return 0;
                                              }
                                              for (iVar15 = 0; iVar15 < *(int *)(this + 4);
                                                  iVar15 = iVar15 + 1) {
                                                uVar13 = (ulonglong)
                                                         *(uint *)(this + (uVar5 >> 5) * 4 + 0x78);
                                                *(undefined4 *)
                                                 ((*(int **)(this + (uVar5 >> 5) * 4 + 0x80))[2] +
                                                 (iVar15 + iVar16 * **(int **)(this + (uVar5 >> 5) *
                                                                                      4 + 0x80)) * 4
                                                 ) = *(undefined4 *)
                                                      (*(uint *)(this + (uVar5 >> 5) * 4 + 0x78) +
                                                       (iVar15 + *(int *)(this + 8) * iVar16) * 0x28
                                                      + 0x14);
                                              }
                                            }
                                            **(undefined4 **)(this + 0x88) = 0x11;
                                            *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                                            uVar8 = PerformanceCounter::getCount();
                                            if (uVar8 < uVar21 ||
                                                uVar8 - uVar21 < (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_11:
                                              uVar13 = (ulonglong)*(uint *)(this + 0x6c);
                                              cVar11 = ScalarMap::smooth(*(ScalarMap **)
                                                                          (this + (int)(uVar12 << 2)
                                                                                  + 0x80),uVar13,
                                                                         piVar14);
                                              if (cVar11 != '\0') {
                                                **(undefined4 **)(this + 0x88) = 0x12;
                                                *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                                                uVar8 = PerformanceCounter::getCount();
                                                if (uVar8 < uVar21 ||
                                                    uVar8 - uVar21 < (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_12:
                                                  uVar13 = (ulonglong)
                                                           *(uint *)(this + (int)(uVar12 << 2) +
                                                                            0x80);
                                                  cVar11 = ScalarMap::smooth(*(ScalarMap **)
                                                                              (this + 0x6c),uVar13,
                                                                             piVar14);
                                                  if (cVar11 != '\0') {
                                                    **(undefined4 **)(this + 0x88) = 0x13;
                                                    *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                                                    uVar8 = PerformanceCounter::getCount();
                                                    if (uVar8 < uVar21 ||
                                                        uVar8 - uVar21 <
                                                        (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_13:
                                                      uVar13 = (ulonglong)*(uint *)(this + 0x6c);
                                                      cVar11 = ScalarMap::smooth(*(ScalarMap **)
                                                                                  (this + (int)(
                                                  uVar12 << 2) + 0x5c),uVar13,piVar14);
                                                  if (cVar11 != '\0') {
                                                    **(undefined4 **)(this + 0x88) = 0x14;
                                                    *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                                                    uVar8 = PerformanceCounter::getCount();
                                                    if (uVar8 < uVar21 ||
                                                        uVar8 - uVar21 <
                                                        (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_14:
                                                      uVar13 = (ulonglong)
                                                               *(uint *)(this + (int)(uVar12 << 2) +
                                                                                0x5c);
                                                      cVar11 = ScalarMap::smooth(*(ScalarMap **)
                                                                                  (this + 0x6c),
                                                                                 uVar13,piVar14);
                                                      if (cVar11 != '\0') {
                                                        **(undefined4 **)(this + 0x88) = 0x15;
                                                        *(undefined4 *)(*(int *)(this + 0x88) + 4) =
                                                             0;
                                                        uVar8 = PerformanceCounter::getCount();
                                                        if (uVar8 < uVar21 ||
                                                            uVar8 - uVar21 <
                                                            (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_15:
                                                          uVar13 = (ulonglong)*(uint *)(this + 0x6c)
                                                          ;
                                                          cVar11 = ScalarMap::smooth(*(ScalarMap **)
                                                                                      (this + (int)(
                                                  uVar12 << 2) + 100),uVar13,piVar14);
                                                  if (cVar11 != '\0') {
                                                    **(undefined4 **)(this + 0x88) = 0x16;
                                                    *(undefined4 *)(*(int *)(this + 0x88) + 4) = 0;
                                                    uVar8 = PerformanceCounter::getCount();
                                                    if (uVar8 < uVar21 ||
                                                        uVar8 - uVar21 <
                                                        (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_16:
                                                      uVar12 = (ulonglong)
                                                               *(uint *)(this + (int)(uVar12 << 2) +
                                                                                100);
                                                      cVar11 = ScalarMap::smooth(*(ScalarMap **)
                                                                                  (this + 0x6c),
                                                                                 uVar12,piVar14);
                                                      if (cVar11 != '\0') {
                                                        **(undefined4 **)(this + 0x88) = 0x17;
                                                        *(undefined4 *)(*(int *)(this + 0x88) + 4) =
                                                             0;
                                                        uVar13 = PerformanceCounter::getCount();
                                                        if (uVar13 < uVar21 ||
                                                            uVar13 - uVar21 <
                                                            (ulonglong)(uVar12 < uVar20)) {
switchD_006163b4_caseD_17:
                                                          uVar13 = (ulonglong)
                                                                   *(uint *)(this + (uVar5 >> 5) * 4
                                                                                    + 0x2c);
                                                          (**(code **)(*(int *)param_1 + 0x3c))
                                                                    (param_1,uVar13,
                                                                     *(undefined4 *)
                                                                      (this + (uVar5 >> 5) * 4 +
                                                                              0x34));
                                                          **(undefined4 **)(this + 0x88) = 0x18;
                                                          *(undefined4 *)(*(int *)(this + 0x88) + 4)
                                                               = 0;
                                                          uVar12 = PerformanceCounter::getCount();
                                                          if (uVar12 < uVar21 ||
                                                              uVar12 - uVar21 <
                                                              (ulonglong)(uVar13 < uVar20)) {
switchD_006163b4_caseD_18:
                                                            operator_delete__(*(void **)(*(int *)(
                                                  this + 0x88) + 0x14));
                                                  operator_delete__(*(void **)(*(int *)(this + 0x88)
                                                                              + 0x18));
                                                  **(undefined4 **)(this + 0x88) = 0;
                                                  *(uint *)(this + 0x40) = uVar22;
                                                  return 1;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}


