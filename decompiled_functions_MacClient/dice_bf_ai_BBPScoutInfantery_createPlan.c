/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPScoutInfantery::createPlan
 * Entry: 006af110
 * Naming: semantic
 */


/* dice::bf::ai::BBPScoutInfantery::createPlan(dice::bf::ai::Bot*) */

ulonglong __thiscall
dice::bf::ai::BBPScoutInfantery::createPlan(BBPScoutInfantery *this,Bot *param_1)

{
  float *pfVar1;
  uint *puVar2;
  int iVar5;
  char cVar17;
  int *piVar6;
  ulonglong uVar3;
  BAPContext *pBVar7;
  ulonglong uVar4;
  BAPCombinerSerial *this_00;
  BAPAResetControls *pBVar8;
  BAPCombinerParallel *this_01;
  undefined4 *puVar9;
  BAPALookInDir *this_02;
  void *pvVar10;
  int iVar11;
  BAPASense *this_03;
  BAPCondition *pBVar12;
  BAPCondition *pBVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  ulonglong uVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  undefined *puVar22;
  double dVar23;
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
  string asStack_820 [12];
  string asStack_814 [12];
  string asStack_808 [12];
  string asStack_7fc [12];
  string asStack_7f0 [12];
  string asStack_7e4 [12];
  string asStack_7d8 [12];
  string asStack_7cc [12];
  string asStack_7c0 [12];
  string asStack_7b4 [12];
  string asStack_7a8 [12];
  string asStack_79c [12];
  Debug aDStack_790 [32];
  ostream aoStack_770 [120];
  Debug aDStack_6f8 [32];
  ostream aoStack_6d8 [120];
  Debug aDStack_660 [32];
  ostream aoStack_640 [120];
  Debug aDStack_5c8 [32];
  ostream aoStack_5a8 [120];
  Debug aDStack_530 [32];
  ostream aoStack_510 [120];
  Debug aDStack_498 [32];
  ostream aoStack_478 [120];
  Debug aDStack_400 [32];
  ostream aoStack_3e0 [120];
  Debug aDStack_368 [32];
  ostream aoStack_348 [120];
  Debug aDStack_2d0 [32];
  ostream aoStack_2b0 [120];
  Debug aDStack_238 [32];
  ostream aoStack_218 [120];
  Debug aDStack_1a0 [32];
  ostream aoStack_180 [120];
  Debug aDStack_108 [32];
  ostream aoStack_e8 [120];
  undefined8 local_70;
  
  uVar3 = ZEXT48(&stack0x00000000);
  puVar22 = &BAPConFalse::vtable;
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(*(int *)(this + 4) + iVar5) == '\0') {
    iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar6 + 0xc))();
    }
    pBVar7 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar7);
    iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    uVar4 = 0;
  }
  else {
    cVar17 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if ((cVar17 != '\0') &&
       (iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar5 + 0x10) == *(int *)(this + 8))) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      iVar5 = (**(code **)(*piVar6 + 0x10))();
      if (iVar5 == 0xe) {
        piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        iVar5 = (**(code **)(*piVar6 + 0x1c))();
        if (iVar5 == 5) {
          iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          pfVar1 = (float *)(*(int *)(this + 0xc) + iVar5 * 0xc);
          iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
          if (0.95 < *(float *)(iVar5 + 0x20) * pfVar1[2] +
                     *(float *)(iVar5 + 0x18) * *pfVar1 + *(float *)(iVar5 + 0x1c) * pfVar1[1]) {
            uVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
            return uVar3;
          }
        }
      }
    }
    iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar6 + 0xc))();
    }
    iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    pBVar7 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar7);
    uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar4 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      uVar4 = 0;
    }
    else {
      uVar4 = (ulonglong)*puVar2;
    }
    if (BAPCombinerSerial::s_pool == 0x28) {
      if (DAT_00a9856c == (undefined4 *)0x0) {
        if (DAT_00a98564 == DAT_00a98560) {
          this_00 = (BAPCombinerSerial *)0x0;
        }
        else {
          DAT_00a98564 = DAT_00a98564 + 1;
          puVar9 = operator_new(DAT_00a9855c * 0x2c + 4);
          DAT_00a9856c = puVar9 + 0xc;
          *puVar9 = DAT_00a98568;
          iVar5 = 0x58;
          DAT_00a98568 = puVar9;
          DAT_00a98570 = DAT_00a9856c;
          for (uVar14 = 2; uVar14 < DAT_00a9855c; uVar14 = uVar14 + 1) {
            puVar15 = (undefined4 *)((int)puVar9 + iVar5 + 4);
            *DAT_00a98570 = puVar15;
            iVar5 = iVar5 + 0x2c;
            DAT_00a98570 = puVar15;
          }
          this_00 = (BAPCombinerSerial *)(puVar9 + 2);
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
      std::string::string(asStack_8b0,"");
      std::string::string(asStack_8a4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0x790,4,uVar3 - 0x8b0,0,uVar3 - 0x8a4);
      std::operator<<(aoStack_770,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_790);
      std::string::~string(asStack_8a4);
      std::string::~string(asStack_8b0);
    }
    else {
      BAPCombinerSerial::BAPCombinerSerial(this_00,*(int *)(this + 8));
    }
    if (BAPAResetControls::s_pool == 0x1c) {
      if (DAT_00a9758c == (undefined4 *)0x0) {
        if (DAT_00a97584 == DAT_00a97580) {
          pBVar8 = (BAPAResetControls *)0x0;
        }
        else {
          DAT_00a97584 = DAT_00a97584 + 1;
          puVar9 = operator_new(DAT_00a9757c * 0x20 + 4);
          DAT_00a9758c = puVar9 + 9;
          *puVar9 = DAT_00a97588;
          iVar5 = 0x40;
          DAT_00a97588 = puVar9;
          DAT_00a97590 = DAT_00a9758c;
          for (uVar14 = 2; uVar14 < DAT_00a9757c; uVar14 = uVar14 + 1) {
            puVar15 = (undefined4 *)((int)puVar9 + iVar5 + 4);
            *DAT_00a97590 = puVar15;
            iVar5 = iVar5 + 0x20;
            DAT_00a97590 = puVar15;
          }
          pBVar8 = (BAPAResetControls *)(puVar9 + 2);
          *DAT_00a97590 = 0;
        }
      }
      else {
        pBVar8 = (BAPAResetControls *)(DAT_00a9758c + 1);
        DAT_00a9758c = (undefined4 *)*DAT_00a9758c;
      }
    }
    else {
      pBVar8 = operator_new(0x1c);
    }
    if (pBVar8 == (BAPAResetControls *)0x0) {
      std::string::string(asStack_898,"");
      std::string::string(asStack_88c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0x6f8,4,uVar3 - 0x898,0,uVar3 - 0x88c);
      std::operator<<(aoStack_6d8,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_6f8);
      std::string::~string(asStack_88c);
      std::string::~string(asStack_898);
    }
    else {
      BAPAResetControls::BAPAResetControls(pBVar8,1,0,1,*(undefined4 *)(this + 8));
    }
    (**(code **)(*(int *)this_00 + 0x1c))(this_00,pBVar8);
    if (BAPCombinerParallel::s_pool == 0x34) {
      if (DAT_00a98524 == (undefined4 *)0x0) {
        if (DAT_00a9851c == DAT_00a98518) {
          this_01 = (BAPCombinerParallel *)0x0;
        }
        else {
          DAT_00a9851c = DAT_00a9851c + 1;
          puVar9 = operator_new(DAT_00a98514 * 0x38 + 4);
          DAT_00a98524 = puVar9 + 0xf;
          *puVar9 = DAT_00a98520;
          iVar5 = 0x70;
          DAT_00a98520 = puVar9;
          DAT_00a98528 = DAT_00a98524;
          for (uVar14 = 2; uVar14 < DAT_00a98514; uVar14 = uVar14 + 1) {
            puVar15 = (undefined4 *)((int)puVar9 + iVar5 + 4);
            *DAT_00a98528 = puVar15;
            iVar5 = iVar5 + 0x38;
            DAT_00a98528 = puVar15;
          }
          this_01 = (BAPCombinerParallel *)(puVar9 + 2);
          *DAT_00a98528 = 0;
        }
      }
      else {
        this_01 = (BAPCombinerParallel *)(DAT_00a98524 + 1);
        DAT_00a98524 = (undefined4 *)*DAT_00a98524;
      }
    }
    else {
      this_01 = operator_new(0x34);
    }
    if (this_01 == (BAPCombinerParallel *)0x0) {
      std::string::string(asStack_880,"");
      std::string::string(asStack_874,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0x660,4,uVar3 - 0x880,0,uVar3 - 0x874);
      std::operator<<(aoStack_640,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_660);
      std::string::~string(asStack_874);
      std::string::~string(asStack_880);
    }
    else {
      BAPCombinerParallel::BAPCombinerParallel(this_01,*(int *)(this + 8));
    }
    if (BAPICScout::s_pool == 0x14) {
      if (DAT_00a985fc == (undefined4 *)0x0) {
        if (DAT_00a985f4 == DAT_00a985f0) {
          puVar9 = (undefined4 *)0x0;
        }
        else {
          DAT_00a985f4 = DAT_00a985f4 + 1;
          puVar9 = operator_new(DAT_00a985ec * 0x18 + 4);
          DAT_00a985fc = puVar9 + 7;
          *puVar9 = DAT_00a985f8;
          iVar5 = 0x30;
          DAT_00a985f8 = puVar9;
          DAT_00a98600 = DAT_00a985fc;
          for (uVar14 = 2; uVar14 < DAT_00a985ec; uVar14 = uVar14 + 1) {
            puVar15 = (undefined4 *)((int)puVar9 + iVar5 + 4);
            *DAT_00a98600 = puVar15;
            iVar5 = iVar5 + 0x18;
            DAT_00a98600 = puVar15;
          }
          puVar9 = puVar9 + 2;
          *DAT_00a98600 = 0;
        }
      }
      else {
        puVar9 = DAT_00a985fc + 1;
        DAT_00a985fc = (undefined4 *)*DAT_00a985fc;
      }
    }
    else {
      puVar9 = operator_new(0x14);
    }
    if (puVar9 == (undefined4 *)0x0) {
      std::string::string(asStack_868,"");
      std::string::string(asStack_85c,"");
      lVar20 = uVar3 - 0x868;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0x5c8,4,lVar20,0,uVar3 - 0x85c);
      pBVar12 = (BAPCondition *)lVar20;
      std::operator<<(aoStack_5a8,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_5c8);
      std::string::~string(asStack_85c);
      std::string::~string(asStack_868);
    }
    else {
      pBVar12 = (BAPCondition *)0x0;
      *puVar9 = &DAT_009724d0;
      puVar9[1] = 0;
      *puVar9 = &DAT_009450a0;
      puVar9[3] = 0;
      puVar9[2] = 0;
      BAPStatement::news = BAPStatement::news + 1;
      *puVar9 = &PTR_execute_00944fdc;
    }
    (**(code **)(*(int *)this_01 + 0x1c))(this_01,puVar9);
    if (BAPALookInDir::s_pool == 0x3c) {
      if (DAT_00a97184 == (undefined4 *)0x0) {
        if (DAT_00a9717c == DAT_00a97178) {
          this_02 = (BAPALookInDir *)0x0;
        }
        else {
          DAT_00a9717c = DAT_00a9717c + 1;
          puVar9 = operator_new((int)DAT_00a97174 * 0x40 + 4);
          DAT_00a97184 = puVar9 + 0x11;
          *puVar9 = DAT_00a97180;
          iVar5 = 0x80;
          DAT_00a97180 = puVar9;
          DAT_00a97188 = DAT_00a97184;
          for (pBVar12 = (BAPCondition *)0x2; pBVar12 < DAT_00a97174; pBVar12 = pBVar12 + 1) {
            puVar15 = (undefined4 *)((int)puVar9 + iVar5 + 4);
            *DAT_00a97188 = puVar15;
            iVar5 = iVar5 + 0x40;
            DAT_00a97188 = puVar15;
          }
          this_02 = (BAPALookInDir *)(puVar9 + 2);
          *DAT_00a97188 = 0;
        }
      }
      else {
        this_02 = (BAPALookInDir *)(DAT_00a97184 + 1);
        DAT_00a97184 = (undefined4 *)*DAT_00a97184;
      }
    }
    else {
      this_02 = operator_new(0x3c);
    }
    if (this_02 != (BAPALookInDir *)0x0) {
      if (BAPConFalse::s_pool == 8) {
        uVar18 = ZEXT48(DAT_00a97964);
        if (uVar18 == 0) {
          if (DAT_00a9795c == DAT_00a97958) {
            uVar18 = 0;
          }
          else {
            DAT_00a9795c = DAT_00a9795c + 1;
            puVar9 = operator_new((int)DAT_00a97954 * 0xc + 4);
            lVar19 = (longlong)(int)puVar9;
            lVar21 = lVar19 + 0x10;
            *puVar9 = DAT_00a97960;
            lVar20 = 0x18;
            DAT_00a97964 = (undefined4 *)lVar21;
            DAT_00a97960 = puVar9;
            for (pBVar12 = (BAPCondition *)0x2; DAT_00a97968 = (undefined4 *)lVar21,
                pBVar12 < DAT_00a97954; pBVar12 = pBVar12 + 1) {
              lVar21 = lVar19 + lVar20 + 4;
              *DAT_00a97968 = (int)lVar21;
              lVar20 = lVar20 + 0xc;
            }
            uVar18 = lVar19 + 8;
            *DAT_00a97968 = 0;
          }
        }
        else {
          DAT_00a97964 = (undefined4 *)*DAT_00a97964;
          uVar18 = uVar18 + 4;
        }
      }
      else {
        pvVar10 = operator_new(8);
        uVar18 = (ulonglong)(int)pvVar10;
      }
      if ((uVar18 & 0xffffffff) != 0) {
        ((undefined4 *)uVar18)[1] = 0;
        *(undefined4 *)uVar18 = puVar22 + 8;
      }
      if (uVar4 == 0xffffffffffffffdc) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)((int)uVar4 + 0x38);
      }
      piVar6 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
      iVar5 = (**(code **)(*piVar6 + 0x98))(piVar6,5);
      iVar5 = (**(code **)(**(int **)(iVar5 + 8) + 0x20))();
      if ((uVar18 & 0xffffffff) == 0) {
        std::string::string(asStack_850,"");
        std::string::string(asStack_844,"");
        lVar20 = uVar3 - 0x850;
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0x530,4,lVar20,0,uVar3 - 0x844);
        pBVar12 = (BAPCondition *)lVar20;
        std::operator<<(aoStack_510,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_530);
        std::string::~string(asStack_844);
        std::string::~string(asStack_850);
      }
      iVar11 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      BAPALookInDir::BAPALookInDir
                (this_02,(Vec3 *)(*(int *)(this + 0xc) + iVar11 * 0xc),0.0,pBVar12,uVar18,
                 iVar5 >> 0x1f);
    }
    (**(code **)(*(int *)this_01 + 0x1c))(this_01,this_02);
    if (BAPASense::s_pool == 0x1c) {
      if (DAT_00a975fc == (undefined4 *)0x0) {
        if (DAT_00a975f4 == DAT_00a975f0) {
          this_03 = (BAPASense *)0x0;
        }
        else {
          DAT_00a975f4 = DAT_00a975f4 + 1;
          puVar9 = operator_new(DAT_00a975ec * 0x20 + 4);
          DAT_00a975fc = puVar9 + 9;
          *puVar9 = DAT_00a975f8;
          iVar5 = 0x40;
          DAT_00a975f8 = puVar9;
          DAT_00a97600 = DAT_00a975fc;
          for (uVar14 = 2; uVar14 < DAT_00a975ec; uVar14 = uVar14 + 1) {
            puVar15 = (undefined4 *)((int)puVar9 + iVar5 + 4);
            *DAT_00a97600 = puVar15;
            iVar5 = iVar5 + 0x20;
            DAT_00a97600 = puVar15;
          }
          this_03 = (BAPASense *)(puVar9 + 2);
          *DAT_00a97600 = 0;
        }
      }
      else {
        this_03 = (BAPASense *)(DAT_00a975fc + 1);
        DAT_00a975fc = (undefined4 *)*DAT_00a975fc;
      }
    }
    else {
      this_03 = operator_new(0x1c);
    }
    if (this_03 != (BAPASense *)0x0) {
      if (BAPCConLookDeviation::s_pool == 0x14) {
        if (DAT_00a9781c == (undefined4 *)0x0) {
          if (DAT_00a97814 == DAT_00a97810) {
            pBVar12 = (BAPCondition *)0x0;
          }
          else {
            DAT_00a97814 = DAT_00a97814 + 1;
            puVar9 = operator_new(DAT_00a9780c * 0x18 + 4);
            DAT_00a9781c = puVar9 + 7;
            *puVar9 = DAT_00a97818;
            iVar5 = 0x30;
            DAT_00a97818 = puVar9;
            DAT_00a97820 = DAT_00a9781c;
            for (uVar14 = 2; uVar14 < DAT_00a9780c; uVar14 = uVar14 + 1) {
              puVar15 = (undefined4 *)((int)puVar9 + iVar5 + 4);
              *DAT_00a97820 = puVar15;
              iVar5 = iVar5 + 0x18;
              DAT_00a97820 = puVar15;
            }
            pBVar12 = (BAPCondition *)(puVar9 + 2);
            *DAT_00a97820 = 0;
          }
        }
        else {
          pBVar12 = (BAPCondition *)(DAT_00a9781c + 1);
          DAT_00a9781c = (undefined4 *)*DAT_00a9781c;
        }
      }
      else {
        pBVar12 = operator_new(0x14);
      }
      if (pBVar12 != (BAPCondition *)0x0) {
        BAPCConLookDeviation::BAPCConLookDeviation
                  ((BAPCConLookDeviation *)0x3fc6571840000000,pBVar12,this_02);
      }
      if (BAPConFalse::s_pool == 8) {
        if (DAT_00a97964 == (undefined4 *)0x0) {
          if (DAT_00a9795c == DAT_00a97958) {
            pBVar13 = (BAPCondition *)0x0;
          }
          else {
            DAT_00a9795c = DAT_00a9795c + 1;
            puVar9 = operator_new((int)DAT_00a97954 * 0xc + 4);
            DAT_00a97964 = puVar9 + 4;
            *puVar9 = DAT_00a97960;
            iVar5 = 0x18;
            DAT_00a97968 = DAT_00a97964;
            DAT_00a97960 = puVar9;
            for (pBVar13 = (BAPCondition *)0x2; pBVar13 < DAT_00a97954; pBVar13 = pBVar13 + 1) {
              puVar15 = (undefined4 *)((int)puVar9 + iVar5 + 4);
              *DAT_00a97968 = puVar15;
              iVar5 = iVar5 + 0xc;
              DAT_00a97968 = puVar15;
            }
            pBVar13 = (BAPCondition *)(puVar9 + 2);
            *DAT_00a97968 = 0;
          }
        }
        else {
          pBVar13 = (BAPCondition *)(DAT_00a97964 + 1);
          DAT_00a97964 = (undefined4 *)*DAT_00a97964;
        }
      }
      else {
        pBVar13 = operator_new(8);
      }
      if (pBVar13 != (BAPCondition *)0x0) {
        *(undefined4 *)(pBVar13 + 4) = 0;
        *(undefined **)pBVar13 = puVar22 + 8;
      }
      iVar5 = *(int *)(this + 8);
      if (pBVar12 == (BAPCondition *)0x0) {
        std::string::string(asStack_838,"");
        std::string::string(asStack_82c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar3 - 0x498,4,uVar3 - 0x838,0,uVar3 - 0x82c);
        std::operator<<(aoStack_478,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_498);
        std::string::~string(asStack_82c);
        std::string::~string(asStack_838);
      }
      if (pBVar13 == (BAPCondition *)0x0) {
        std::string::string(asStack_820,"");
        std::string::string(asStack_814,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar3 - 0x400,4,uVar3 - 0x820,0,uVar3 - 0x814);
        std::operator<<(aoStack_3e0,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_400);
        std::string::~string(asStack_814);
        std::string::~string(asStack_820);
      }
      BAPASense::BAPASense(this_03,pBVar12,pBVar13,iVar5);
    }
    if (this_03 == (BAPASense *)0x0) {
      std::string::string(asStack_808,"");
      std::string::string(asStack_7fc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0x368,4,uVar3 - 0x808,0,uVar3 - 0x7fc);
      std::operator<<(aoStack_348,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_368);
      std::string::~string(asStack_7fc);
      std::string::~string(asStack_808);
    }
    (**(code **)(*(int *)this_01 + 0x1c))(this_01,this_03);
    if (BAPASoldierPose::s_pool == 0x40) {
      if (DAT_00a97624 == (undefined4 *)0x0) {
        if (DAT_00a9761c == DAT_00a97618) {
          puVar9 = (undefined4 *)0x0;
        }
        else {
          DAT_00a9761c = DAT_00a9761c + 1;
          puVar9 = operator_new(DAT_00a97614 * 0x44 + 4);
          DAT_00a97624 = puVar9 + 0x12;
          *puVar9 = DAT_00a97620;
          iVar5 = 0x88;
          DAT_00a97620 = puVar9;
          DAT_00a97628 = DAT_00a97624;
          for (uVar14 = 2; uVar14 < DAT_00a97614; uVar14 = uVar14 + 1) {
            puVar15 = (undefined4 *)((int)puVar9 + iVar5 + 4);
            *DAT_00a97628 = puVar15;
            iVar5 = iVar5 + 0x44;
            DAT_00a97628 = puVar15;
          }
          puVar9 = puVar9 + 2;
          *DAT_00a97628 = 0;
        }
      }
      else {
        puVar9 = DAT_00a97624 + 1;
        DAT_00a97624 = (undefined4 *)*DAT_00a97624;
      }
    }
    else {
      puVar9 = operator_new(0x40);
    }
    if (puVar9 != (undefined4 *)0x0) {
      uVar4 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
      uVar14 = ((int)uVar4 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
      lVar20 = (uVar4 & 0xffff) + ((ulonglong)uVar14 & 0x7fff) * 0x10000 +
               (longlong)((int)uVar14 >> 0xf);
      uVar4 = lVar20 - 0x7fffffff;
      if ((longlong)uVar4 < 0) {
        uVar4 = lVar20 - 0x100000000;
      }
      uVar18 = (uVar4 & 0xffff) * 0x661f;
      uVar14 = ((int)uVar18 >> 0x10) + ((int)uVar4 >> 0x10) * 0x661f;
      lVar20 = (uVar18 & 0xffff) + ((ulonglong)uVar14 & 0x7fff) * 0x10000 +
               (longlong)((int)uVar14 >> 0xf);
      lVar19 = lVar20 + -0x7fffffff;
      if (lVar19 < 0) {
        lVar19 = lVar20 + -0x100000000;
      }
      ref2::Rand = (uint)lVar19;
      local_70 = (double)CONCAT44(0x43300000,((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000);
      dVar23 = (double)(((float)(local_70 - 4503601774854144.0) / 16777216.0) * 9.0 + 1.0);
      if (BAPConTrue::s_pool == 8) {
        if (DAT_00a9811c == (undefined4 *)0x0) {
          if (DAT_00a98114 == DAT_00a98110) {
            puVar15 = (undefined4 *)0x0;
          }
          else {
            DAT_00a98114 = DAT_00a98114 + 1;
            puVar15 = operator_new(DAT_00a9810c * 0xc + 4);
            DAT_00a9811c = puVar15 + 4;
            *puVar15 = DAT_00a98118;
            iVar5 = 0x18;
            DAT_00a98118 = puVar15;
            DAT_00a98120 = DAT_00a9811c;
            for (uVar14 = 2; uVar14 < DAT_00a9810c; uVar14 = uVar14 + 1) {
              puVar16 = (undefined4 *)((int)puVar15 + iVar5 + 4);
              *DAT_00a98120 = puVar16;
              iVar5 = iVar5 + 0xc;
              DAT_00a98120 = puVar16;
            }
            puVar15 = puVar15 + 2;
            *DAT_00a98120 = 0;
          }
        }
        else {
          puVar15 = DAT_00a9811c + 1;
          DAT_00a9811c = (undefined4 *)*DAT_00a9811c;
        }
      }
      else {
        puVar15 = operator_new(8);
      }
      if (puVar15 != (undefined4 *)0x0) {
        puVar15[1] = 0;
        *puVar15 = &PTR_evaluate_009724e8;
      }
      if (BAPConTrue::s_pool == 8) {
        uVar4 = ZEXT48(DAT_00a9811c);
        if (uVar4 == 0) {
          if (DAT_00a98114 == DAT_00a98110) {
            uVar4 = 0;
          }
          else {
            DAT_00a98114 = DAT_00a98114 + 1;
            puVar16 = operator_new(DAT_00a9810c * 0xc + 4);
            lVar19 = (longlong)(int)puVar16;
            lVar21 = lVar19 + 0x10;
            *puVar16 = DAT_00a98118;
            lVar20 = 0x18;
            DAT_00a9811c = (undefined4 *)lVar21;
            DAT_00a98118 = puVar16;
            for (uVar14 = 2; DAT_00a98120 = (undefined4 *)lVar21, uVar14 < DAT_00a9810c;
                uVar14 = uVar14 + 1) {
              lVar21 = lVar19 + lVar20 + 4;
              *DAT_00a98120 = (int)lVar21;
              lVar20 = lVar20 + 0xc;
            }
            uVar4 = lVar19 + 8;
            *DAT_00a98120 = 0;
          }
        }
        else {
          DAT_00a9811c = (undefined4 *)*DAT_00a9811c;
          uVar4 = uVar4 + 4;
        }
      }
      else {
        pvVar10 = operator_new(8);
        uVar4 = (ulonglong)(int)pvVar10;
      }
      if ((uVar4 & 0xffffffff) != 0) {
        ((undefined4 *)uVar4)[1] = 0;
        *(undefined4 *)uVar4 = &PTR_evaluate_009724e8;
      }
      if (puVar15 == (undefined4 *)0x0) {
        std::string::string(asStack_7f0,"");
        std::string::string(asStack_7e4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar3 - 0x2d0,4,uVar3 - 0x7f0,0,uVar3 - 0x7e4);
        std::operator<<(aoStack_2b0,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_2d0);
        std::string::~string(asStack_7e4);
        std::string::~string(asStack_7f0);
      }
      if ((uVar4 & 0xffffffff) == 0) {
        std::string::string(asStack_7d8,"");
        std::string::string(asStack_7cc,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar3 - 0x238,4,uVar3 - 0x7d8,0,uVar3 - 0x7cc);
        std::operator<<(aoStack_218,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_238);
        std::string::~string(asStack_7cc);
        std::string::~string(asStack_7d8);
      }
      local_70 = (double)(longlong)(int)dVar23;
      BAPASoldierPose::BAPASoldierPose((BAPASoldierPose *)0x0,puVar9,1,3,(int)dVar23,2);
    }
    if (puVar9 == (undefined4 *)0x0) {
      std::string::string(asStack_7c0,"");
      std::string::string(asStack_7b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0x1a0,4,uVar3 - 0x7c0,0,uVar3 - 0x7b4);
      std::operator<<(aoStack_180,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_1a0);
      std::string::~string(asStack_7b4);
      std::string::~string(asStack_7c0);
    }
    (**(code **)(*(int *)this_01 + 0x1c))(this_01,puVar9);
    (**(code **)(*(int *)this_00 + 0x1c))(this_00,this_01);
    if (BAPIWScout::s_pool == 0x24) {
      uVar4 = ZEXT48(DAT_00a98494);
      if (uVar4 == 0) {
        if (DAT_00a9848c == DAT_00a98488) {
          uVar4 = 0;
        }
        else {
          DAT_00a9848c = DAT_00a9848c + 1;
          puVar9 = operator_new(DAT_00a98484 * 0x28 + 4);
          lVar19 = (longlong)(int)puVar9;
          lVar21 = lVar19 + 0x2c;
          *puVar9 = DAT_00a98490;
          lVar20 = 0x50;
          DAT_00a98494 = (undefined4 *)lVar21;
          DAT_00a98490 = puVar9;
          for (uVar14 = 2; DAT_00a98498 = (undefined4 *)lVar21, uVar14 < DAT_00a98484;
              uVar14 = uVar14 + 1) {
            lVar21 = lVar19 + lVar20 + 4;
            *DAT_00a98498 = (int)lVar21;
            lVar20 = lVar20 + 0x28;
          }
          uVar4 = lVar19 + 8;
          *DAT_00a98498 = 0;
        }
      }
      else {
        DAT_00a98494 = (undefined4 *)*DAT_00a98494;
        uVar4 = uVar4 + 4;
      }
    }
    else {
      pvVar10 = operator_new(0x24);
      uVar4 = (ulonglong)(int)pvVar10;
    }
    if ((uVar4 & 0xffffffff) != 0) {
      iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      BAPIWScout::BAPIWScout
                ((BAPIWScout *)uVar4,(Vec3 *)(*(int *)(this + 0xc) + iVar5 * 0xc),
                 (BAPStatement *)this_00,*(int *)(this + 8));
    }
    if ((uVar4 & 0xffffffff) == 0) {
      std::string::string(asStack_7a8,"");
      std::string::string(asStack_79c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0x108,4,uVar3 - 0x7a8,0,uVar3 - 0x79c);
      std::operator<<(aoStack_e8,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_108);
      std::string::~string(asStack_79c);
      std::string::~string(asStack_7a8);
    }
    *(BBPScoutInfantery **)((int)uVar4 + 4) = this;
  }
  return uVar4;
}


