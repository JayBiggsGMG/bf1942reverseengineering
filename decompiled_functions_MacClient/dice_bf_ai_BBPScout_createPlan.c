/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPScout::createPlan
 * Entry: 006ad294
 * Naming: semantic
 */


/* dice::bf::ai::BBPScout::createPlan(dice::bf::ai::Bot*) */

BAPIWScout * __thiscall dice::bf::ai::BBPScout::createPlan(BBPScout *this,Bot *param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar9;
  char cVar23;
  int *piVar10;
  BAPIWScout *pBVar11;
  BAPContext *pBVar12;
  ulonglong uVar6;
  int iVar13;
  void *pvVar14;
  longlong lVar7;
  BAPAResetControls *pBVar15;
  BAPCombinerParallel *this_00;
  undefined4 *puVar16;
  BAPALookInDir *this_01;
  BAPASense *this_02;
  BAPCondition *pBVar17;
  BAPCondition *pBVar18;
  undefined8 uVar8;
  BAPVariable *pBVar19;
  BAPVariable *pBVar20;
  undefined4 *puVar21;
  BAPConObjectValidYawAiming *this_03;
  BAPATurnTowardsDirection *this_04;
  BAPFlowCIf *pBVar22;
  undefined4 *puVar24;
  longlong lVar25;
  uint uVar26;
  longlong lVar27;
  float *pfVar28;
  BAPStatement *pBVar29;
  string asStack_aa8 [12];
  string asStack_a9c [12];
  string asStack_a90 [12];
  string asStack_a84 [12];
  string asStack_a78 [12];
  string asStack_a6c [12];
  string asStack_a60 [12];
  string asStack_a54 [12];
  string asStack_a48 [12];
  string asStack_a3c [12];
  string asStack_a30 [12];
  string asStack_a24 [12];
  string asStack_a18 [12];
  string asStack_a0c [12];
  string asStack_a00 [12];
  string asStack_9f4 [12];
  string asStack_9e8 [12];
  string asStack_9dc [12];
  string asStack_9d0 [12];
  string asStack_9c4 [12];
  string asStack_9b8 [12];
  string asStack_9ac [12];
  string asStack_9a0 [12];
  string asStack_994 [12];
  string asStack_988 [12];
  string asStack_97c [12];
  string asStack_970 [12];
  string asStack_964 [12];
  string asStack_958 [12];
  string asStack_94c [12];
  Debug aDStack_940 [32];
  ostream aoStack_920 [120];
  Debug aDStack_8a8 [32];
  ostream aoStack_888 [120];
  Debug aDStack_810 [32];
  ostream aoStack_7f0 [120];
  Debug aDStack_778 [32];
  ostream aoStack_758 [120];
  Debug aDStack_6e0 [32];
  ostream aoStack_6c0 [120];
  Debug aDStack_648 [32];
  ostream aoStack_628 [120];
  Debug aDStack_5b0 [32];
  ostream aoStack_590 [120];
  Debug aDStack_518 [32];
  ostream aoStack_4f8 [120];
  Debug aDStack_480 [32];
  ostream aoStack_460 [120];
  Debug aDStack_3e8 [32];
  ostream aoStack_3c8 [120];
  Debug aDStack_350 [32];
  ostream aoStack_330 [120];
  Debug aDStack_2b8 [32];
  ostream aoStack_298 [120];
  Debug aDStack_220 [32];
  ostream aoStack_200 [120];
  Debug aDStack_188 [32];
  ostream aoStack_168 [120];
  Debug aDStack_f0 [32];
  ostream aoStack_d0 [120];
  int local_58;
  uint local_54;
  
  uVar3 = ZEXT48(&stack0x00000000);
  iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(*(int *)(this + 4) + iVar9) == '\0') {
    iVar9 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar9 != 0) {
      piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar10 + 0xc))();
    }
    pBVar12 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar12);
    iVar9 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar9 != 0) {
      piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    pBVar11 = (BAPIWScout *)0x0;
  }
  else {
    BotMain::resetAllControls((BotMain *)param_1,1,0,1);
    cVar23 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if ((cVar23 != '\0') &&
       (iVar9 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar9 + 0x10) == *(int *)(this + 8))) {
      piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      iVar9 = (**(code **)(*piVar10 + 0x10))();
      if (iVar9 == 0xe) {
        piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        iVar9 = (**(code **)(*piVar10 + 0x1c))();
        if (iVar9 == 5) {
          iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          pfVar28 = (float *)(*(int *)(this + 0xc) + iVar9 * 0xc);
          iVar9 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
          if (0.95 < *(float *)(iVar9 + 0x20) * pfVar28[2] +
                     *(float *)(iVar9 + 0x18) * *pfVar28 + *(float *)(iVar9 + 0x1c) * pfVar28[1]) {
            pBVar11 = (BAPIWScout *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
            return pBVar11;
          }
        }
      }
    }
    iVar9 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar9 != 0) {
      piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar10 + 0xc))();
    }
    iVar9 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar9 != 0) {
      piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    pBVar12 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar12);
    uVar6 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar6 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      uVar6 = 0;
    }
    else {
      uVar6 = (ulonglong)*puVar2;
    }
    iVar9 = (int)uVar6;
    if (uVar6 == 0xffffffffffffffdc) {
      local_58 = 0;
      iVar13 = 0;
    }
    else {
      local_58 = *(int *)(iVar9 + 0x38);
      iVar13 = *(int *)(iVar9 + 0x2c);
    }
    local_54 = 0;
    if ((iVar13 != 0) &&
       (piVar10 = *(int **)(*(int *)(iVar13 + 4) + 0x20),
       iVar13 = (**(code **)(*piVar10 + 0x98))(piVar10,2),
       *(char *)(*(int *)(iVar13 + 0x14) + 0x30) != '\0')) {
      local_54 = 1;
    }
    piVar10 = *(int **)(*(int *)(local_58 + 4) + 0x20);
    iVar13 = (**(code **)(*piVar10 + 0x98))(piVar10,5);
    (**(code **)(**(int **)(iVar13 + 8) + 0x1c))();
    piVar10 = *(int **)(*(int *)(local_58 + 4) + 0x20);
    iVar13 = (**(code **)(*piVar10 + 0x98))(piVar10,5);
    (**(code **)(**(int **)(iVar13 + 8) + 0x18))();
    if (BAPCombinerParallel::s_pool == 0x34) {
      uVar4 = ZEXT48(DAT_00a98524);
      if (uVar4 == 0) {
        if (DAT_00a9851c == DAT_00a98518) {
          uVar4 = 0;
        }
        else {
          DAT_00a9851c = DAT_00a9851c + 1;
          puVar16 = operator_new(DAT_00a98514 * 0x38 + 4);
          lVar7 = (longlong)(int)puVar16;
          lVar27 = lVar7 + 0x3c;
          *puVar16 = DAT_00a98520;
          lVar25 = 0x70;
          DAT_00a98524 = (undefined4 *)lVar27;
          DAT_00a98520 = puVar16;
          for (uVar26 = 2; DAT_00a98528 = (undefined4 *)lVar27, uVar26 < DAT_00a98514;
              uVar26 = uVar26 + 1) {
            lVar27 = lVar7 + lVar25 + 4;
            *DAT_00a98528 = (int)lVar27;
            lVar25 = lVar25 + 0x38;
          }
          uVar4 = lVar7 + 8;
          *DAT_00a98528 = 0;
        }
      }
      else {
        DAT_00a98524 = (undefined4 *)*DAT_00a98524;
        uVar4 = uVar4 + 4;
      }
    }
    else {
      pvVar14 = operator_new(0x34);
      uVar4 = (ulonglong)(int)pvVar14;
    }
    if ((uVar4 & 0xffffffff) != 0) {
      BAPCombinerParallel::BAPCombinerParallel((BAPCombinerParallel *)uVar4,*(int *)(this + 8));
    }
    if ((uVar4 & 0xffffffff) == 0) {
      std::string::string(asStack_aa8,"");
      std::string::string(asStack_a9c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0x940,4,uVar3 - 0xaa8,0,uVar3 - 0xa9c);
      std::operator<<(aoStack_920,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_940);
      std::string::~string(asStack_a9c);
      std::string::~string(asStack_aa8);
    }
    if (BAPAResetControls::s_pool == 0x1c) {
      if (DAT_00a9758c == (undefined4 *)0x0) {
        if (DAT_00a97584 == DAT_00a97580) {
          pBVar15 = (BAPAResetControls *)0x0;
        }
        else {
          DAT_00a97584 = DAT_00a97584 + 1;
          puVar16 = operator_new(DAT_00a9757c * 0x20 + 4);
          DAT_00a9758c = puVar16 + 9;
          *puVar16 = DAT_00a97588;
          iVar13 = 0x40;
          DAT_00a97588 = puVar16;
          DAT_00a97590 = DAT_00a9758c;
          for (uVar26 = 2; uVar26 < DAT_00a9757c; uVar26 = uVar26 + 1) {
            puVar21 = (undefined4 *)((int)puVar16 + iVar13 + 4);
            *DAT_00a97590 = puVar21;
            iVar13 = iVar13 + 0x20;
            DAT_00a97590 = puVar21;
          }
          pBVar15 = (BAPAResetControls *)(puVar16 + 2);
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
      std::string::string(asStack_a90,"");
      std::string::string(asStack_a84,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0x8a8,4,uVar3 - 0xa90,0,uVar3 - 0xa84);
      std::operator<<(aoStack_888,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_8a8);
      std::string::~string(asStack_a84);
      std::string::~string(asStack_a90);
    }
    else {
      BAPAResetControls::BAPAResetControls(pBVar15,1,0,0,*(undefined4 *)(this + 8));
    }
    (**(code **)(*(int *)uVar4 + 0x1c))(uVar4,pBVar15);
    if (BAPCombinerParallel::s_pool == 0x34) {
      if (DAT_00a98524 == (undefined4 *)0x0) {
        if (DAT_00a9851c == DAT_00a98518) {
          this_00 = (BAPCombinerParallel *)0x0;
        }
        else {
          DAT_00a9851c = DAT_00a9851c + 1;
          puVar16 = operator_new(DAT_00a98514 * 0x38 + 4);
          DAT_00a98524 = puVar16 + 0xf;
          *puVar16 = DAT_00a98520;
          iVar13 = 0x70;
          DAT_00a98520 = puVar16;
          DAT_00a98528 = DAT_00a98524;
          for (uVar26 = 2; uVar26 < DAT_00a98514; uVar26 = uVar26 + 1) {
            puVar21 = (undefined4 *)((int)puVar16 + iVar13 + 4);
            *DAT_00a98528 = puVar21;
            iVar13 = iVar13 + 0x38;
            DAT_00a98528 = puVar21;
          }
          this_00 = (BAPCombinerParallel *)(puVar16 + 2);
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
      std::string::string(asStack_a78,"");
      std::string::string(asStack_a6c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0x810,4,uVar3 - 0xa78,0,uVar3 - 0xa6c);
      std::operator<<(aoStack_7f0,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_810);
      std::string::~string(asStack_a6c);
      std::string::~string(asStack_a78);
    }
    else {
      BAPCombinerParallel::BAPCombinerParallel(this_00,*(int *)(this + 8));
    }
    if (BAPICScout::s_pool == 0x14) {
      if (DAT_00a985fc == (undefined4 *)0x0) {
        if (DAT_00a985f4 == DAT_00a985f0) {
          puVar16 = (undefined4 *)0x0;
        }
        else {
          DAT_00a985f4 = DAT_00a985f4 + 1;
          puVar16 = operator_new(DAT_00a985ec * 0x18 + 4);
          DAT_00a985fc = puVar16 + 7;
          *puVar16 = DAT_00a985f8;
          iVar13 = 0x30;
          DAT_00a985f8 = puVar16;
          DAT_00a98600 = DAT_00a985fc;
          for (uVar26 = 2; uVar26 < DAT_00a985ec; uVar26 = uVar26 + 1) {
            puVar21 = (undefined4 *)((int)puVar16 + iVar13 + 4);
            *DAT_00a98600 = puVar21;
            iVar13 = iVar13 + 0x18;
            DAT_00a98600 = puVar21;
          }
          puVar16 = puVar16 + 2;
          *DAT_00a98600 = 0;
        }
      }
      else {
        puVar16 = DAT_00a985fc + 1;
        DAT_00a985fc = (undefined4 *)*DAT_00a985fc;
      }
    }
    else {
      puVar16 = operator_new(0x14);
    }
    if (puVar16 == (undefined4 *)0x0) {
      std::string::string(asStack_a60,"");
      std::string::string(asStack_a54,"");
      lVar25 = uVar3 - 0xa60;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0x778,4,lVar25,0,uVar3 - 0xa54);
      pBVar17 = (BAPCondition *)lVar25;
      std::operator<<(aoStack_758,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_778);
      std::string::~string(asStack_a54);
      std::string::~string(asStack_a60);
    }
    else {
      pBVar17 = (BAPCondition *)0x0;
      *puVar16 = &DAT_009724d0;
      puVar16[1] = 0;
      *puVar16 = &DAT_009450a0;
      puVar16[3] = 0;
      puVar16[2] = 0;
      BAPStatement::news = BAPStatement::news + 1;
      *puVar16 = &PTR_execute_00944fdc;
    }
    (**(code **)(*(int *)this_00 + 0x1c))(this_00,puVar16);
    if (BAPALookInDir::s_pool == 0x3c) {
      if (DAT_00a97184 == (undefined4 *)0x0) {
        if (DAT_00a9717c == DAT_00a97178) {
          this_01 = (BAPALookInDir *)0x0;
        }
        else {
          DAT_00a9717c = DAT_00a9717c + 1;
          puVar16 = operator_new((int)DAT_00a97174 * 0x40 + 4);
          DAT_00a97184 = puVar16 + 0x11;
          *puVar16 = DAT_00a97180;
          iVar13 = 0x80;
          DAT_00a97180 = puVar16;
          DAT_00a97188 = DAT_00a97184;
          for (pBVar17 = (BAPCondition *)0x2; pBVar17 < DAT_00a97174; pBVar17 = pBVar17 + 1) {
            puVar21 = (undefined4 *)((int)puVar16 + iVar13 + 4);
            *DAT_00a97188 = puVar21;
            iVar13 = iVar13 + 0x40;
            DAT_00a97188 = puVar21;
          }
          this_01 = (BAPALookInDir *)(puVar16 + 2);
          *DAT_00a97188 = 0;
        }
      }
      else {
        this_01 = (BAPALookInDir *)(DAT_00a97184 + 1);
        DAT_00a97184 = (undefined4 *)*DAT_00a97184;
      }
    }
    else {
      this_01 = operator_new(0x3c);
    }
    if (this_01 != (BAPALookInDir *)0x0) {
      if (BAPConFalse::s_pool == 8) {
        uVar5 = ZEXT48(DAT_00a97964);
        if (uVar5 == 0) {
          if (DAT_00a9795c == DAT_00a97958) {
            uVar5 = 0;
          }
          else {
            DAT_00a9795c = DAT_00a9795c + 1;
            puVar16 = operator_new((int)DAT_00a97954 * 0xc + 4);
            lVar7 = (longlong)(int)puVar16;
            lVar27 = lVar7 + 0x10;
            *puVar16 = DAT_00a97960;
            lVar25 = 0x18;
            DAT_00a97964 = (undefined4 *)lVar27;
            DAT_00a97960 = puVar16;
            for (pBVar17 = (BAPCondition *)0x2; DAT_00a97968 = (undefined4 *)lVar27,
                pBVar17 < DAT_00a97954; pBVar17 = pBVar17 + 1) {
              lVar27 = lVar7 + lVar25 + 4;
              *DAT_00a97968 = (int)lVar27;
              lVar25 = lVar25 + 0xc;
            }
            uVar5 = lVar7 + 8;
            *DAT_00a97968 = 0;
          }
        }
        else {
          DAT_00a97964 = (undefined4 *)*DAT_00a97964;
          uVar5 = uVar5 + 4;
        }
      }
      else {
        pvVar14 = operator_new(8);
        uVar5 = (ulonglong)(int)pvVar14;
      }
      if ((uVar5 & 0xffffffff) != 0) {
        ((undefined4 *)uVar5)[1] = 0;
        *(undefined4 *)uVar5 = &PTR_evaluate_00972518;
      }
      if (uVar6 == 0xffffffffffffffdc) {
        iVar9 = 0;
      }
      else {
        iVar9 = *(int *)(iVar9 + 0x38);
      }
      piVar10 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
      iVar9 = (**(code **)(*piVar10 + 0x98))(piVar10,5);
      iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x20))();
      if ((uVar5 & 0xffffffff) == 0) {
        std::string::string(asStack_a48,"");
        std::string::string(asStack_a3c,"");
        lVar25 = uVar3 - 0xa48;
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0x6e0,4,lVar25,0,uVar3 - 0xa3c);
        pBVar17 = (BAPCondition *)lVar25;
        std::operator<<(aoStack_6c0,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_6e0);
        std::string::~string(asStack_a3c);
        std::string::~string(asStack_a48);
      }
      iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      BAPALookInDir::BAPALookInDir
                (this_01,(Vec3 *)(*(int *)(this + 0xc) + iVar13 * 0xc),0.0,pBVar17,uVar5,
                 iVar9 >> 0x1f);
    }
    (**(code **)(*(int *)this_00 + 0x1c))(this_00,this_01);
    if (BAPASense::s_pool == 0x1c) {
      if (DAT_00a975fc == (undefined4 *)0x0) {
        if (DAT_00a975f4 == DAT_00a975f0) {
          this_02 = (BAPASense *)0x0;
        }
        else {
          DAT_00a975f4 = DAT_00a975f4 + 1;
          puVar16 = operator_new(DAT_00a975ec * 0x20 + 4);
          DAT_00a975fc = puVar16 + 9;
          *puVar16 = DAT_00a975f8;
          iVar9 = 0x40;
          DAT_00a975f8 = puVar16;
          DAT_00a97600 = DAT_00a975fc;
          for (uVar26 = 2; uVar26 < DAT_00a975ec; uVar26 = uVar26 + 1) {
            puVar21 = (undefined4 *)((int)puVar16 + iVar9 + 4);
            *DAT_00a97600 = puVar21;
            iVar9 = iVar9 + 0x20;
            DAT_00a97600 = puVar21;
          }
          this_02 = (BAPASense *)(puVar16 + 2);
          *DAT_00a97600 = 0;
        }
      }
      else {
        this_02 = (BAPASense *)(DAT_00a975fc + 1);
        DAT_00a975fc = (undefined4 *)*DAT_00a975fc;
      }
    }
    else {
      this_02 = operator_new(0x1c);
    }
    if (this_02 != (BAPASense *)0x0) {
      if (BAPCConLookDeviation::s_pool == 0x14) {
        if (DAT_00a9781c == (undefined4 *)0x0) {
          if (DAT_00a97814 == DAT_00a97810) {
            pBVar17 = (BAPCondition *)0x0;
          }
          else {
            DAT_00a97814 = DAT_00a97814 + 1;
            puVar16 = operator_new(DAT_00a9780c * 0x18 + 4);
            DAT_00a9781c = puVar16 + 7;
            *puVar16 = DAT_00a97818;
            iVar9 = 0x30;
            DAT_00a97818 = puVar16;
            DAT_00a97820 = DAT_00a9781c;
            for (uVar26 = 2; uVar26 < DAT_00a9780c; uVar26 = uVar26 + 1) {
              puVar21 = (undefined4 *)((int)puVar16 + iVar9 + 4);
              *DAT_00a97820 = puVar21;
              iVar9 = iVar9 + 0x18;
              DAT_00a97820 = puVar21;
            }
            pBVar17 = (BAPCondition *)(puVar16 + 2);
            *DAT_00a97820 = 0;
          }
        }
        else {
          pBVar17 = (BAPCondition *)(DAT_00a9781c + 1);
          DAT_00a9781c = (undefined4 *)*DAT_00a9781c;
        }
      }
      else {
        pBVar17 = operator_new(0x14);
      }
      if (pBVar17 != (BAPCondition *)0x0) {
        BAPCConLookDeviation::BAPCConLookDeviation
                  ((BAPCConLookDeviation *)0x3fc6571840000000,pBVar17,this_01);
      }
      if (BAPConFalse::s_pool == 8) {
        if (DAT_00a97964 == (undefined4 *)0x0) {
          if (DAT_00a9795c == DAT_00a97958) {
            pBVar18 = (BAPCondition *)0x0;
          }
          else {
            DAT_00a9795c = DAT_00a9795c + 1;
            puVar16 = operator_new((int)DAT_00a97954 * 0xc + 4);
            DAT_00a97964 = puVar16 + 4;
            *puVar16 = DAT_00a97960;
            iVar9 = 0x18;
            DAT_00a97968 = DAT_00a97964;
            DAT_00a97960 = puVar16;
            for (pBVar18 = (BAPCondition *)0x2; pBVar18 < DAT_00a97954; pBVar18 = pBVar18 + 1) {
              puVar21 = (undefined4 *)((int)puVar16 + iVar9 + 4);
              *DAT_00a97968 = puVar21;
              iVar9 = iVar9 + 0xc;
              DAT_00a97968 = puVar21;
            }
            pBVar18 = (BAPCondition *)(puVar16 + 2);
            *DAT_00a97968 = 0;
          }
        }
        else {
          pBVar18 = (BAPCondition *)(DAT_00a97964 + 1);
          DAT_00a97964 = (undefined4 *)*DAT_00a97964;
        }
      }
      else {
        pBVar18 = operator_new(8);
      }
      if (pBVar18 != (BAPCondition *)0x0) {
        *(undefined4 *)(pBVar18 + 4) = 0;
        *(undefined ***)pBVar18 = &PTR_evaluate_00972518;
      }
      iVar9 = *(int *)(this + 8);
      if (pBVar17 == (BAPCondition *)0x0) {
        std::string::string(asStack_a30,"");
        std::string::string(asStack_a24,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar3 - 0x648,4,uVar3 - 0xa30,0,uVar3 - 0xa24);
        std::operator<<(aoStack_628,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_648);
        std::string::~string(asStack_a24);
        std::string::~string(asStack_a30);
      }
      if (pBVar18 == (BAPCondition *)0x0) {
        std::string::string(asStack_a18,"");
        std::string::string(asStack_a0c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar3 - 0x5b0,4,uVar3 - 0xa18,0,uVar3 - 0xa0c);
        std::operator<<(aoStack_590,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_5b0);
        std::string::~string(asStack_a0c);
        std::string::~string(asStack_a18);
      }
      BAPASense::BAPASense(this_02,pBVar17,pBVar18,iVar9);
    }
    if (this_02 == (BAPASense *)0x0) {
      std::string::string(asStack_a00,"");
      std::string::string(asStack_9f4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0x518,4,uVar3 - 0xa00,0,uVar3 - 0x9f4);
      std::operator<<(aoStack_4f8,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_518);
      std::string::~string(asStack_9f4);
      std::string::~string(asStack_a00);
    }
    (**(code **)(*(int *)this_00 + 0x1c))(this_00,this_02);
    if ((local_54 & 0xff) == 0) {
      (**(code **)(*(int *)uVar4 + 0x1c))(uVar4,this_00);
      pBVar29 = (BAPStatement *)uVar4;
    }
    else {
      uVar8 = (**(code **)(*(int *)param_1 + 0x144))(param_1);
      if (BAPVariable<__bool8>::s_pool == 0x10) {
        if (DAT_0097c00c == (undefined4 *)0x0) {
          if (DAT_0097c004 == DAT_0097c000) {
            pBVar19 = (BAPVariable *)0x0;
          }
          else {
            DAT_0097c004 = DAT_0097c004 + 1;
            puVar16 = operator_new(DAT_0097bffc * 0x14 + 4);
            DAT_0097c00c = puVar16 + 6;
            *puVar16 = DAT_0097c008;
            iVar9 = 0x28;
            DAT_0097c010 = DAT_0097c00c;
            DAT_0097c008 = puVar16;
            for (uVar26 = 2; uVar26 < DAT_0097bffc; uVar26 = uVar26 + 1) {
              puVar21 = (undefined4 *)((int)puVar16 + iVar9 + 4);
              *DAT_0097c010 = puVar21;
              iVar9 = iVar9 + 0x14;
              DAT_0097c010 = puVar21;
            }
            pBVar19 = (BAPVariable *)(puVar16 + 2);
            *DAT_0097c010 = 0;
          }
        }
        else {
          pBVar19 = (BAPVariable *)(DAT_0097c00c + 1);
          DAT_0097c00c = (undefined4 *)*DAT_0097c00c;
        }
      }
      else {
        pBVar19 = operator_new(0x10);
      }
      if (pBVar19 == (BAPVariable *)0x0) {
        std::string::string(asStack_970,"");
        std::string::string(asStack_964,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar3 - 0x188,4,uVar3 - 0x970,0,uVar3 - 0x964);
        std::operator<<(aoStack_168,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_188);
        std::string::~string(asStack_964);
        std::string::~string(asStack_970);
      }
      else {
        *(undefined ***)pBVar19 = &PTR__BAPVariable_009725c0;
        *(int *)(pBVar19 + 4) = (int)uVar8;
        pBVar19[8] = DAT_00943c14;
        *(undefined4 *)(pBVar19 + 0xc) = 0;
      }
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (uVar3 - 0xab8,uVar8,uVar3 - 0xab4,uVar3 - 0xac0);
      iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      puVar16 = (undefined4 *)(*(int *)(this + 0xc) + iVar9 * 0xc);
      uVar8 = (**(code **)(*(int *)param_1 + 0x144))(param_1);
      if (BAPVariable<dice::ref2::Vec3>::s_pool == 0x18) {
        if (DAT_0097c028 == (undefined4 *)0x0) {
          if (DAT_0097c020 == DAT_0097c01c) {
            pBVar20 = (BAPVariable *)0x0;
          }
          else {
            DAT_0097c020 = DAT_0097c020 + 1;
            puVar21 = operator_new(DAT_0097c018 * 0x1c + 4);
            DAT_0097c028 = puVar21 + 8;
            *puVar21 = DAT_0097c024;
            iVar9 = 0x38;
            DAT_0097c02c = DAT_0097c028;
            DAT_0097c024 = puVar21;
            for (uVar26 = 2; uVar26 < DAT_0097c018; uVar26 = uVar26 + 1) {
              puVar24 = (undefined4 *)((int)puVar21 + iVar9 + 4);
              *DAT_0097c02c = puVar24;
              iVar9 = iVar9 + 0x1c;
              DAT_0097c02c = puVar24;
            }
            pBVar20 = (BAPVariable *)(puVar21 + 2);
            *DAT_0097c02c = 0;
          }
        }
        else {
          pBVar20 = (BAPVariable *)(DAT_0097c028 + 1);
          DAT_0097c028 = (undefined4 *)*DAT_0097c028;
        }
      }
      else {
        pBVar20 = operator_new(0x18);
      }
      if (pBVar20 == (BAPVariable *)0x0) {
        std::string::string(asStack_958,"");
        std::string::string(asStack_94c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0xf0,4,uVar3 - 0x958,0,uVar3 - 0x94c)
        ;
        std::operator<<(aoStack_d0,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_f0);
        std::string::~string(asStack_94c);
        std::string::~string(asStack_958);
      }
      else {
        *(undefined ***)pBVar20 = &PTR__BAPVariable_009725b0;
        *(int *)(pBVar20 + 4) = (int)uVar8;
        uVar1 = puVar16[1];
        *(undefined4 *)(pBVar20 + 8) = *puVar16;
        *(undefined4 *)(pBVar20 + 0xc) = uVar1;
        *(undefined4 *)(pBVar20 + 0x10) = puVar16[2];
        *(undefined4 *)(pBVar20 + 0x14) = 0;
      }
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (uVar3 - 0xab0,uVar8,uVar3 - 0xaac,uVar3 - 0xabc);
      if (BAPConObjectValidYawAiming::s_pool == 0x98) {
        if (DAT_00a97f84 == (undefined4 *)0x0) {
          if (DAT_00a97f7c == DAT_00a97f78) {
            this_03 = (BAPConObjectValidYawAiming *)0x0;
          }
          else {
            DAT_00a97f7c = DAT_00a97f7c + 1;
            puVar16 = operator_new(DAT_00a97f74 * 0x9c + 4);
            DAT_00a97f84 = puVar16 + 0x28;
            *puVar16 = DAT_00a97f80;
            iVar9 = 0x138;
            DAT_00a97f80 = puVar16;
            DAT_00a97f88 = DAT_00a97f84;
            for (uVar26 = 2; uVar26 < DAT_00a97f74; uVar26 = uVar26 + 1) {
              puVar21 = (undefined4 *)((int)puVar16 + iVar9 + 4);
              *DAT_00a97f88 = puVar21;
              iVar9 = iVar9 + 0x9c;
              DAT_00a97f88 = puVar21;
            }
            this_03 = (BAPConObjectValidYawAiming *)(puVar16 + 2);
            *DAT_00a97f88 = 0;
          }
        }
        else {
          this_03 = (BAPConObjectValidYawAiming *)(DAT_00a97f84 + 1);
          DAT_00a97f84 = (undefined4 *)*DAT_00a97f84;
        }
      }
      else {
        this_03 = operator_new(0x98);
      }
      if (this_03 == (BAPConObjectValidYawAiming *)0x0) {
        std::string::string(asStack_9e8,"");
        std::string::string(asStack_9dc,"");
        lVar25 = uVar3 - 0x9e8;
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0x480,4,lVar25,0,uVar3 - 0x9dc);
        pBVar19 = (BAPVariable *)lVar25;
        std::operator<<(aoStack_460,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_480);
        std::string::~string(asStack_9dc);
        std::string::~string(asStack_9e8);
      }
      else {
        BAPConObjectValidYawAiming::BAPConObjectValidYawAiming(this_03,0xffffffff,pBVar19,pBVar20);
      }
      if (BAPATurnTowardsDirection::s_pool == 0x40) {
        if (DAT_00a976fc == (undefined4 *)0x0) {
          if (DAT_00a976f4 == DAT_00a976f0) {
            this_04 = (BAPATurnTowardsDirection *)0x0;
          }
          else {
            DAT_00a976f4 = DAT_00a976f4 + 1;
            puVar16 = operator_new((int)DAT_00a976ec * 0x44 + 4);
            DAT_00a976fc = puVar16 + 0x12;
            *puVar16 = DAT_00a976f8;
            iVar9 = 0x88;
            DAT_00a976f8 = puVar16;
            DAT_00a97700 = DAT_00a976fc;
            for (pBVar19 = (BAPVariable *)0x2; pBVar19 < DAT_00a976ec; pBVar19 = pBVar19 + 1) {
              puVar21 = (undefined4 *)((int)puVar16 + iVar9 + 4);
              *DAT_00a97700 = puVar21;
              iVar9 = iVar9 + 0x44;
              DAT_00a97700 = puVar21;
            }
            this_04 = (BAPATurnTowardsDirection *)(puVar16 + 2);
            *DAT_00a97700 = 0;
          }
        }
        else {
          this_04 = (BAPATurnTowardsDirection *)(DAT_00a976fc + 1);
          DAT_00a976fc = (undefined4 *)*DAT_00a976fc;
        }
      }
      else {
        this_04 = operator_new(0x40);
      }
      if (this_04 != (BAPATurnTowardsDirection *)0x0) {
        if (BAPConFalse::s_pool == 8) {
          uVar6 = ZEXT48(DAT_00a97964);
          if (uVar6 == 0) {
            if (DAT_00a9795c == DAT_00a97958) {
              uVar6 = 0;
            }
            else {
              DAT_00a9795c = DAT_00a9795c + 1;
              puVar16 = operator_new((int)DAT_00a97954 * 0xc + 4);
              lVar7 = (longlong)(int)puVar16;
              lVar27 = lVar7 + 0x10;
              *puVar16 = DAT_00a97960;
              lVar25 = 0x18;
              DAT_00a97964 = (undefined4 *)lVar27;
              DAT_00a97960 = puVar16;
              for (pBVar19 = (BAPVariable *)0x2; DAT_00a97968 = (undefined4 *)lVar27,
                  pBVar19 < DAT_00a97954; pBVar19 = pBVar19 + 1) {
                lVar27 = lVar7 + lVar25 + 4;
                *DAT_00a97968 = (int)lVar27;
                lVar25 = lVar25 + 0xc;
              }
              uVar6 = lVar7 + 8;
              *DAT_00a97968 = 0;
            }
          }
          else {
            DAT_00a97964 = (undefined4 *)*DAT_00a97964;
            uVar6 = uVar6 + 4;
          }
        }
        else {
          pvVar14 = operator_new(8);
          uVar6 = (ulonglong)(int)pvVar14;
        }
        if ((uVar6 & 0xffffffff) != 0) {
          ((undefined4 *)uVar6)[1] = 0;
          *(undefined4 *)uVar6 = &PTR_evaluate_00972518;
        }
        piVar10 = *(int **)(*(int *)(local_58 + 4) + 0x20);
        iVar9 = (**(code **)(*piVar10 + 0x98))(piVar10,5);
        iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x18))();
        if ((uVar6 & 0xffffffff) == 0) {
          std::string::string(asStack_9d0,"");
          std::string::string(asStack_9c4,"");
          lVar25 = uVar3 - 0x9d0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 1000,4,lVar25,0,uVar3 - 0x9c4);
          pBVar19 = (BAPVariable *)lVar25;
          std::operator<<(aoStack_3c8,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_3e8);
          std::string::~string(asStack_9c4);
          std::string::~string(asStack_9d0);
        }
        iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        BAPATurnTowardsDirection::BAPATurnTowardsDirection
                  (this_04,(Vec3 *)(*(int *)(this + 0xc) + iVar13 * 0xc),0.08726646,
                   (BAPCondition *)pBVar19,uVar6,iVar9 >> 0x1f);
      }
      if (this_04 == (BAPATurnTowardsDirection *)0x0) {
        std::string::string(asStack_9b8,"");
        std::string::string(asStack_9ac,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar3 - 0x350,4,uVar3 - 0x9b8,0,uVar3 - 0x9ac);
        std::operator<<(aoStack_330,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_350);
        std::string::~string(asStack_9ac);
        std::string::~string(asStack_9b8);
      }
      if (BAPFlowCIf::s_pool == 0x28) {
        if (DAT_00a9828c == (undefined4 *)0x0) {
          if (DAT_00a98284 == DAT_00a98280) {
            pBVar22 = (BAPFlowCIf *)0x0;
          }
          else {
            DAT_00a98284 = DAT_00a98284 + 1;
            puVar16 = operator_new(DAT_00a9827c * 0x2c + 4);
            DAT_00a9828c = puVar16 + 0xc;
            *puVar16 = DAT_00a98288;
            iVar9 = 0x58;
            DAT_00a98288 = puVar16;
            DAT_00a98290 = DAT_00a9828c;
            for (uVar26 = 2; uVar26 < DAT_00a9827c; uVar26 = uVar26 + 1) {
              puVar21 = (undefined4 *)((int)puVar16 + iVar9 + 4);
              *DAT_00a98290 = puVar21;
              iVar9 = iVar9 + 0x2c;
              DAT_00a98290 = puVar21;
            }
            pBVar22 = (BAPFlowCIf *)(puVar16 + 2);
            *DAT_00a98290 = 0;
          }
        }
        else {
          pBVar22 = (BAPFlowCIf *)(DAT_00a9828c + 1);
          DAT_00a9828c = (undefined4 *)*DAT_00a9828c;
        }
      }
      else {
        pBVar22 = operator_new(0x28);
      }
      if (pBVar22 == (BAPFlowCIf *)0x0) {
        std::string::string(asStack_9a0,"");
        std::string::string(asStack_994,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar3 - 0x2b8,4,uVar3 - 0x9a0,0,uVar3 - 0x994);
        std::operator<<(aoStack_298,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_2b8);
        std::string::~string(asStack_994);
        std::string::~string(asStack_9a0);
      }
      else {
        BAPFlowCIf::BAPFlowCIf(pBVar22,this_03,this_00,this_04,*(undefined4 *)(this + 8),1);
      }
      (**(code **)(*(int *)uVar4 + 0x1c))(uVar4,pBVar22);
      pBVar29 = (BAPStatement *)uVar4;
    }
    if (BAPIWScout::s_pool == 0x24) {
      if (DAT_00a98494 == (undefined4 *)0x0) {
        if (DAT_00a9848c == DAT_00a98488) {
          pBVar11 = (BAPIWScout *)0x0;
        }
        else {
          DAT_00a9848c = DAT_00a9848c + 1;
          puVar16 = operator_new(DAT_00a98484 * 0x28 + 4);
          DAT_00a98494 = puVar16 + 0xb;
          *puVar16 = DAT_00a98490;
          iVar9 = 0x50;
          DAT_00a98490 = puVar16;
          DAT_00a98498 = DAT_00a98494;
          for (uVar26 = 2; uVar26 < DAT_00a98484; uVar26 = uVar26 + 1) {
            puVar21 = (undefined4 *)((int)puVar16 + iVar9 + 4);
            *DAT_00a98498 = puVar21;
            iVar9 = iVar9 + 0x28;
            DAT_00a98498 = puVar21;
          }
          pBVar11 = (BAPIWScout *)(puVar16 + 2);
          *DAT_00a98498 = 0;
        }
      }
      else {
        pBVar11 = (BAPIWScout *)(DAT_00a98494 + 1);
        DAT_00a98494 = (undefined4 *)*DAT_00a98494;
      }
    }
    else {
      pBVar11 = operator_new(0x24);
    }
    if (pBVar11 == (BAPIWScout *)0x0) {
      std::string::string(asStack_988,"");
      std::string::string(asStack_97c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0x220,4,uVar3 - 0x988,0,uVar3 - 0x97c);
      std::operator<<(aoStack_200,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_220);
      std::string::~string(asStack_97c);
      std::string::~string(asStack_988);
    }
    else {
      iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      BAPIWScout::BAPIWScout
                (pBVar11,(Vec3 *)(*(int *)(this + 0xc) + iVar9 * 0xc),pBVar29,*(int *)(this + 8));
    }
    *(BBPScout **)(pBVar11 + 4) = this;
  }
  return pBVar11;
}


