/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPTakeCover::createPlan
 * Entry: 006b0e04
 * Naming: semantic
 */


/* dice::bf::ai::BBPTakeCover::createPlan(dice::bf::ai::Bot*) */

BAPIWTakeCover * __thiscall dice::bf::ai::BBPTakeCover::createPlan(BBPTakeCover *this,Bot *param_1)

{
  float fVar1;
  uint uVar2;
  uint *puVar3;
  ulonglong uVar4;
  char cVar20;
  int iVar7;
  int iVar8;
  char cVar21;
  BAPIWTakeCover *pBVar9;
  float *pfVar10;
  int *piVar11;
  BAPContext *pBVar12;
  ulonglong uVar5;
  int *piVar13;
  int iVar14;
  BAPCombinerSerial *this_00;
  BAPAResetControls *pBVar15;
  BAPCombinerParallel *pBVar16;
  BAPConAnd *this_01;
  BAPCondition *pBVar17;
  BAPConPosition *this_02;
  BAPALookInDir *this_03;
  void *pvVar18;
  longlong lVar6;
  undefined4 *puVar19;
  undefined4 *puVar22;
  uint uVar24;
  longlong lVar23;
  BAPCondition *pBVar25;
  longlong lVar26;
  BAPCondition *pBVar27;
  ulonglong uVar28;
  BAPAMoveToFinding *pBVar30;
  double dVar29;
  undefined8 local_9f0;
  float local_9e8;
  float fStack_9e4;
  undefined4 local_9e0;
  undefined4 local_9dc;
  undefined4 local_9d8;
  undefined4 local_9d4;
  undefined4 local_9d0;
  undefined4 local_9cc;
  undefined4 local_9c8;
  float local_9c4;
  float local_9c0;
  float local_9bc;
  undefined4 local_9b8;
  undefined4 local_9b0;
  float local_9ac;
  float local_9a8;
  float local_9a4;
  float local_9a0;
  float local_99c;
  float local_998;
  float local_994;
  float local_990;
  float local_98c;
  float local_988;
  float local_984;
  float local_980;
  undefined4 local_97c;
  float local_978;
  undefined4 local_974;
  float local_970;
  float local_96c;
  float local_968;
  float local_964;
  float local_960;
  float local_95c;
  string asStack_958 [12];
  string asStack_94c [12];
  string asStack_940 [12];
  string asStack_934 [12];
  string asStack_928 [12];
  string asStack_91c [12];
  string asStack_910 [12];
  string asStack_904 [12];
  string asStack_8f8 [12];
  string asStack_8ec [12];
  string asStack_8e0 [12];
  string asStack_8d4 [12];
  string asStack_8c8 [12];
  string asStack_8bc [12];
  string asStack_8b0 [12];
  string asStack_8a4 [12];
  string asStack_898 [12];
  string asStack_88c [12];
  string asStack_880 [12];
  string asStack_874 [12];
  string asStack_868 [12];
  string asStack_85c [12];
  string asStack_850 [12];
  string asStack_844 [12];
  string asStack_838 [12];
  string asStack_82c [12];
  Debug aDStack_820 [32];
  ostream aoStack_800 [120];
  Debug aDStack_788 [32];
  ostream aoStack_768 [120];
  Debug aDStack_6f0 [32];
  ostream aoStack_6d0 [120];
  Debug aDStack_658 [32];
  ostream aoStack_638 [120];
  Debug aDStack_5c0 [32];
  ostream aoStack_5a0 [120];
  Debug aDStack_528 [32];
  ostream aoStack_508 [120];
  Debug aDStack_490 [32];
  ostream aoStack_470 [120];
  Debug aDStack_3f8 [32];
  ostream aoStack_3d8 [120];
  Debug aDStack_360 [32];
  ostream aoStack_340 [120];
  Debug aDStack_2c8 [32];
  ostream aoStack_2a8 [120];
  Debug aDStack_230 [32];
  ostream aoStack_210 [120];
  Debug aDStack_198 [32];
  ostream aoStack_178 [120];
  Debug aDStack_100 [32];
  ostream aoStack_e0 [120];
  int local_68;
  int *local_64;
  
  uVar4 = ZEXT48(&stack0x00000000);
  cVar20 = (**(code **)(*(int *)this + 4))();
  if (cVar20 == '\0') {
    iVar7 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar7 != 0) {
      piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar11 + 0xc))();
    }
    pBVar12 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar12);
    iVar7 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar7 != 0) {
      piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    pBVar9 = (BAPIWTakeCover *)0x0;
  }
  else {
    local_64 = IAIPathfinding::instance;
    iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    uVar24 = *(uint *)(*(int *)(this + 0xc) + iVar7 * 4);
    iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    cVar20 = *(char *)(*(int *)(this + 0x1c) + iVar7);
    iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar7 = *(int *)(this + 0x10) + iVar8 * 0xc;
    local_9d0 = *(undefined4 *)(iVar8 * 0xc + *(int *)(this + 0x10));
    local_9cc = *(undefined4 *)(iVar7 + 4);
    local_9c8 = *(undefined4 *)(iVar7 + 8);
    cVar21 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if ((((cVar21 != '\0') &&
         (pBVar9 = (BAPIWTakeCover *)(**(code **)(*(int *)param_1 + 0x60))(param_1),
         *(int *)(pBVar9 + 0x10) == *(int *)(this + 8))) &&
        (iVar7 = (**(code **)(*(int *)pBVar9 + 0x10))(), iVar7 == 0xe)) &&
       (iVar7 = (**(code **)(*(int *)pBVar9 + 0x1c))(pBVar9), iVar7 == 6)) {
      if ((cVar20 == '\0') || (pBVar9[0x28] == (BAPIWTakeCover)0x0)) {
        if ((cVar20 == '\0') && (pBVar9[0x28] == (BAPIWTakeCover)0x0)) {
          iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          pfVar10 = (float *)(*(int *)(this + 0x14) + iVar7 * 0xc);
          local_990 = *(float *)(pBVar9 + 0x1c) - pfVar10[1];
          local_994 = *(float *)(pBVar9 + 0x18) - *pfVar10;
          local_98c = *(float *)(pBVar9 + 0x20) - pfVar10[2];
          if (local_98c * local_98c + local_994 * local_994 + local_990 * local_990 < 9.0) {
            return pBVar9;
          }
        }
      }
      else {
        iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        uVar2 = *(uint *)(*(int *)(this + 0x18) + iVar7 * 4);
        if (((uVar2 & 0xffff) == 0) ||
           (piVar11 = (int *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
           uVar2 >> 0x10 != (uint)*(ushort *)(piVar11 + 1))) {
          iVar7 = 0;
        }
        else {
          iVar7 = *piVar11;
        }
        uVar2 = *(uint *)(pBVar9 + 0x24);
        if (((uVar2 & 0xffff) == 0) ||
           (puVar19 = (undefined4 *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
           uVar2 >> 0x10 != (uint)*(ushort *)(puVar19 + 1))) {
          piVar11 = (int *)0x0;
        }
        else {
          piVar11 = (int *)*puVar19;
        }
        if (((iVar7 != 0) && (piVar11 != (int *)0x0)) && (*(int *)(iVar7 + 0x20) == piVar11[8])) {
          pfVar10 = (float *)(**(code **)(*piVar11 + 0x1c))();
          local_99c = *(float *)(pBVar9 + 0x1c) - pfVar10[1];
          local_9a0 = *(float *)(pBVar9 + 0x18) - *pfVar10;
          local_998 = *(float *)(pBVar9 + 0x20) - pfVar10[2];
          if (local_998 * local_998 + local_9a0 * local_9a0 + local_99c * local_99c < 1.0) {
            return pBVar9;
          }
        }
      }
    }
    iVar7 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar7 != 0) {
      piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    iVar7 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar7 != 0) {
      piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar11 + 0xc))();
    }
    pBVar12 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar12);
    uVar5 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar5 & 0xffff) == 0) ||
       (puVar3 = (uint *)(*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
      uVar5 = 0;
    }
    else {
      uVar5 = (ulonglong)*puVar3;
    }
    if (uVar5 == 0) {
      pBVar9 = (BAPIWTakeCover *)0x0;
    }
    else {
      piVar11 = (int *)uVar5;
      if (uVar5 == 0xffffffffffffffdc) {
        local_68 = 0;
      }
      else {
        local_68 = piVar11[0xe];
      }
      if (local_68 == 0) {
        pBVar9 = (BAPIWTakeCover *)0x0;
      }
      else {
        if (uVar5 == 0xffffffffffffffdc) {
          iVar7 = 0;
        }
        else {
          iVar7 = piVar11[0xb];
        }
        if (iVar7 == 0) {
          pBVar9 = (BAPIWTakeCover *)0x0;
        }
        else {
          if (((uVar24 & 0xffff) == 0) ||
             (puVar3 = (uint *)(*informationManager + ((uVar24 & 0xffff) - 1) * 8),
             uVar24 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
            uVar28 = 0;
          }
          else {
            uVar28 = (ulonglong)*puVar3;
          }
          if (uVar28 == 0) {
            pBVar9 = (BAPIWTakeCover *)0x0;
          }
          else {
            if (uVar28 == 0xffffffffffffffdc) {
              iVar8 = 0;
            }
            else {
              iVar8 = *(int *)((int)uVar28 + 0x24);
            }
            if (iVar8 == 0) {
              pBVar9 = (BAPIWTakeCover *)0x0;
            }
            else {
              if (cVar20 == '\0') {
                iVar14 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
                iVar8 = *(int *)(this + 0x14) + iVar14 * 0xc;
                local_9c4 = *(float *)(iVar14 * 0xc + *(int *)(this + 0x14));
                local_9c0 = *(float *)(iVar8 + 4);
                local_9bc = *(float *)(iVar8 + 8);
              }
              else {
                iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
                uVar24 = *(uint *)(*(int *)(this + 0x18) + iVar8 * 4);
                if (((uVar24 & 0xffff) == 0) ||
                   (puVar19 = (undefined4 *)(*informationManager + ((uVar24 & 0xffff) - 1) * 8),
                   uVar24 >> 0x10 != (uint)*(ushort *)(puVar19 + 1))) {
                  piVar13 = (int *)0x0;
                }
                else {
                  piVar13 = (int *)*puVar19;
                }
                if (piVar13 == (int *)0x0) {
                  return (BAPIWTakeCover *)0x0;
                }
                pfVar10 = (float *)(**(code **)(*piVar13 + 0x1c))();
                local_9c4 = *pfVar10;
                local_9c0 = pfVar10[1];
                local_9bc = pfVar10[2];
              }
              local_9f0 = 0;
              local_988 = 0.0;
              local_9ac = 0.0;
              local_984 = 0.0;
              local_980 = 0.0;
              local_9a8 = 0.0;
              local_9a4 = 0.0;
              (**(code **)(*IAIEnvironment::instance + 0x5c))
                        (IAIEnvironment::instance,uVar4 - 0x9b8,uVar4 - 0x9ac,0.0,0.0,0.0,
                         *(undefined4 *)((int)uVar28 + 0x20));
              local_9e8 = 0.0;
              fStack_9e4 = 0.0;
              local_9d8 = local_9b8;
              local_9d4 = local_9b0;
              local_9e0 = local_9d0;
              local_9dc = local_9c8;
              piVar13 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
              iVar8 = (**(code **)(*piVar13 + 0x98))(piVar13,2);
              (**(code **)(*local_64 + 0x4c))
                        (local_64,*(undefined4 *)(*(int *)(iVar8 + 0x14) + 4),uVar4 - 0x9e0,
                         uVar4 - 0x9d8,uVar4 - 0x9e8);
              local_9f0 = CONCAT44(local_9e8,fStack_9e4);
              piVar13 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
              iVar8 = (**(code **)(*piVar13 + 0x98))(piVar13,2);
              dVar29 = 4.0;
              fVar1 = *(float *)(*(int *)(iVar8 + 0x14) + 8);
              if (4.0 <= fVar1) {
                dVar29 = (double)(fVar1 * 0.5);
              }
              if (BAPCombinerSerial::s_pool == 0x28) {
                if (DAT_00a9856c == (undefined4 *)0x0) {
                  if (DAT_00a98564 == DAT_00a98560) {
                    this_00 = (BAPCombinerSerial *)0x0;
                  }
                  else {
                    DAT_00a98564 = DAT_00a98564 + 1;
                    puVar19 = operator_new(DAT_00a9855c * 0x2c + 4);
                    DAT_00a9856c = puVar19 + 0xc;
                    *puVar19 = DAT_00a98568;
                    iVar8 = 0x58;
                    DAT_00a98568 = puVar19;
                    DAT_00a98570 = DAT_00a9856c;
                    for (uVar24 = 2; uVar24 < DAT_00a9855c; uVar24 = uVar24 + 1) {
                      puVar22 = (undefined4 *)((int)puVar19 + iVar8 + 4);
                      *DAT_00a98570 = puVar22;
                      iVar8 = iVar8 + 0x2c;
                      DAT_00a98570 = puVar22;
                    }
                    this_00 = (BAPCombinerSerial *)(puVar19 + 2);
                    *DAT_00a98570 = 0;
                  }
                }
                else {
                  this_00 = (BAPCombinerSerial *)(DAT_00a9856c + 1);
                  DAT_00a9856c = (undefined4 *)*DAT_00a9856c;
                }
              }
              else {
                this_00 = operator_new(0x28);
              }
              if (this_00 == (BAPCombinerSerial *)0x0) {
                std::string::string(asStack_958,"");
                std::string::string(asStack_94c,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar4 - 0x820,4,uVar4 - 0x958,0,uVar4 - 0x94c);
                std::operator<<(aoStack_800,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_820);
                std::string::~string(asStack_94c);
                std::string::~string(asStack_958);
              }
              else {
                BAPCombinerSerial::BAPCombinerSerial(this_00,*(int *)(this + 8));
              }
              if (BAPAResetControls::s_pool == 0x1c) {
                if (DAT_00a9758c == (undefined4 *)0x0) {
                  if (DAT_00a97584 == DAT_00a97580) {
                    pBVar15 = (BAPAResetControls *)0x0;
                  }
                  else {
                    DAT_00a97584 = DAT_00a97584 + 1;
                    puVar19 = operator_new(DAT_00a9757c * 0x20 + 4);
                    DAT_00a9758c = puVar19 + 9;
                    *puVar19 = DAT_00a97588;
                    iVar8 = 0x40;
                    DAT_00a97588 = puVar19;
                    DAT_00a97590 = DAT_00a9758c;
                    for (uVar24 = 2; uVar24 < DAT_00a9757c; uVar24 = uVar24 + 1) {
                      puVar22 = (undefined4 *)((int)puVar19 + iVar8 + 4);
                      *DAT_00a97590 = puVar22;
                      iVar8 = iVar8 + 0x20;
                      DAT_00a97590 = puVar22;
                    }
                    pBVar15 = (BAPAResetControls *)(puVar19 + 2);
                    *DAT_00a97590 = 0;
                  }
                }
                else {
                  pBVar15 = (BAPAResetControls *)(DAT_00a9758c + 1);
                  DAT_00a9758c = (undefined4 *)*DAT_00a9758c;
                }
              }
              else {
                pBVar15 = operator_new(0x1c);
              }
              if (pBVar15 == (BAPAResetControls *)0x0) {
                std::string::string(asStack_940,"");
                std::string::string(asStack_934,"");
                pBVar27 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar4 - 0x788,4,uVar4 - 0x940,0,uVar4 - 0x934);
                std::operator<<(aoStack_768,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_788);
                std::string::~string(asStack_934);
                std::string::~string(asStack_940);
              }
              else {
                pBVar27 = (BAPCondition *)0x0;
                BAPAResetControls::BAPAResetControls(pBVar15,1,0,0,*(undefined4 *)(this + 8));
              }
              if (BAPCombinerParallel::s_pool == 0x34) {
                if (DAT_00a98524 == (BAPCondition *)0x0) {
                  if (DAT_00a9851c == DAT_00a98518) {
                    pBVar16 = (BAPCombinerParallel *)0x0;
                  }
                  else {
                    DAT_00a9851c = DAT_00a9851c + 1;
                    puVar19 = operator_new(DAT_00a98514 * 0x38 + 4);
                    DAT_00a98524 = (BAPCondition *)(puVar19 + 0xf);
                    *puVar19 = DAT_00a98520;
                    iVar8 = 0x70;
                    DAT_00a98520 = puVar19;
                    pBVar27 = DAT_00a98524;
                    for (uVar24 = 2; uVar24 < DAT_00a98514; uVar24 = uVar24 + 1) {
                      pBVar17 = (BAPCondition *)((int)puVar19 + iVar8 + 4);
                      *(BAPCondition **)pBVar27 = pBVar17;
                      iVar8 = iVar8 + 0x38;
                      pBVar27 = pBVar17;
                    }
                    pBVar16 = (BAPCombinerParallel *)(puVar19 + 2);
                    DAT_00a98528 = pBVar27;
                    *(undefined4 *)pBVar27 = 0;
                  }
                }
                else {
                  pBVar16 = (BAPCombinerParallel *)(DAT_00a98524 + 4);
                  DAT_00a98524 = *(BAPCondition **)DAT_00a98524;
                }
              }
              else {
                pBVar16 = operator_new(0x34);
              }
              if (pBVar16 == (BAPCombinerParallel *)0x0) {
                std::string::string(asStack_928,"");
                std::string::string(asStack_91c,"");
                pBVar27 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar4 - 0x6f0,4,uVar4 - 0x928,0,uVar4 - 0x91c);
                std::operator<<(aoStack_6d0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_6f0);
                std::string::~string(asStack_91c);
                std::string::~string(asStack_928);
              }
              else {
                BAPCombinerParallel::BAPCombinerParallel(pBVar16,*(undefined4 *)(this + 8));
              }
              if (BAPConAnd::s_pool == 0x14) {
                if (DAT_00a978f4 == (BAPCondition *)0x0) {
                  if (DAT_00a978ec == DAT_00a978e8) {
                    this_01 = (BAPConAnd *)0x0;
                  }
                  else {
                    DAT_00a978ec = DAT_00a978ec + 1;
                    puVar19 = operator_new(DAT_00a978e4 * 0x18 + 4);
                    DAT_00a978f4 = (BAPCondition *)(puVar19 + 7);
                    *puVar19 = DAT_00a978f0;
                    iVar8 = 0x30;
                    DAT_00a978f0 = puVar19;
                    pBVar27 = DAT_00a978f4;
                    for (uVar24 = 2; uVar24 < DAT_00a978e4; uVar24 = uVar24 + 1) {
                      pBVar17 = (BAPCondition *)((int)puVar19 + iVar8 + 4);
                      *(BAPCondition **)pBVar27 = pBVar17;
                      iVar8 = iVar8 + 0x18;
                      pBVar27 = pBVar17;
                    }
                    this_01 = (BAPConAnd *)(puVar19 + 2);
                    DAT_00a978f8 = pBVar27;
                    *(undefined4 *)pBVar27 = 0;
                  }
                }
                else {
                  this_01 = (BAPConAnd *)(DAT_00a978f4 + 4);
                  DAT_00a978f4 = *(BAPCondition **)DAT_00a978f4;
                }
              }
              else {
                this_01 = operator_new(0x14);
              }
              if (this_01 == (BAPConAnd *)0x0) {
                std::string::string(asStack_910,"");
                std::string::string(asStack_904,"");
                pBVar27 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar4 - 0x658,4,uVar4 - 0x910,0,uVar4 - 0x904);
                std::operator<<(aoStack_638,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_658);
                std::string::~string(asStack_904);
                std::string::~string(asStack_910);
              }
              else {
                BAPConAnd::BAPConAnd(this_01);
              }
              if (BAPConEndOfPath::s_pool == 8) {
                if (DAT_00a9791c == (BAPCondition *)0x0) {
                  if (DAT_00a97914 == DAT_00a97910) {
                    pBVar17 = (BAPCondition *)0x0;
                  }
                  else {
                    DAT_00a97914 = DAT_00a97914 + 1;
                    puVar19 = operator_new(DAT_00a9790c * 0xc + 4);
                    DAT_00a9791c = (BAPCondition *)(puVar19 + 4);
                    *puVar19 = DAT_00a97918;
                    iVar8 = 0x18;
                    DAT_00a97918 = puVar19;
                    pBVar27 = DAT_00a9791c;
                    for (uVar24 = 2; uVar24 < DAT_00a9790c; uVar24 = uVar24 + 1) {
                      pBVar17 = (BAPCondition *)((int)puVar19 + iVar8 + 4);
                      *(BAPCondition **)pBVar27 = pBVar17;
                      iVar8 = iVar8 + 0xc;
                      pBVar27 = pBVar17;
                    }
                    pBVar17 = (BAPCondition *)(puVar19 + 2);
                    DAT_00a97920 = pBVar27;
                    *(undefined4 *)pBVar27 = 0;
                  }
                }
                else {
                  pBVar17 = DAT_00a9791c + 4;
                  DAT_00a9791c = *(BAPCondition **)DAT_00a9791c;
                }
              }
              else {
                pBVar17 = operator_new(8);
              }
              if (pBVar17 == (BAPCondition *)0x0) {
                std::string::string(asStack_8f8,"");
                std::string::string(asStack_8ec,"");
                pBVar27 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar4 - 0x5c0,4,uVar4 - 0x8f8,0,uVar4 - 0x8ec);
                std::operator<<(aoStack_5a0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_5c0);
                std::string::~string(asStack_8ec);
                std::string::~string(asStack_8f8);
              }
              else {
                *(undefined **)pBVar17 = &DAT_00972500;
                *(undefined4 *)(pBVar17 + 4) = 0;
                *(undefined ***)pBVar17 = &PTR_evaluate_00944b00;
              }
              if (BAPConPosition::s_pool == 0x14) {
                if (DAT_00a98084 == (BAPCondition *)0x0) {
                  if (DAT_00a9807c == DAT_00a98078) {
                    this_02 = (BAPConPosition *)0x0;
                  }
                  else {
                    DAT_00a9807c = DAT_00a9807c + 1;
                    puVar19 = operator_new(DAT_00a98074 * 0x18 + 4);
                    DAT_00a98084 = (BAPCondition *)(puVar19 + 7);
                    *puVar19 = DAT_00a98080;
                    iVar8 = 0x30;
                    DAT_00a98080 = puVar19;
                    pBVar27 = DAT_00a98084;
                    for (uVar24 = 2; uVar24 < DAT_00a98074; uVar24 = uVar24 + 1) {
                      pBVar25 = (BAPCondition *)((int)puVar19 + iVar8 + 4);
                      *(BAPCondition **)pBVar27 = pBVar25;
                      iVar8 = iVar8 + 0x18;
                      pBVar27 = pBVar25;
                    }
                    this_02 = (BAPConPosition *)(puVar19 + 2);
                    DAT_00a98088 = pBVar27;
                    *(undefined4 *)pBVar27 = 0;
                  }
                }
                else {
                  this_02 = (BAPConPosition *)(DAT_00a98084 + 4);
                  DAT_00a98084 = *(BAPCondition **)DAT_00a98084;
                }
              }
              else {
                this_02 = operator_new(0x14);
              }
              if (this_02 == (BAPConPosition *)0x0) {
                std::string::string(asStack_8e0,"");
                std::string::string(asStack_8d4,"");
                pBVar27 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar4 - 0x528,4,uVar4 - 0x8e0,0,uVar4 - 0x8d4);
                std::operator<<(aoStack_508,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_528);
                std::string::~string(asStack_8d4);
                std::string::~string(asStack_8e0);
              }
              else {
                BAPConPosition::BAPConPosition(this_02,(Pos2 *)&local_9f0,(float)dVar29);
              }
              (**(code **)(*(int *)this_01 + 0x10))(this_01,pBVar17);
              (**(code **)(*(int *)this_01 + 0x10))(this_01,this_02);
              if (BAPAMoveToFinding::s_pool == 0xa4) {
                if (DAT_00a97404 == (BAPCondition *)0x0) {
                  if (DAT_00a973fc == DAT_00a973f8) {
                    pBVar17 = (BAPCondition *)0x0;
                  }
                  else {
                    DAT_00a973fc = DAT_00a973fc + 1;
                    puVar19 = operator_new(DAT_00a973f4 * 0xa8 + 4);
                    DAT_00a97404 = (BAPCondition *)(puVar19 + 0x2b);
                    *puVar19 = DAT_00a97400;
                    iVar8 = 0x150;
                    DAT_00a97400 = puVar19;
                    pBVar27 = DAT_00a97404;
                    for (uVar24 = 2; uVar24 < DAT_00a973f4; uVar24 = uVar24 + 1) {
                      pBVar17 = (BAPCondition *)((int)puVar19 + iVar8 + 4);
                      *(BAPCondition **)pBVar27 = pBVar17;
                      iVar8 = iVar8 + 0xa8;
                      pBVar27 = pBVar17;
                    }
                    pBVar17 = (BAPCondition *)(puVar19 + 2);
                    DAT_00a97408 = pBVar27;
                    *(undefined4 *)pBVar27 = 0;
                  }
                }
                else {
                  pBVar17 = DAT_00a97404 + 4;
                  DAT_00a97404 = *(BAPCondition **)DAT_00a97404;
                }
              }
              else {
                pBVar17 = operator_new(0xa4);
              }
              if (pBVar17 == (BAPCondition *)0x0) {
                std::string::string(asStack_8c8,"");
                std::string::string(asStack_8bc,"");
                lVar23 = uVar4 - 0x8c8;
                pBVar27 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar4 - 0x490,4,lVar23,0,uVar4 - 0x8bc);
                pBVar25 = (BAPCondition *)lVar23;
                std::operator<<(aoStack_470,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_490);
                std::string::~string(asStack_8bc);
                std::string::~string(asStack_8c8);
              }
              else {
                local_97c = local_9f0._0_4_;
                local_978 = 0.0;
                local_974 = local_9f0._4_4_;
                piVar13 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
                iVar8 = (**(code **)(*piVar13 + 0x98))(piVar13,2);
                piVar13 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
                _pBVar30 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar8 + 0x14) + 8);
                iVar7 = (**(code **)(*piVar13 + 0x98))(piVar13,2);
                dVar29 = (double)*(float *)(*(int *)(iVar7 + 0x14) + 8);
                piVar13 = *(int **)(*(int *)(local_68 + 4) + 0x20);
                iVar7 = (**(code **)(*piVar13 + 0x98))(piVar13,5);
                (**(code **)(**(int **)(iVar7 + 8) + 0x18))();
                pBVar25 = (BAPCondition *)&local_97c;
                BAPAMoveToFinding::BAPAMoveToFinding(_pBVar30,dVar29,0,pBVar17,param_1);
              }
              if (cVar20 == '\0') {
                if (BAPALookInDir::s_pool == 0x3c) {
                  if (DAT_00a97184 == (undefined4 *)0x0) {
                    if (DAT_00a9717c == DAT_00a97178) {
                      this_03 = (BAPALookInDir *)0x0;
                    }
                    else {
                      DAT_00a9717c = DAT_00a9717c + 1;
                      puVar19 = operator_new((int)DAT_00a97174 * 0x40 + 4);
                      DAT_00a97184 = puVar19 + 0x11;
                      *puVar19 = DAT_00a97180;
                      iVar7 = 0x80;
                      DAT_00a97180 = puVar19;
                      DAT_00a97188 = DAT_00a97184;
                      for (pBVar25 = (BAPCondition *)0x2; pBVar25 < DAT_00a97174;
                          pBVar25 = pBVar25 + 1) {
                        puVar22 = (undefined4 *)((int)puVar19 + iVar7 + 4);
                        *DAT_00a97188 = puVar22;
                        iVar7 = iVar7 + 0x40;
                        DAT_00a97188 = puVar22;
                      }
                      this_03 = (BAPALookInDir *)(puVar19 + 2);
                      *DAT_00a97188 = 0;
                    }
                  }
                  else {
                    this_03 = (BAPALookInDir *)(DAT_00a97184 + 1);
                    DAT_00a97184 = (undefined4 *)*DAT_00a97184;
                  }
                }
                else {
                  this_03 = operator_new(0x3c);
                }
                if (this_03 != (BAPALookInDir *)0x0) {
                  pfVar10 = (float *)(**(code **)(*piVar11 + 0x1c))(uVar5);
                  local_970 = local_9c4 - *pfVar10;
                  local_96c = local_9c0 - pfVar10[1];
                  local_968 = local_9bc - pfVar10[2];
                  local_964 = local_970;
                  local_960 = local_96c;
                  local_95c = local_968;
                  if (BAPConFalse::s_pool == 8) {
                    uVar5 = ZEXT48(DAT_00a97964);
                    if (uVar5 == 0) {
                      if (DAT_00a9795c == DAT_00a97958) {
                        uVar5 = 0;
                      }
                      else {
                        DAT_00a9795c = DAT_00a9795c + 1;
                        puVar19 = operator_new((int)DAT_00a97954 * 0xc + 4);
                        lVar6 = (longlong)(int)puVar19;
                        lVar26 = lVar6 + 0x10;
                        *puVar19 = DAT_00a97960;
                        lVar23 = 0x18;
                        DAT_00a97964 = (undefined4 *)lVar26;
                        DAT_00a97960 = puVar19;
                        for (pBVar25 = (BAPCondition *)0x2; DAT_00a97968 = (BAPCondition *)lVar26,
                            pBVar25 < DAT_00a97954; pBVar25 = pBVar25 + 1) {
                          lVar26 = lVar6 + lVar23 + 4;
                          *(int *)DAT_00a97968 = (int)lVar26;
                          lVar23 = lVar23 + 0xc;
                        }
                        uVar5 = lVar6 + 8;
                        *(undefined4 *)DAT_00a97968 = 0;
                      }
                    }
                    else {
                      DAT_00a97964 = (undefined4 *)*DAT_00a97964;
                      uVar5 = uVar5 + 4;
                    }
                  }
                  else {
                    pvVar18 = operator_new(8);
                    uVar5 = (ulonglong)(int)pvVar18;
                  }
                  if ((uVar5 & 0xffffffff) != 0) {
                    ((undefined4 *)uVar5)[1] = 0;
                    *(undefined4 *)uVar5 = &PTR_evaluate_00972518;
                  }
                  piVar11 = *(int **)(*(int *)(local_68 + 4) + 0x20);
                  iVar7 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
                  iVar7 = (**(code **)(**(int **)(iVar7 + 8) + 0x20))();
                  if ((uVar5 & 0xffffffff) == 0) {
                    std::string::string(asStack_880,"");
                    std::string::string(asStack_874,"");
                    lVar23 = uVar4 - 0x880;
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar4 - 0x2c8,4,lVar23,0,uVar4 - 0x874);
                    pBVar25 = (BAPCondition *)lVar23;
                    std::operator<<(aoStack_2a8,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_2c8);
                    std::string::~string(asStack_874);
                    std::string::~string(asStack_880);
                  }
                  BAPALookInDir::BAPALookInDir
                            (this_03,(Vec3 *)&local_964,0.314,pBVar25,uVar5,iVar7 >> 0x1f);
                }
                if (this_03 == (BAPALookInDir *)0x0) {
                  std::string::string(asStack_868,"");
                  std::string::string(asStack_85c,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar4 - 0x230,4,uVar4 - 0x868,0,uVar4 - 0x85c);
                  std::operator<<(aoStack_210,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_230);
                  std::string::~string(asStack_85c);
                  std::string::~string(asStack_868);
                }
              }
              else {
                if (BAPALookAtObject::s_pool == 0x38) {
                  if (DAT_00a9713c == (BAPCondition *)0x0) {
                    if (DAT_00a97134 == DAT_00a97130) {
                      this_03 = (BAPALookInDir *)0x0;
                    }
                    else {
                      DAT_00a97134 = DAT_00a97134 + 1;
                      puVar19 = operator_new(DAT_00a9712c * 0x3c + 4);
                      DAT_00a9713c = (BAPCondition *)(puVar19 + 0x10);
                      *puVar19 = DAT_00a97138;
                      iVar7 = 0x78;
                      DAT_00a97138 = puVar19;
                      pBVar27 = DAT_00a9713c;
                      for (uVar24 = 2; uVar24 < DAT_00a9712c; uVar24 = uVar24 + 1) {
                        pBVar25 = (BAPCondition *)((int)puVar19 + iVar7 + 4);
                        *(BAPCondition **)pBVar27 = pBVar25;
                        iVar7 = iVar7 + 0x3c;
                        pBVar27 = pBVar25;
                      }
                      this_03 = (BAPALookInDir *)(puVar19 + 2);
                      DAT_00a97140 = pBVar27;
                      *(undefined4 *)pBVar27 = 0;
                    }
                  }
                  else {
                    this_03 = (BAPALookInDir *)(DAT_00a9713c + 4);
                    DAT_00a9713c = *(BAPCondition **)DAT_00a9713c;
                  }
                }
                else {
                  this_03 = operator_new(0x38);
                }
                if (this_03 != (BAPALookInDir *)0x0) {
                  if (BAPConFalse::s_pool == 8) {
                    uVar5 = ZEXT48(DAT_00a97964);
                    if (uVar5 == 0) {
                      if (DAT_00a9795c == DAT_00a97958) {
                        uVar5 = 0;
                      }
                      else {
                        DAT_00a9795c = DAT_00a9795c + 1;
                        puVar19 = operator_new((int)DAT_00a97954 * 0xc + 4);
                        lVar6 = (longlong)(int)puVar19;
                        lVar26 = lVar6 + 0x10;
                        *puVar19 = DAT_00a97960;
                        lVar23 = 0x18;
                        DAT_00a97964 = (undefined4 *)lVar26;
                        DAT_00a97960 = puVar19;
                        for (pBVar25 = (BAPCondition *)0x2; pBVar27 = (BAPCondition *)lVar26,
                            pBVar25 < DAT_00a97954; pBVar25 = pBVar25 + 1) {
                          lVar26 = lVar6 + lVar23 + 4;
                          *(int *)pBVar27 = (int)lVar26;
                          lVar23 = lVar23 + 0xc;
                        }
                        uVar5 = lVar6 + 8;
                        DAT_00a97968 = pBVar27;
                        *(undefined4 *)pBVar27 = 0;
                      }
                    }
                    else {
                      DAT_00a97964 = (undefined4 *)*DAT_00a97964;
                      uVar5 = uVar5 + 4;
                    }
                  }
                  else {
                    pvVar18 = operator_new(8);
                    uVar5 = (ulonglong)(int)pvVar18;
                  }
                  if ((uVar5 & 0xffffffff) != 0) {
                    ((undefined4 *)uVar5)[1] = 0;
                    *(undefined4 *)uVar5 = &PTR_evaluate_00972518;
                  }
                  piVar11 = *(int **)(*(int *)(local_68 + 4) + 0x20);
                  iVar7 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
                  iVar7 = (**(code **)(**(int **)(iVar7 + 8) + 0x20))();
                  if ((uVar5 & 0xffffffff) == 0) {
                    std::string::string(asStack_8b0,"");
                    std::string::string(asStack_8a4,"");
                    pBVar27 = (BAPCondition *)0x0;
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar4 - 0x3f8,4,uVar4 - 0x8b0,0,uVar4 - 0x8a4);
                    std::operator<<(aoStack_3d8,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_3f8);
                    std::string::~string(asStack_8a4);
                    std::string::~string(asStack_8b0);
                  }
                  iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
                  BAPALookAtObject::BAPALookAtObject
                            ((BAPALookAtObject *)this_03,param_1,
                             *(uint *)(*(int *)(this + 0x18) + iVar8 * 4),0.314,pBVar27,uVar5,
                             iVar7 >> 0x1f);
                }
                if (this_03 == (BAPALookInDir *)0x0) {
                  std::string::string(asStack_898,"");
                  std::string::string(asStack_88c,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar4 - 0x360,4,uVar4 - 0x898,0,uVar4 - 0x88c);
                  std::operator<<(aoStack_340,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_360);
                  std::string::~string(asStack_88c);
                  std::string::~string(asStack_898);
                }
              }
              (**(code **)(*(int *)pBVar16 + 0x1c))(pBVar16,pBVar17);
              (**(code **)(*(int *)pBVar16 + 0x1c))(pBVar16,this_03);
              (**(code **)(*(int *)this_00 + 0x1c))(this_00,pBVar15);
              (**(code **)(*(int *)this_00 + 0x1c))(this_00,pBVar16);
              if (cVar20 == '\0') {
                if (BAPIWTakeCover::s_pool == 0x2c) {
                  if (DAT_00a984dc == (undefined4 *)0x0) {
                    if (DAT_00a984d4 == DAT_00a984d0) {
                      pBVar9 = (BAPIWTakeCover *)0x0;
                    }
                    else {
                      DAT_00a984d4 = DAT_00a984d4 + 1;
                      puVar19 = operator_new(DAT_00a984cc * 0x30 + 4);
                      DAT_00a984dc = puVar19 + 0xd;
                      *puVar19 = DAT_00a984d8;
                      iVar7 = 0x60;
                      DAT_00a984d8 = puVar19;
                      DAT_00a984e0 = DAT_00a984dc;
                      for (uVar24 = 2; uVar24 < DAT_00a984cc; uVar24 = uVar24 + 1) {
                        puVar22 = (undefined4 *)((int)puVar19 + iVar7 + 4);
                        *DAT_00a984e0 = puVar22;
                        iVar7 = iVar7 + 0x30;
                        DAT_00a984e0 = puVar22;
                      }
                      pBVar9 = (BAPIWTakeCover *)(puVar19 + 2);
                      *DAT_00a984e0 = 0;
                    }
                  }
                  else {
                    pBVar9 = (BAPIWTakeCover *)(DAT_00a984dc + 1);
                    DAT_00a984dc = (undefined4 *)*DAT_00a984dc;
                  }
                }
                else {
                  pBVar9 = operator_new(0x2c);
                }
                if (pBVar9 == (BAPIWTakeCover *)0x0) {
                  std::string::string(asStack_838,"");
                  std::string::string(asStack_82c,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar4 - 0x100,4,uVar4 - 0x838,0,uVar4 - 0x82c);
                  std::operator<<(aoStack_e0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_100);
                  std::string::~string(asStack_82c);
                  std::string::~string(asStack_838);
                }
                else {
                  BAPIWTakeCover::BAPIWTakeCover
                            (pBVar9,(Pos3 *)&local_9c4,(BAPStatement *)this_00,*(int *)(this + 8));
                }
              }
              else {
                if (BAPIWTakeCover::s_pool == 0x2c) {
                  if (DAT_00a984dc == (undefined4 *)0x0) {
                    if (DAT_00a984d4 == DAT_00a984d0) {
                      pBVar9 = (BAPIWTakeCover *)0x0;
                    }
                    else {
                      DAT_00a984d4 = DAT_00a984d4 + 1;
                      puVar19 = operator_new(DAT_00a984cc * 0x30 + 4);
                      DAT_00a984dc = puVar19 + 0xd;
                      *puVar19 = DAT_00a984d8;
                      iVar7 = 0x60;
                      DAT_00a984d8 = puVar19;
                      DAT_00a984e0 = DAT_00a984dc;
                      for (uVar24 = 2; uVar24 < DAT_00a984cc; uVar24 = uVar24 + 1) {
                        puVar22 = (undefined4 *)((int)puVar19 + iVar7 + 4);
                        *DAT_00a984e0 = puVar22;
                        iVar7 = iVar7 + 0x30;
                        DAT_00a984e0 = puVar22;
                      }
                      pBVar9 = (BAPIWTakeCover *)(puVar19 + 2);
                      *DAT_00a984e0 = 0;
                    }
                  }
                  else {
                    pBVar9 = (BAPIWTakeCover *)(DAT_00a984dc + 1);
                    DAT_00a984dc = (undefined4 *)*DAT_00a984dc;
                  }
                }
                else {
                  pBVar9 = operator_new(0x2c);
                }
                if (pBVar9 == (BAPIWTakeCover *)0x0) {
                  std::string::string(asStack_850,"");
                  std::string::string(asStack_844,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar4 - 0x198,4,uVar4 - 0x850,0,uVar4 - 0x844);
                  std::operator<<(aoStack_178,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_198);
                  std::string::~string(asStack_844);
                  std::string::~string(asStack_850);
                }
                else {
                  iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
                  BAPIWTakeCover::BAPIWTakeCover
                            (pBVar9,*(uint *)(*(int *)(this + 0x18) + iVar7 * 4),
                             (BAPStatement *)this_00,*(int *)(this + 8));
                }
              }
              *(BBPTakeCover **)(pBVar9 + 4) = this;
            }
          }
        }
      }
    }
  }
  return pBVar9;
}


