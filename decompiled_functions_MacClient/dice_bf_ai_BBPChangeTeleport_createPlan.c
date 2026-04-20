/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPChangeTeleport::createPlan
 * Entry: 0067fd2c
 * Naming: semantic
 */


/* dice::bf::ai::BBPChangeTeleport::createPlan(dice::bf::ai::Bot*) */

ulonglong __thiscall
dice::bf::ai::BBPChangeTeleport::createPlan(BBPChangeTeleport *this,Bot *param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  ulonglong uVar6;
  int iVar12;
  int *piVar13;
  BAPContext *pBVar14;
  BAPCombinerParallel *pBVar15;
  BAPICChangeVehicle *this_00;
  BAPATrigger *pBVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined8 uVar7;
  void *pvVar19;
  longlong lVar8;
  BAPCondition *pBVar20;
  undefined4 *puVar22;
  undefined8 uVar21;
  uint uVar23;
  longlong lVar24;
  string asStack_7e0 [12];
  string asStack_7d4 [12];
  string asStack_7c8 [12];
  string asStack_7bc [12];
  string asStack_7b0 [12];
  string asStack_7a4 [12];
  string asStack_798 [12];
  string asStack_78c [12];
  string asStack_780 [12];
  string asStack_774 [12];
  string asStack_768 [12];
  string asStack_75c [12];
  string asStack_750 [12];
  string asStack_744 [12];
  string asStack_738 [12];
  string asStack_72c [12];
  string asStack_720 [12];
  string asStack_714 [12];
  string asStack_708 [12];
  string asStack_6fc [12];
  string asStack_6f0 [12];
  string asStack_6e4 [12];
  Debug aDStack_6d8 [32];
  ostream aoStack_6b8 [120];
  Debug aDStack_640 [32];
  ostream aoStack_620 [120];
  Debug aDStack_5a8 [32];
  ostream aoStack_588 [120];
  Debug aDStack_510 [32];
  ostream aoStack_4f0 [120];
  Debug aDStack_478 [32];
  ostream aoStack_458 [120];
  Debug aDStack_3e0 [32];
  ostream aoStack_3c0 [120];
  Debug aDStack_348 [32];
  ostream aoStack_328 [120];
  Debug aDStack_2b0 [32];
  ostream aoStack_290 [120];
  Debug aDStack_218 [32];
  ostream aoStack_1f8 [120];
  Debug aDStack_180 [32];
  ostream aoStack_160 [120];
  Debug aDStack_e8 [32];
  ostream aoStack_c8 [200];
  
  puVar17 = &informationManager;
  iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(*(int *)(this + 4) + iVar10) == '\0') {
    iVar9 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar9 != 0) {
      piVar13 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar13 + 0xc))();
    }
    pBVar14 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar14);
    iVar9 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar9 != 0) {
      piVar13 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    uVar6 = 0;
  }
  else {
    uVar11 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    bVar3 = true;
    if (((ulonglong)(LZCOUNT(uVar11) << 0x20) >> 0x25 == 0) &&
       (iVar10 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar10 + 0x10) == *(int *)(this + 8))) {
      bVar3 = false;
    }
    bVar4 = true;
    if ((!bVar3) &&
       (iVar10 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(*(int *)(this + 0xc) + iVar9 * 4) == *(int *)(iVar10 + 0x18))) {
      bVar4 = false;
    }
    if (bVar4) {
      uVar6 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
      if (((uVar6 & 0xffff) == 0) ||
         (piVar13 = (int *)(*(int *)*puVar17 + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar13 + 1))) {
        iVar9 = 0;
      }
      else {
        iVar9 = *piVar13;
      }
      iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      uVar23 = *(uint *)(*(int *)(this + 0xc) + iVar10 * 4);
      if (((uVar23 & 0xffff) == 0) ||
         (puVar2 = (uint *)(*(int *)*puVar17 + ((uVar23 & 0xffff) - 1) * 8),
         uVar23 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
        uVar6 = 0;
      }
      else {
        uVar6 = (ulonglong)*puVar2;
      }
      if (uVar6 == 0xffffffffffffffdc) {
        iVar10 = 0;
      }
      else {
        iVar10 = *(int *)((int)uVar6 + 0x30);
      }
      iVar12 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
      if (iVar12 != 0) {
        piVar13 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
        (**(code **)(*piVar13 + 0xc))();
      }
      iVar12 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (iVar12 != 0) {
        piVar13 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        if (piVar13 != (int *)0x0) {
          (**(code **)(*piVar13 + 8))();
        }
        (**(code **)(*(int *)param_1 + 100))(param_1,0);
      }
      pBVar14 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
      BAPContext::clear(pBVar14);
      if (iVar9 == 0) {
        uVar6 = 0;
      }
      else {
        iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        (**(code **)(*(int *)param_1 + 0x194))
                  (param_1,*(undefined4 *)(*(int *)(this + 0xc) + iVar9 * 4));
        iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        piVar13 = IAIMain::instance;
        if (*(char *)(*(int *)(this + 0x10) + iVar9) == '\0') {
          uVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          uVar21 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
          piVar13 = (int *)(**(code **)(*piVar13 + 0x30))(piVar13,uVar21);
          (**(code **)(*piVar13 + 0x60))(piVar13,uVar7);
          if (BAPCombinerParallel::s_pool == 0x34) {
            if (DAT_00a98524 == (undefined4 *)0x0) {
              if (DAT_00a9851c == DAT_00a98518) {
                pBVar15 = (BAPCombinerParallel *)0x0;
              }
              else {
                DAT_00a9851c = DAT_00a9851c + 1;
                puVar17 = operator_new(DAT_00a98514 * 0x38 + 4);
                DAT_00a98524 = puVar17 + 0xf;
                *puVar17 = DAT_00a98520;
                iVar9 = 0x70;
                DAT_00a98520 = puVar17;
                DAT_00a98528 = DAT_00a98524;
                for (uVar23 = 2; uVar23 < DAT_00a98514; uVar23 = uVar23 + 1) {
                  puVar18 = (undefined4 *)((int)puVar17 + iVar9 + 4);
                  *DAT_00a98528 = puVar18;
                  iVar9 = iVar9 + 0x38;
                  DAT_00a98528 = puVar18;
                }
                pBVar15 = (BAPCombinerParallel *)(puVar17 + 2);
                *DAT_00a98528 = 0;
              }
            }
            else {
              pBVar15 = (BAPCombinerParallel *)(DAT_00a98524 + 1);
              DAT_00a98524 = (undefined4 *)*DAT_00a98524;
            }
          }
          else {
            pBVar15 = operator_new(0x34);
          }
          if (pBVar15 == (BAPCombinerParallel *)0x0) {
            std::string::string(asStack_750,"");
            std::string::string(asStack_744,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_348,4,asStack_750,0,asStack_744);
            std::operator<<(aoStack_328,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_348);
            std::string::~string(asStack_744);
            std::string::~string(asStack_750);
          }
          else {
            BAPCombinerParallel::BAPCombinerParallel(pBVar15,*(int *)(this + 8));
          }
          if (BAPICChangeVehicle::s_pool == 0x18) {
            uVar6 = ZEXT48(DAT_00a985b4);
            if (uVar6 == 0) {
              if (DAT_00a985ac == DAT_00a985a8) {
                uVar6 = 0;
              }
              else {
                DAT_00a985ac = DAT_00a985ac + 1;
                puVar17 = operator_new(DAT_00a985a4 * 0x1c + 4);
                lVar8 = (longlong)(int)puVar17;
                lVar24 = lVar8 + 0x20;
                *puVar17 = DAT_00a985b0;
                lVar5 = 0x38;
                DAT_00a985b4 = (undefined4 *)lVar24;
                DAT_00a985b0 = puVar17;
                for (uVar23 = 2; DAT_00a985b8 = (undefined4 *)lVar24, uVar23 < DAT_00a985a4;
                    uVar23 = uVar23 + 1) {
                  lVar24 = lVar8 + lVar5 + 4;
                  *DAT_00a985b8 = (int)lVar24;
                  lVar5 = lVar5 + 0x1c;
                }
                uVar6 = lVar8 + 8;
                *DAT_00a985b8 = 0;
              }
            }
            else {
              DAT_00a985b4 = (undefined4 *)*DAT_00a985b4;
              uVar6 = uVar6 + 4;
            }
          }
          else {
            pvVar19 = operator_new(0x18);
            uVar6 = (ulonglong)(int)pvVar19;
          }
          if ((uVar6 & 0xffffffff) != 0) {
            iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
            BAPICChangeVehicle::BAPICChangeVehicle
                      ((BAPICChangeVehicle *)uVar6,*(uint *)(*(int *)(this + 0xc) + iVar9 * 4));
          }
          if ((uVar6 & 0xffffffff) == 0) {
            std::string::string(asStack_738,"");
            std::string::string(asStack_72c,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2b0,4,asStack_738,0,asStack_72c);
            std::operator<<(aoStack_290,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_2b0);
            std::string::~string(asStack_72c);
            std::string::~string(asStack_738);
          }
          (**(code **)(*(int *)pBVar15 + 0x1c))(pBVar15,uVar6);
          if (BAPFlowCWait::s_pool == 0x18) {
            uVar6 = ZEXT48(DAT_00a982d4);
            if (uVar6 == 0) {
              if (DAT_00a982cc == DAT_00a982c8) {
                uVar6 = 0;
              }
              else {
                DAT_00a982cc = DAT_00a982cc + 1;
                puVar17 = operator_new(DAT_00a982c4 * 0x1c + 4);
                lVar8 = (longlong)(int)puVar17;
                lVar24 = lVar8 + 0x20;
                *puVar17 = DAT_00a982d0;
                lVar5 = 0x38;
                DAT_00a982d4 = (undefined4 *)lVar24;
                DAT_00a982d0 = puVar17;
                for (uVar23 = 2; DAT_00a982d8 = (undefined4 *)lVar24, uVar23 < DAT_00a982c4;
                    uVar23 = uVar23 + 1) {
                  lVar24 = lVar8 + lVar5 + 4;
                  *DAT_00a982d8 = (int)lVar24;
                  lVar5 = lVar5 + 0x1c;
                }
                uVar6 = lVar8 + 8;
                *DAT_00a982d8 = 0;
              }
            }
            else {
              DAT_00a982d4 = (undefined4 *)*DAT_00a982d4;
              uVar6 = uVar6 + 4;
            }
          }
          else {
            pvVar19 = operator_new(0x18);
            uVar6 = (ulonglong)(int)pvVar19;
          }
          if ((uVar6 & 0xffffffff) != 0) {
            if (BAPConTime::s_pool == 0x14) {
              if (DAT_00a980f4 == (undefined4 *)0x0) {
                if (DAT_00a980ec == DAT_00a980e8) {
                  pBVar20 = (BAPCondition *)0x0;
                }
                else {
                  DAT_00a980ec = DAT_00a980ec + 1;
                  puVar17 = operator_new(DAT_00a980e4 * 0x18 + 4);
                  DAT_00a980f4 = puVar17 + 7;
                  *puVar17 = DAT_00a980f0;
                  iVar9 = 0x30;
                  DAT_00a980f0 = puVar17;
                  DAT_00a980f8 = DAT_00a980f4;
                  for (uVar23 = 2; uVar23 < DAT_00a980e4; uVar23 = uVar23 + 1) {
                    puVar18 = (undefined4 *)((int)puVar17 + iVar9 + 4);
                    *DAT_00a980f8 = puVar18;
                    iVar9 = iVar9 + 0x18;
                    DAT_00a980f8 = puVar18;
                  }
                  pBVar20 = (BAPCondition *)(puVar17 + 2);
                  *DAT_00a980f8 = 0;
                }
              }
              else {
                pBVar20 = (BAPCondition *)(DAT_00a980f4 + 1);
                DAT_00a980f4 = (undefined4 *)*DAT_00a980f4;
              }
            }
            else {
              pBVar20 = operator_new(0x14);
            }
            if (pBVar20 != (BAPCondition *)0x0) {
              BAPConTime::BAPConTime((BAPConTime *)0x4000000000000000,pBVar20);
            }
            iVar9 = *(int *)(this + 8);
            if (pBVar20 == (BAPCondition *)0x0) {
              std::string::string(asStack_720,"");
              std::string::string(asStack_714,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_218,4,asStack_720,0,asStack_714);
              std::operator<<(aoStack_1f8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_218);
              std::string::~string(asStack_714);
              std::string::~string(asStack_720);
            }
            BAPFlowCWait::BAPFlowCWait((BAPFlowCWait *)uVar6,pBVar20,iVar9);
          }
          if ((uVar6 & 0xffffffff) == 0) {
            std::string::string(asStack_708,"");
            std::string::string(asStack_6fc,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_180,4,asStack_708,0,asStack_6fc);
            std::operator<<(aoStack_160,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_180);
            std::string::~string(asStack_6fc);
            std::string::~string(asStack_708);
          }
          (**(code **)(*(int *)pBVar15 + 0x1c))(pBVar15,uVar6);
          if (BAPIWChange::s_pool == 0x1c) {
            uVar6 = ZEXT48(DAT_00a9838c);
            if (uVar6 == 0) {
              if (DAT_00a98384 == DAT_00a98380) {
                uVar6 = 0;
              }
              else {
                DAT_00a98384 = DAT_00a98384 + 1;
                puVar17 = operator_new(DAT_00a9837c * 0x20 + 4);
                lVar8 = (longlong)(int)puVar17;
                lVar24 = lVar8 + 0x24;
                *puVar17 = DAT_00a98388;
                lVar5 = 0x40;
                DAT_00a9838c = (undefined4 *)lVar24;
                DAT_00a98388 = puVar17;
                for (uVar23 = 2; DAT_00a98390 = (undefined4 *)lVar24, uVar23 < DAT_00a9837c;
                    uVar23 = uVar23 + 1) {
                  lVar24 = lVar8 + lVar5 + 4;
                  *DAT_00a98390 = (int)lVar24;
                  lVar5 = lVar5 + 0x20;
                }
                uVar6 = lVar8 + 8;
                *DAT_00a98390 = 0;
              }
            }
            else {
              DAT_00a9838c = (undefined4 *)*DAT_00a9838c;
              uVar6 = uVar6 + 4;
            }
          }
          else {
            pvVar19 = operator_new(0x1c);
            uVar6 = (ulonglong)(int)pvVar19;
          }
          if ((uVar6 & 0xffffffff) != 0) {
            iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
            BAPIWChange::BAPIWChange
                      ((BAPIWChange *)uVar6,*(uint *)(*(int *)(this + 0xc) + iVar9 * 4),
                       (BAPStatement *)pBVar15,*(int *)(this + 8));
          }
          if ((uVar6 & 0xffffffff) == 0) {
            std::string::string(asStack_6f0,"");
            std::string::string(asStack_6e4,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e8,4,asStack_6f0,0,asStack_6e4);
            std::operator<<(aoStack_c8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_e8);
            std::string::~string(asStack_6e4);
            std::string::~string(asStack_6f0);
          }
          *(BBPChangeTeleport **)((int)uVar6 + 4) = this;
        }
        else {
          if (BAPCombinerParallel::s_pool == 0x34) {
            if (DAT_00a98524 == (undefined4 *)0x0) {
              if (DAT_00a9851c == DAT_00a98518) {
                pBVar15 = (BAPCombinerParallel *)0x0;
              }
              else {
                DAT_00a9851c = DAT_00a9851c + 1;
                puVar17 = operator_new(DAT_00a98514 * 0x38 + 4);
                DAT_00a98524 = puVar17 + 0xf;
                *puVar17 = DAT_00a98520;
                iVar9 = 0x70;
                DAT_00a98520 = puVar17;
                DAT_00a98528 = DAT_00a98524;
                for (uVar23 = 2; uVar23 < DAT_00a98514; uVar23 = uVar23 + 1) {
                  puVar18 = (undefined4 *)((int)puVar17 + iVar9 + 4);
                  *DAT_00a98528 = puVar18;
                  iVar9 = iVar9 + 0x38;
                  DAT_00a98528 = puVar18;
                }
                pBVar15 = (BAPCombinerParallel *)(puVar17 + 2);
                *DAT_00a98528 = 0;
              }
            }
            else {
              pBVar15 = (BAPCombinerParallel *)(DAT_00a98524 + 1);
              DAT_00a98524 = (undefined4 *)*DAT_00a98524;
            }
          }
          else {
            pBVar15 = operator_new(0x34);
          }
          if (pBVar15 == (BAPCombinerParallel *)0x0) {
            std::string::string(asStack_7e0,"");
            std::string::string(asStack_7d4,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_6d8,4,asStack_7e0,0,asStack_7d4);
            std::operator<<(aoStack_6b8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_6d8);
            std::string::~string(asStack_7d4);
            std::string::~string(asStack_7e0);
          }
          else {
            BAPCombinerParallel::BAPCombinerParallel(pBVar15,*(int *)(this + 8));
          }
          if (BAPICChangeVehicle::s_pool == 0x18) {
            if (DAT_00a985b4 == (undefined4 *)0x0) {
              if (DAT_00a985ac == DAT_00a985a8) {
                this_00 = (BAPICChangeVehicle *)0x0;
              }
              else {
                DAT_00a985ac = DAT_00a985ac + 1;
                puVar17 = operator_new(DAT_00a985a4 * 0x1c + 4);
                DAT_00a985b4 = puVar17 + 8;
                *puVar17 = DAT_00a985b0;
                iVar9 = 0x38;
                DAT_00a985b0 = puVar17;
                DAT_00a985b8 = DAT_00a985b4;
                for (uVar23 = 2; uVar23 < DAT_00a985a4; uVar23 = uVar23 + 1) {
                  puVar18 = (undefined4 *)((int)puVar17 + iVar9 + 4);
                  *DAT_00a985b8 = puVar18;
                  iVar9 = iVar9 + 0x1c;
                  DAT_00a985b8 = puVar18;
                }
                this_00 = (BAPICChangeVehicle *)(puVar17 + 2);
                *DAT_00a985b8 = 0;
              }
            }
            else {
              this_00 = (BAPICChangeVehicle *)(DAT_00a985b4 + 1);
              DAT_00a985b4 = (undefined4 *)*DAT_00a985b4;
            }
          }
          else {
            this_00 = operator_new(0x18);
          }
          if (this_00 == (BAPICChangeVehicle *)0x0) {
            std::string::string(asStack_7c8,"");
            std::string::string(asStack_7bc,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_640,4,asStack_7c8,0,asStack_7bc);
            std::operator<<(aoStack_620,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_640);
            std::string::~string(asStack_7bc);
            std::string::~string(asStack_7c8);
          }
          else {
            iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
            BAPICChangeVehicle::BAPICChangeVehicle
                      (this_00,*(uint *)(*(int *)(this + 0xc) + iVar9 * 4));
          }
          (**(code **)(*(int *)pBVar15 + 0x1c))(pBVar15,this_00);
          if (BAPATrigger::s_pool == 0x24) {
            if (DAT_00a9764c == (undefined4 *)0x0) {
              if (DAT_00a97644 == DAT_00a97640) {
                pBVar16 = (BAPATrigger *)0x0;
              }
              else {
                DAT_00a97644 = DAT_00a97644 + 1;
                puVar17 = operator_new(DAT_00a9763c * 0x28 + 4);
                DAT_00a9764c = puVar17 + 0xb;
                *puVar17 = DAT_00a97648;
                iVar9 = 0x50;
                DAT_00a97648 = puVar17;
                DAT_00a97650 = DAT_00a9764c;
                for (uVar23 = 2; uVar23 < DAT_00a9763c; uVar23 = uVar23 + 1) {
                  puVar18 = (undefined4 *)((int)puVar17 + iVar9 + 4);
                  *DAT_00a97650 = puVar18;
                  iVar9 = iVar9 + 0x28;
                  DAT_00a97650 = puVar18;
                }
                pBVar16 = (BAPATrigger *)(puVar17 + 2);
                *DAT_00a97650 = 0;
              }
            }
            else {
              pBVar16 = (BAPATrigger *)(DAT_00a9764c + 1);
              DAT_00a9764c = (undefined4 *)*DAT_00a9764c;
            }
          }
          else {
            pBVar16 = operator_new(0x24);
          }
          if (pBVar16 != (BAPATrigger *)0x0) {
            piVar13 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
            iVar9 = (**(code **)(*piVar13 + 0x98))(piVar13,3);
            uVar11 = *(undefined4 *)(*(int *)(iVar9 + 8) + 0x18);
            if (BAPConTrue::s_pool == 8) {
              if (DAT_00a9811c == (undefined4 *)0x0) {
                if (DAT_00a98114 == DAT_00a98110) {
                  puVar17 = (undefined4 *)0x0;
                }
                else {
                  DAT_00a98114 = DAT_00a98114 + 1;
                  puVar17 = operator_new(DAT_00a9810c * 0xc + 4);
                  DAT_00a9811c = puVar17 + 4;
                  *puVar17 = DAT_00a98118;
                  iVar9 = 0x18;
                  DAT_00a98118 = puVar17;
                  DAT_00a98120 = DAT_00a9811c;
                  for (uVar23 = 2; uVar23 < DAT_00a9810c; uVar23 = uVar23 + 1) {
                    puVar18 = (undefined4 *)((int)puVar17 + iVar9 + 4);
                    *DAT_00a98120 = puVar18;
                    iVar9 = iVar9 + 0xc;
                    DAT_00a98120 = puVar18;
                  }
                  puVar17 = puVar17 + 2;
                  *DAT_00a98120 = 0;
                }
              }
              else {
                puVar17 = DAT_00a9811c + 1;
                DAT_00a9811c = (undefined4 *)*DAT_00a9811c;
              }
            }
            else {
              puVar17 = operator_new(8);
            }
            if (puVar17 != (undefined4 *)0x0) {
              *puVar17 = &DAT_00972500;
              puVar17[1] = 0;
              *puVar17 = &PTR_evaluate_009724e8;
            }
            if (BAPConFalse::s_pool == 8) {
              if (DAT_00a97964 == (undefined4 *)0x0) {
                if (DAT_00a9795c == DAT_00a97958) {
                  puVar18 = (undefined4 *)0x0;
                }
                else {
                  DAT_00a9795c = DAT_00a9795c + 1;
                  puVar18 = operator_new(DAT_00a97954 * 0xc + 4);
                  DAT_00a97964 = puVar18 + 4;
                  *puVar18 = DAT_00a97960;
                  iVar9 = 0x18;
                  DAT_00a97960 = puVar18;
                  DAT_00a97968 = DAT_00a97964;
                  for (uVar23 = 2; uVar23 < DAT_00a97954; uVar23 = uVar23 + 1) {
                    puVar22 = (undefined4 *)((int)puVar18 + iVar9 + 4);
                    *DAT_00a97968 = puVar22;
                    iVar9 = iVar9 + 0xc;
                    DAT_00a97968 = puVar22;
                  }
                  puVar18 = puVar18 + 2;
                  *DAT_00a97968 = 0;
                }
              }
              else {
                puVar18 = DAT_00a97964 + 1;
                DAT_00a97964 = (undefined4 *)*DAT_00a97964;
              }
            }
            else {
              puVar18 = operator_new(8);
            }
            if (puVar18 != (undefined4 *)0x0) {
              *puVar18 = &DAT_00972500;
              puVar18[1] = 0;
              *puVar18 = &PTR_evaluate_00972518;
            }
            piVar13 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
            iVar9 = (**(code **)(*piVar13 + 0x98))(piVar13,3);
            uVar1 = *(undefined4 *)(this + 8);
            uVar6 = (ulonglong)*(uint *)(*(int *)(iVar9 + 8) + 0x18);
            if (puVar17 == (undefined4 *)0x0) {
              std::string::string(asStack_7b0,"");
              std::string::string(asStack_7a4,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_5a8,4,asStack_7b0,0,asStack_7a4);
              std::operator<<(aoStack_588,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_5a8);
              std::string::~string(asStack_7a4);
              std::string::~string(asStack_7b0);
            }
            if (puVar18 == (undefined4 *)0x0) {
              std::string::string(asStack_798,"");
              std::string::string(asStack_78c,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_510,4,asStack_798,0,asStack_78c);
              std::operator<<(aoStack_4f0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_510);
              std::string::~string(asStack_78c);
              std::string::~string(asStack_798);
            }
            uVar21 = 1;
            uVar7 = FUN_007a4828(0,1,uVar6);
            BAPATrigger::BAPATrigger(pBVar16,uVar11,puVar17,puVar18,uVar7,uVar21,uVar1);
          }
          if (pBVar16 == (BAPATrigger *)0x0) {
            std::string::string(asStack_780,"");
            std::string::string(asStack_774,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_478,4,asStack_780,0,asStack_774);
            std::operator<<(aoStack_458,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_478);
            std::string::~string(asStack_774);
            std::string::~string(asStack_780);
          }
          (**(code **)(*(int *)pBVar15 + 0x1c))(pBVar15,pBVar16);
          if (BAPIWChange::s_pool == 0x1c) {
            uVar6 = ZEXT48(DAT_00a9838c);
            if (uVar6 == 0) {
              if (DAT_00a98384 == DAT_00a98380) {
                uVar6 = 0;
              }
              else {
                DAT_00a98384 = DAT_00a98384 + 1;
                puVar17 = operator_new(DAT_00a9837c * 0x20 + 4);
                lVar8 = (longlong)(int)puVar17;
                lVar24 = lVar8 + 0x24;
                *puVar17 = DAT_00a98388;
                lVar5 = 0x40;
                DAT_00a9838c = (undefined4 *)lVar24;
                DAT_00a98388 = puVar17;
                for (uVar23 = 2; DAT_00a98390 = (undefined4 *)lVar24, uVar23 < DAT_00a9837c;
                    uVar23 = uVar23 + 1) {
                  lVar24 = lVar8 + lVar5 + 4;
                  *DAT_00a98390 = (int)lVar24;
                  lVar5 = lVar5 + 0x20;
                }
                uVar6 = lVar8 + 8;
                *DAT_00a98390 = 0;
              }
            }
            else {
              DAT_00a9838c = (undefined4 *)*DAT_00a9838c;
              uVar6 = uVar6 + 4;
            }
          }
          else {
            pvVar19 = operator_new(0x1c);
            uVar6 = (ulonglong)(int)pvVar19;
          }
          if ((uVar6 & 0xffffffff) != 0) {
            iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
            BAPIWChange::BAPIWChange
                      ((BAPIWChange *)uVar6,*(uint *)(*(int *)(this + 0xc) + iVar9 * 4),
                       (BAPStatement *)pBVar15,*(int *)(this + 8));
          }
          if ((uVar6 & 0xffffffff) == 0) {
            std::string::string(asStack_768,"");
            std::string::string(asStack_75c,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3e0,4,asStack_768,0,asStack_75c);
            std::operator<<(aoStack_3c0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_3e0);
            std::string::~string(asStack_75c);
            std::string::~string(asStack_768);
          }
          *(BBPChangeTeleport **)((int)uVar6 + 4) = this;
        }
      }
    }
    else {
      uVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    }
  }
  return uVar6;
}


