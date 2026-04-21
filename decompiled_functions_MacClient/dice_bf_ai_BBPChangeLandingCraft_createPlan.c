/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPChangeLandingCraft::createPlan
 * Entry: 0067e604
 * Naming: semantic
 */


/* dice::bf::ai::BBPChangeLandingCraft::createPlan(dice::bf::ai::Bot*) */

ulonglong __thiscall
dice::bf::ai::BBPChangeLandingCraft::createPlan(BBPChangeLandingCraft *this,Bot *param_1)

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
  BAPCombinerParallel *this_00;
  BAPICChangeVehicle *pBVar15;
  BAPATrigger *pBVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined8 uVar7;
  void *pvVar19;
  longlong lVar8;
  undefined4 *puVar21;
  undefined8 uVar20;
  uint uVar22;
  longlong lVar23;
  BAPStatement *pBVar24;
  string asStack_890 [12];
  string asStack_884 [12];
  string asStack_878 [12];
  string asStack_86c [12];
  string asStack_860 [12];
  string asStack_854 [12];
  string asStack_848 [12];
  string asStack_83c [12];
  string asStack_830 [12];
  string asStack_824 [12];
  string asStack_818 [12];
  string asStack_80c [12];
  string asStack_800 [12];
  string asStack_7f4 [12];
  string asStack_7e8 [12];
  string asStack_7dc [12];
  string asStack_7d0 [12];
  string asStack_7c4 [12];
  string asStack_7b8 [12];
  string asStack_7ac [12];
  string asStack_7a0 [12];
  string asStack_794 [12];
  string asStack_788 [12];
  string asStack_77c [12];
  Debug aDStack_770 [32];
  ostream aoStack_750 [120];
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
      uVar22 = *(uint *)(*(int *)(this + 0xc) + iVar10 * 4);
      if (((uVar22 & 0xffff) == 0) ||
         (puVar2 = (uint *)(*(int *)*puVar17 + ((uVar22 & 0xffff) - 1) * 8),
         uVar22 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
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
        if (*(char *)(*(int *)(this + 0x10) + iVar9) == '\0') {
          if (BAPCombinerParallel::s_pool == 0x34) {
            uVar6 = ZEXT48(DAT_00a98524);
            if (uVar6 == 0) {
              if (DAT_00a9851c == DAT_00a98518) {
                uVar6 = 0;
              }
              else {
                DAT_00a9851c = DAT_00a9851c + 1;
                puVar17 = operator_new(DAT_00a98514 * 0x38 + 4);
                lVar8 = (longlong)(int)puVar17;
                lVar23 = lVar8 + 0x3c;
                *puVar17 = DAT_00a98520;
                lVar5 = 0x70;
                DAT_00a98524 = (undefined4 *)lVar23;
                DAT_00a98520 = puVar17;
                for (uVar22 = 2; DAT_00a98528 = (undefined4 *)lVar23, uVar22 < DAT_00a98514;
                    uVar22 = uVar22 + 1) {
                  lVar23 = lVar8 + lVar5 + 4;
                  *DAT_00a98528 = (int)lVar23;
                  lVar5 = lVar5 + 0x38;
                }
                uVar6 = lVar8 + 8;
                *DAT_00a98528 = 0;
              }
            }
            else {
              DAT_00a98524 = (undefined4 *)*DAT_00a98524;
              uVar6 = uVar6 + 4;
            }
          }
          else {
            pvVar19 = operator_new(0x34);
            uVar6 = (ulonglong)(int)pvVar19;
          }
          if ((uVar6 & 0xffffffff) != 0) {
            BAPCombinerParallel::BAPCombinerParallel
                      ((BAPCombinerParallel *)uVar6,*(int *)(this + 8));
          }
          if ((uVar6 & 0xffffffff) == 0) {
            std::string::string(asStack_800,"");
            std::string::string(asStack_7f4,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3e0,4,asStack_800,0,asStack_7f4);
            std::operator<<(aoStack_3c0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_3e0);
            std::string::~string(asStack_7f4);
            std::string::~string(asStack_800);
          }
          if (BAPICChangeVehicle::s_pool == 0x18) {
            if (DAT_00a985b4 == (undefined4 *)0x0) {
              if (DAT_00a985ac == DAT_00a985a8) {
                pBVar15 = (BAPICChangeVehicle *)0x0;
              }
              else {
                DAT_00a985ac = DAT_00a985ac + 1;
                puVar17 = operator_new(DAT_00a985a4 * 0x1c + 4);
                DAT_00a985b4 = puVar17 + 8;
                *puVar17 = DAT_00a985b0;
                iVar9 = 0x38;
                DAT_00a985b0 = puVar17;
                DAT_00a985b8 = DAT_00a985b4;
                for (uVar22 = 2; uVar22 < DAT_00a985a4; uVar22 = uVar22 + 1) {
                  puVar18 = (undefined4 *)((int)puVar17 + iVar9 + 4);
                  *DAT_00a985b8 = puVar18;
                  iVar9 = iVar9 + 0x1c;
                  DAT_00a985b8 = puVar18;
                }
                pBVar15 = (BAPICChangeVehicle *)(puVar17 + 2);
                *DAT_00a985b8 = 0;
              }
            }
            else {
              pBVar15 = (BAPICChangeVehicle *)(DAT_00a985b4 + 1);
              DAT_00a985b4 = (undefined4 *)*DAT_00a985b4;
            }
          }
          else {
            pBVar15 = operator_new(0x18);
          }
          if (pBVar15 == (BAPICChangeVehicle *)0x0) {
            std::string::string(asStack_7e8,"");
            std::string::string(asStack_7dc,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_348,4,asStack_7e8,0,asStack_7dc);
            std::operator<<(aoStack_328,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_348);
            std::string::~string(asStack_7dc);
            std::string::~string(asStack_7e8);
          }
          else {
            iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
            BAPICChangeVehicle::BAPICChangeVehicle
                      (pBVar15,*(uint *)(*(int *)(this + 0xc) + iVar9 * 4));
          }
          (**(code **)(*(int *)uVar6 + 0x1c))(uVar6,pBVar15);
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
                for (uVar22 = 2; uVar22 < DAT_00a9763c; uVar22 = uVar22 + 1) {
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
                  for (uVar22 = 2; uVar22 < DAT_00a9810c; uVar22 = uVar22 + 1) {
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
                  for (uVar22 = 2; uVar22 < DAT_00a97954; uVar22 = uVar22 + 1) {
                    puVar21 = (undefined4 *)((int)puVar18 + iVar9 + 4);
                    *DAT_00a97968 = puVar21;
                    iVar9 = iVar9 + 0xc;
                    DAT_00a97968 = puVar21;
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
              puVar18[1] = 0;
              *puVar18 = &PTR_evaluate_00972518;
            }
            uVar11 = *(undefined4 *)(this + 8);
            if (puVar17 == (undefined4 *)0x0) {
              std::string::string(asStack_7d0,"");
              std::string::string(asStack_7c4,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_2b0,4,asStack_7d0,0,asStack_7c4);
              std::operator<<(aoStack_290,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2b0);
              std::string::~string(asStack_7c4);
              std::string::~string(asStack_7d0);
            }
            if (puVar18 == (undefined4 *)0x0) {
              std::string::string(asStack_7b8,"");
              std::string::string(asStack_7ac,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_218,4,asStack_7b8,0,asStack_7ac);
              std::operator<<(aoStack_1f8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_218);
              std::string::~string(asStack_7ac);
              std::string::~string(asStack_7b8);
            }
            BAPATrigger::BAPATrigger(pBVar16,10,puVar17,puVar18,0,0x400,uVar11);
          }
          if (pBVar16 == (BAPATrigger *)0x0) {
            std::string::string(asStack_7a0,"");
            std::string::string(asStack_794,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_180,4,asStack_7a0,0,asStack_794);
            std::operator<<(aoStack_160,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_180);
            std::string::~string(asStack_794);
            std::string::~string(asStack_7a0);
          }
          (**(code **)(*(int *)uVar6 + 0x1c))(uVar6,pBVar16);
          pBVar24 = (BAPStatement *)uVar6;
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
                lVar23 = lVar8 + 0x24;
                *puVar17 = DAT_00a98388;
                lVar5 = 0x40;
                DAT_00a9838c = (undefined4 *)lVar23;
                DAT_00a98388 = puVar17;
                for (uVar22 = 2; DAT_00a98390 = (undefined4 *)lVar23, uVar22 < DAT_00a9837c;
                    uVar22 = uVar22 + 1) {
                  lVar23 = lVar8 + lVar5 + 4;
                  *DAT_00a98390 = (int)lVar23;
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
                      ((BAPIWChange *)uVar6,*(uint *)(*(int *)(this + 0xc) + iVar9 * 4),pBVar24,
                       *(int *)(this + 8));
          }
          if ((uVar6 & 0xffffffff) == 0) {
            std::string::string(asStack_788,"");
            std::string::string(asStack_77c,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e8,4,asStack_788,0,asStack_77c);
            std::operator<<(aoStack_c8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_e8);
            std::string::~string(asStack_77c);
            std::string::~string(asStack_788);
          }
          *(BBPChangeLandingCraft **)((BAPIWChange *)uVar6 + 4) = this;
        }
        else {
          if (BAPCombinerParallel::s_pool == 0x34) {
            if (DAT_00a98524 == (undefined4 *)0x0) {
              if (DAT_00a9851c == DAT_00a98518) {
                this_00 = (BAPCombinerParallel *)0x0;
              }
              else {
                DAT_00a9851c = DAT_00a9851c + 1;
                puVar17 = operator_new(DAT_00a98514 * 0x38 + 4);
                DAT_00a98524 = puVar17 + 0xf;
                *puVar17 = DAT_00a98520;
                iVar9 = 0x70;
                DAT_00a98520 = puVar17;
                DAT_00a98528 = DAT_00a98524;
                for (uVar22 = 2; uVar22 < DAT_00a98514; uVar22 = uVar22 + 1) {
                  puVar18 = (undefined4 *)((int)puVar17 + iVar9 + 4);
                  *DAT_00a98528 = puVar18;
                  iVar9 = iVar9 + 0x38;
                  DAT_00a98528 = puVar18;
                }
                this_00 = (BAPCombinerParallel *)(puVar17 + 2);
                *DAT_00a98528 = 0;
              }
            }
            else {
              this_00 = (BAPCombinerParallel *)(DAT_00a98524 + 1);
              DAT_00a98524 = (undefined4 *)*DAT_00a98524;
            }
          }
          else {
            this_00 = operator_new(0x34);
          }
          if (this_00 == (BAPCombinerParallel *)0x0) {
            std::string::string(asStack_890,"");
            std::string::string(asStack_884,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_770,4,asStack_890,0,asStack_884);
            std::operator<<(aoStack_750,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_770);
            std::string::~string(asStack_884);
            std::string::~string(asStack_890);
          }
          else {
            BAPCombinerParallel::BAPCombinerParallel(this_00,*(int *)(this + 8));
          }
          if (BAPICChangeVehicle::s_pool == 0x18) {
            if (DAT_00a985b4 == (undefined4 *)0x0) {
              if (DAT_00a985ac == DAT_00a985a8) {
                pBVar15 = (BAPICChangeVehicle *)0x0;
              }
              else {
                DAT_00a985ac = DAT_00a985ac + 1;
                puVar17 = operator_new(DAT_00a985a4 * 0x1c + 4);
                DAT_00a985b4 = puVar17 + 8;
                *puVar17 = DAT_00a985b0;
                iVar9 = 0x38;
                DAT_00a985b0 = puVar17;
                DAT_00a985b8 = DAT_00a985b4;
                for (uVar22 = 2; uVar22 < DAT_00a985a4; uVar22 = uVar22 + 1) {
                  puVar18 = (undefined4 *)((int)puVar17 + iVar9 + 4);
                  *DAT_00a985b8 = puVar18;
                  iVar9 = iVar9 + 0x1c;
                  DAT_00a985b8 = puVar18;
                }
                pBVar15 = (BAPICChangeVehicle *)(puVar17 + 2);
                *DAT_00a985b8 = 0;
              }
            }
            else {
              pBVar15 = (BAPICChangeVehicle *)(DAT_00a985b4 + 1);
              DAT_00a985b4 = (undefined4 *)*DAT_00a985b4;
            }
          }
          else {
            pBVar15 = operator_new(0x18);
          }
          if (pBVar15 == (BAPICChangeVehicle *)0x0) {
            std::string::string(asStack_878,"");
            std::string::string(asStack_86c,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_6d8,4,asStack_878,0,asStack_86c);
            std::operator<<(aoStack_6b8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_6d8);
            std::string::~string(asStack_86c);
            std::string::~string(asStack_878);
          }
          else {
            iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
            BAPICChangeVehicle::BAPICChangeVehicle
                      (pBVar15,*(uint *)(*(int *)(this + 0xc) + iVar9 * 4));
          }
          (**(code **)(*(int *)this_00 + 0x1c))(this_00,pBVar15);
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
                for (uVar22 = 2; uVar22 < DAT_00a9763c; uVar22 = uVar22 + 1) {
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
                  for (uVar22 = 2; uVar22 < DAT_00a9810c; uVar22 = uVar22 + 1) {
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
                  for (uVar22 = 2; uVar22 < DAT_00a97954; uVar22 = uVar22 + 1) {
                    puVar21 = (undefined4 *)((int)puVar18 + iVar9 + 4);
                    *DAT_00a97968 = puVar21;
                    iVar9 = iVar9 + 0xc;
                    DAT_00a97968 = puVar21;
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
              puVar18[1] = 0;
              *puVar18 = &PTR_evaluate_00972518;
            }
            piVar13 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
            iVar9 = (**(code **)(*piVar13 + 0x98))(piVar13,3);
            uVar1 = *(undefined4 *)(this + 8);
            uVar6 = (ulonglong)*(uint *)(*(int *)(iVar9 + 8) + 0x18);
            if (puVar17 == (undefined4 *)0x0) {
              std::string::string(asStack_860,"");
              std::string::string(asStack_854,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_640,4,asStack_860,0,asStack_854);
              std::operator<<(aoStack_620,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_640);
              std::string::~string(asStack_854);
              std::string::~string(asStack_860);
            }
            if (puVar18 == (undefined4 *)0x0) {
              std::string::string(asStack_848,"");
              std::string::string(asStack_83c,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_5a8,4,asStack_848,0,asStack_83c);
              std::operator<<(aoStack_588,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_5a8);
              std::string::~string(asStack_83c);
              std::string::~string(asStack_848);
            }
            uVar20 = 1;
            uVar7 = FUN_007a4828(0,1,uVar6);
            BAPATrigger::BAPATrigger(pBVar16,uVar11,puVar17,puVar18,uVar7,uVar20,uVar1);
          }
          if (pBVar16 == (BAPATrigger *)0x0) {
            std::string::string(asStack_830,"");
            std::string::string(asStack_824,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_510,4,asStack_830,0,asStack_824);
            std::operator<<(aoStack_4f0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_510);
            std::string::~string(asStack_824);
            std::string::~string(asStack_830);
          }
          (**(code **)(*(int *)this_00 + 0x1c))(this_00,pBVar16);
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
                lVar23 = lVar8 + 0x24;
                *puVar17 = DAT_00a98388;
                lVar5 = 0x40;
                DAT_00a9838c = (undefined4 *)lVar23;
                DAT_00a98388 = puVar17;
                for (uVar22 = 2; DAT_00a98390 = (undefined4 *)lVar23, uVar22 < DAT_00a9837c;
                    uVar22 = uVar22 + 1) {
                  lVar23 = lVar8 + lVar5 + 4;
                  *DAT_00a98390 = (int)lVar23;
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
                       (BAPStatement *)this_00,*(int *)(this + 8));
          }
          if ((uVar6 & 0xffffffff) == 0) {
            std::string::string(asStack_818,"");
            std::string::string(asStack_80c,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_478,4,asStack_818,0,asStack_80c);
            std::operator<<(aoStack_458,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_478);
            std::string::~string(asStack_80c);
            std::string::~string(asStack_818);
          }
          *(BBPChangeLandingCraft **)((int)uVar6 + 4) = this;
        }
      }
    }
    else {
      uVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    }
  }
  return uVar6;
}


