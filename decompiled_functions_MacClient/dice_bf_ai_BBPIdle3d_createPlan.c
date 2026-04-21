/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPIdle3d::createPlan
 * Entry: 006a7da0
 * Naming: semantic
 */


/* dice::bf::ai::BBPIdle3d::createPlan(dice::bf::ai::Bot*) */

BAPIWIdle * __thiscall dice::bf::ai::BBPIdle3d::createPlan(BBPIdle3d *this,Bot *param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar4;
  ulonglong uVar3;
  char cVar13;
  int *piVar5;
  BAPIWIdle *pBVar6;
  BAPContext *pBVar7;
  BAPAResetControls *pBVar8;
  BAPCombinerSerial *this_00;
  BAPAMoveTo3d *this_01;
  undefined4 *puVar9;
  int iVar10;
  Pos3 *pPVar11;
  Pos3 *pPVar12;
  undefined4 *puVar14;
  uint uVar15;
  string *psVar16;
  ulonglong in_r8;
  int *piVar17;
  double dVar18;
  double dVar19;
  string asStack_3c0 [12];
  string asStack_3b4 [12];
  string asStack_3a8 [12];
  string asStack_39c [12];
  string asStack_390 [12];
  string asStack_384 [12];
  string asStack_378 [12];
  string asStack_36c [12];
  string asStack_360 [12];
  string asStack_354 [12];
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
  
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(*(int *)(this + 4) + iVar4) == '\0') {
    iVar4 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar4 != 0) {
      piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar5 + 0xc))();
    }
    pBVar7 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar7);
    iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar4 != 0) {
      piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    pBVar6 = (BAPIWIdle *)0x0;
  }
  else {
    uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar3 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      uVar3 = 0;
    }
    else {
      uVar3 = (ulonglong)*puVar2;
    }
    cVar13 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if ((cVar13 != '\0') &&
       (iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar4 + 0x10) == *(int *)(this + 8))) {
      piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      iVar4 = (**(code **)(*piVar5 + 0x1c))();
      if (iVar4 == 3) {
        pBVar6 = (BAPIWIdle *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        return pBVar6;
      }
    }
    iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar4 != 0) {
      piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    iVar4 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar4 != 0) {
      piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar5 + 0xc))();
    }
    pBVar7 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar7);
    piVar5 = (int *)uVar3;
    if (uVar3 == 0xffffffffffffffdc) {
      piVar17 = (int *)0x0;
      iVar4 = 0;
    }
    else {
      piVar17 = (int *)piVar5[0xb];
      iVar4 = piVar5[0xe];
    }
    piVar1 = *(int **)(*(int *)(iVar4 + 4) + 0x20);
    iVar4 = (**(code **)(*piVar1 + 0x98))(piVar1,5);
    (**(code **)(**(int **)(iVar4 + 8) + 0x18))();
    iVar4 = (**(code **)(**(int **)(piVar17[1] + 0x20) + 0x98))(*(int **)(piVar17[1] + 0x20),2);
    dVar19 = (double)*(float *)(*(int *)(iVar4 + 0x14) + 8);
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
          iVar4 = 0x40;
          DAT_00a97588 = puVar9;
          DAT_00a97590 = DAT_00a9758c;
          for (uVar15 = 2; uVar15 < DAT_00a9757c; uVar15 = uVar15 + 1) {
            puVar14 = (undefined4 *)((int)puVar9 + iVar4 + 4);
            *DAT_00a97590 = puVar14;
            iVar4 = iVar4 + 0x20;
            DAT_00a97590 = puVar14;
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
      std::string::string(asStack_3c0,"");
      std::string::string(asStack_3b4,"");
      psVar16 = asStack_3b4;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_348,4,asStack_3c0,0);
      std::operator<<(aoStack_328,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_348);
      std::string::~string(asStack_3b4);
      std::string::~string(asStack_3c0);
    }
    else {
      psVar16 = *(string **)(this + 8);
      BAPAResetControls::BAPAResetControls(pBVar8,0,1,1);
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
          iVar4 = 0x58;
          DAT_00a98568 = puVar9;
          DAT_00a98570 = DAT_00a9856c;
          for (uVar15 = 2; uVar15 < DAT_00a9855c; uVar15 = uVar15 + 1) {
            puVar14 = (undefined4 *)((int)puVar9 + iVar4 + 4);
            *DAT_00a98570 = puVar14;
            iVar4 = iVar4 + 0x2c;
            DAT_00a98570 = puVar14;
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
      std::string::string(asStack_3a8,"");
      std::string::string(asStack_39c,"");
      psVar16 = asStack_39c;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2b0,4,asStack_3a8,0);
      std::operator<<(aoStack_290,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_2b0);
      std::string::~string(asStack_39c);
      std::string::~string(asStack_3a8);
    }
    else {
      BAPCombinerSerial::BAPCombinerSerial(this_00,*(int *)(this + 8));
    }
    (**(code **)(*(int *)this_00 + 0x1c))(this_00,pBVar8);
    dVar18 = (double)(**(code **)(*piVar17 + 0x1c))(piVar17);
    if ((0.10000000149011612 < dVar18) ||
       (cVar13 = (**(code **)(*(int *)param_1 + 0x180))(param_1), cVar13 != '\0')) {
      if (BAPAMoveTo3d::s_pool == 0x70) {
        if (DAT_00a971ec == (undefined4 *)0x0) {
          if (DAT_00a971e4 == DAT_00a971e0) {
            this_01 = (BAPAMoveTo3d *)0x0;
          }
          else {
            DAT_00a971e4 = DAT_00a971e4 + 1;
            puVar9 = operator_new(DAT_00a971dc * 0x74 + 4);
            DAT_00a971ec = puVar9 + 0x1e;
            *puVar9 = DAT_00a971e8;
            iVar4 = 0xe8;
            DAT_00a971e8 = puVar9;
            DAT_00a971f0 = DAT_00a971ec;
            for (uVar15 = 2; uVar15 < DAT_00a971dc; uVar15 = uVar15 + 1) {
              puVar14 = (undefined4 *)((int)puVar9 + iVar4 + 4);
              *DAT_00a971f0 = puVar14;
              iVar4 = iVar4 + 0x74;
              DAT_00a971f0 = puVar14;
            }
            this_01 = (BAPAMoveTo3d *)(puVar9 + 2);
            *DAT_00a971f0 = 0;
          }
        }
        else {
          this_01 = (BAPAMoveTo3d *)(DAT_00a971ec + 1);
          DAT_00a971ec = (undefined4 *)*DAT_00a971ec;
        }
      }
      else {
        this_01 = operator_new(0x70);
      }
      if (this_01 != (BAPAMoveTo3d *)0x0) {
        if (BAPConFalse::s_pool == 8) {
          if (DAT_00a97964 == (undefined4 *)0x0) {
            if (DAT_00a9795c == DAT_00a97958) {
              puVar9 = (undefined4 *)0x0;
            }
            else {
              DAT_00a9795c = DAT_00a9795c + 1;
              puVar9 = operator_new(DAT_00a97954 * 0xc + 4);
              DAT_00a97964 = puVar9 + 4;
              *puVar9 = DAT_00a97960;
              iVar4 = 0x18;
              DAT_00a97968 = DAT_00a97964;
              DAT_00a97960 = puVar9;
              for (uVar15 = 2; uVar15 < DAT_00a97954; uVar15 = uVar15 + 1) {
                puVar14 = (undefined4 *)((int)puVar9 + iVar4 + 4);
                *DAT_00a97968 = puVar14;
                iVar4 = iVar4 + 0xc;
                DAT_00a97968 = puVar14;
              }
              puVar9 = puVar9 + 2;
              *DAT_00a97968 = 0;
            }
          }
          else {
            puVar9 = DAT_00a97964 + 1;
            DAT_00a97964 = (undefined4 *)*DAT_00a97964;
          }
        }
        else {
          puVar9 = operator_new(8);
        }
        if (puVar9 == (undefined4 *)0x0) {
          std::string::string(asStack_390,"");
          std::string::string(asStack_384,"");
          psVar16 = asStack_384;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_218,4,asStack_390,0);
          std::operator<<(aoStack_1f8,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_218);
          std::string::~string(asStack_384);
          std::string::~string(asStack_390);
        }
        else {
          puVar9[1] = 0;
          *puVar9 = &PTR_evaluate_00972518;
        }
        iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        iVar4 = *(int *)(this + 0xc);
        pPVar11 = (Pos3 *)(**(code **)(*piVar5 + 0x1c))(uVar3);
        pPVar12 = (Pos3 *)(**(code **)(*piVar5 + 0x1c))(uVar3);
        BAPAMoveTo3d::BAPAMoveTo3d
                  (this_01,param_1,pPVar12,pPVar11,(float)dVar19,(float)dVar19,
                   (BAPCondition *)psVar16,in_r8,*(float *)(iVar4 + iVar10 * 4),(int)puVar9);
      }
      if (this_01 == (BAPAMoveTo3d *)0x0) {
        std::string::string(asStack_378,"");
        std::string::string(asStack_36c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_180,4,asStack_378,0,asStack_36c);
        std::operator<<(aoStack_160,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_180);
        std::string::~string(asStack_36c);
        std::string::~string(asStack_378);
      }
      (**(code **)(*(int *)this_00 + 0x1c))(this_00,this_01);
    }
    if (BAPIWIdle::s_pool == 0x24) {
      if (DAT_00a983dc == (undefined4 *)0x0) {
        if (DAT_00a983d4 == DAT_00a983d0) {
          pBVar6 = (BAPIWIdle *)0x0;
        }
        else {
          DAT_00a983d4 = DAT_00a983d4 + 1;
          puVar9 = operator_new(DAT_00a983cc * 0x28 + 4);
          DAT_00a983dc = puVar9 + 0xb;
          *puVar9 = DAT_00a983d8;
          iVar4 = 0x50;
          DAT_00a983d8 = puVar9;
          DAT_00a983e0 = DAT_00a983dc;
          for (uVar15 = 2; uVar15 < DAT_00a983cc; uVar15 = uVar15 + 1) {
            puVar14 = (undefined4 *)((int)puVar9 + iVar4 + 4);
            *DAT_00a983e0 = puVar14;
            iVar4 = iVar4 + 0x28;
            DAT_00a983e0 = puVar14;
          }
          pBVar6 = (BAPIWIdle *)(puVar9 + 2);
          *DAT_00a983e0 = 0;
        }
      }
      else {
        pBVar6 = (BAPIWIdle *)(DAT_00a983dc + 1);
        DAT_00a983dc = (undefined4 *)*DAT_00a983dc;
      }
    }
    else {
      pBVar6 = operator_new(0x24);
    }
    if (pBVar6 == (BAPIWIdle *)0x0) {
      std::string::string(asStack_360,"");
      std::string::string(asStack_354,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e8,4,asStack_360,0,asStack_354);
      std::operator<<(aoStack_c8,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_e8);
      std::string::~string(asStack_354);
      std::string::~string(asStack_360);
    }
    else {
      pPVar11 = (Pos3 *)(**(code **)(*piVar5 + 0x1c))(uVar3);
      BAPIWIdle::BAPIWIdle(pBVar6,pPVar11,(BAPStatement *)this_00,*(int *)(this + 8));
    }
    *(BBPIdle3d **)(pBVar6 + 4) = this;
  }
  return pBVar6;
}


