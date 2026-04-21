/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPTakeCover3d::createPlan
 * Entry: 006b2ab0
 * Naming: semantic
 */


/* dice::bf::ai::BBPTakeCover3d::createPlan(dice::bf::ai::Bot*) */

BAPCombinerSerial * __thiscall
dice::bf::ai::BBPTakeCover3d::createPlan(BBPTakeCover3d *this,Bot *param_1)

{
  uint *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar6;
  char cVar15;
  BAPCombinerSerial *this_00;
  int *piVar7;
  BAPContext *pBVar8;
  ulonglong uVar4;
  uint uVar9;
  longlong lVar5;
  undefined4 *puVar10;
  int iVar11;
  BAPAResetControls *pBVar12;
  BAPARoll3d *this_01;
  void *pvVar13;
  BAPConPosition *this_02;
  BAPAMoveTo3d *this_03;
  BAPCondition *pBVar14;
  ulonglong uVar16;
  ulonglong uVar17;
  BAPCondition *pBVar18;
  undefined4 *puVar19;
  longlong lVar20;
  ulonglong in_r8;
  int iVar21;
  bool bVar22;
  double dVar23;
  double dVar24;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  undefined8 local_4b8;
  float local_4b0;
  float fStack_4ac;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_4a8 [12];
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_49c [12];
  undefined4 local_490;
  undefined4 local_48c;
  undefined4 local_488;
  Vec3 aVStack_484 [12];
  string asStack_478 [12];
  string asStack_46c [12];
  string asStack_460 [12];
  string asStack_454 [12];
  string asStack_448 [12];
  string asStack_43c [12];
  string asStack_430 [12];
  string asStack_424 [12];
  string asStack_418 [12];
  string asStack_40c [12];
  string asStack_400 [12];
  string asStack_3f4 [12];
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
  undefined4 local_58;
  uint uStack_54;
  
  uVar2 = ZEXT48(&stack0x00000000);
  iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(*(int *)(this + 4) + iVar6) == '\0') {
    iVar6 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar6 != 0) {
      piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar7 + 0xc))();
    }
    pBVar8 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar8);
    iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar6 != 0) {
      piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    this_00 = (BAPCombinerSerial *)0x0;
  }
  else {
    cVar15 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if ((cVar15 == '\0') ||
       (iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar6 + 0x10) != *(int *)(this + 8))) {
      iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (iVar6 != 0) {
        piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 8))();
        }
        (**(code **)(*(int *)param_1 + 100))(param_1,0);
      }
      std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_4a8);
      std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_49c);
      iVar6 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
      if (iVar6 != 0) {
        piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
        (**(code **)(*piVar7 + 0xc))();
      }
      pBVar8 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
      BAPContext::clear(pBVar8);
      uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
      if (((uVar4 & 0xffff) == 0) ||
         (puVar1 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
        uVar4 = 0;
      }
      else {
        uVar4 = (ulonglong)*puVar1;
      }
      piVar7 = (int *)uVar4;
      if (uVar4 == 0xffffffffffffffdc) {
        iVar6 = 0;
        iVar21 = 0;
      }
      else {
        iVar6 = piVar7[0xb];
        iVar21 = piVar7[0xe];
      }
      local_4c8 = 0.0;
      local_4c4 = 0.0;
      local_4c0 = 0.0;
      local_4bc = 0.0;
      (**(code **)(*piVar7 + 0x2c))(uVar2 - 0x484,uVar4);
      ref2::vec3ToVec2XZ(aVStack_484,(Vec2 *)&local_4c8);
      ref2::getNormal((Vec2 *)&local_4c8,(Vec2 *)&local_4c0);
      uVar16 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
      uVar9 = ((int)uVar16 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
      lVar5 = (uVar16 & 0xffff) + ((ulonglong)uVar9 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar9 >> 0xf);
      uVar16 = lVar5 - 0x7fffffff;
      if ((longlong)uVar16 < 0) {
        uVar16 = lVar5 - 0x100000000;
      }
      uVar17 = (uVar16 & 0xffff) * 0x661f;
      uVar9 = ((int)uVar17 >> 0x10) + ((int)uVar16 >> 0x10) * 0x661f;
      lVar5 = (uVar17 & 0xffff) + ((ulonglong)uVar9 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar9 >> 0xf);
      lVar3 = lVar5 + -0x7fffffff;
      if (lVar3 < 0) {
        lVar3 = lVar5 + -0x100000000;
      }
      ref2::Rand = (uint)lVar3;
      uStack_54 = ((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000;
      local_58 = 0x43300000;
      bVar22 = (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0) / 16777216.0 <=
               0.5;
      if (bVar22) {
        *(undefined4 *)(this + 0x10) = 1;
      }
      else {
        *(undefined4 *)(this + 0x10) = 0;
        local_4c0 = -local_4c0;
        local_4bc = -local_4bc;
      }
      puVar10 = (undefined4 *)(**(code **)(*piVar7 + 0x1c))(uVar4);
      local_490 = *puVar10;
      local_48c = puVar10[1];
      local_488 = puVar10[2];
      piVar7 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
      iVar11 = (**(code **)(*piVar7 + 0x98))(piVar7,2);
      fStack_4ac = *(float *)(*(int *)(iVar11 + 0x14) + 0xc) * 2.0;
      local_4b0 = local_4c0 * fStack_4ac;
      fStack_4ac = local_4bc * fStack_4ac;
      local_4b8 = CONCAT44(local_4b0,fStack_4ac);
      ref2::addVec2ToPos3XZ((Vec2 *)&local_4b8,(Pos3 *)&local_490);
      if (BAPAResetControls::s_pool == 0x1c) {
        if (DAT_00a9758c == (undefined4 *)0x0) {
          if (DAT_00a97584 == DAT_00a97580) {
            pBVar12 = (BAPAResetControls *)0x0;
          }
          else {
            DAT_00a97584 = DAT_00a97584 + 1;
            puVar10 = operator_new(DAT_00a9757c * 0x20 + 4);
            DAT_00a9758c = puVar10 + 9;
            *puVar10 = DAT_00a97588;
            iVar11 = 0x40;
            DAT_00a97588 = puVar10;
            DAT_00a97590 = DAT_00a9758c;
            for (uVar9 = 2; uVar9 < DAT_00a9757c; uVar9 = uVar9 + 1) {
              puVar19 = (undefined4 *)((int)puVar10 + iVar11 + 4);
              *DAT_00a97590 = puVar19;
              iVar11 = iVar11 + 0x20;
              DAT_00a97590 = puVar19;
            }
            pBVar12 = (BAPAResetControls *)(puVar10 + 2);
            *DAT_00a97590 = 0;
          }
        }
        else {
          pBVar12 = (BAPAResetControls *)(DAT_00a9758c + 1);
          DAT_00a9758c = (undefined4 *)*DAT_00a9758c;
        }
      }
      else {
        pBVar12 = operator_new(0x1c);
      }
      if (pBVar12 == (BAPAResetControls *)0x0) {
        std::string::string(asStack_478,"");
        std::string::string(asStack_46c,"");
        uVar4 = uVar2 - 0x46c;
        pBVar14 = (BAPCondition *)0x0;
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar2 - 1000,4,uVar2 - 0x478);
        std::operator<<(aoStack_3c8,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_3e8);
        std::string::~string(asStack_46c);
        std::string::~string(asStack_478);
      }
      else {
        uVar4 = (ulonglong)*(uint *)(this + 8);
        pBVar14 = (BAPCondition *)0x1;
        BAPAResetControls::BAPAResetControls(pBVar12,0,1);
      }
      if (BAPARoll3d::s_pool == 0x88) {
        if (DAT_00a975b4 == (BAPCondition *)0x0) {
          if (DAT_00a975ac == DAT_00a975a8) {
            this_01 = (BAPARoll3d *)0x0;
          }
          else {
            DAT_00a975ac = DAT_00a975ac + 1;
            puVar10 = operator_new(DAT_00a975a4 * 0x8c + 4);
            DAT_00a975b4 = (BAPCondition *)(puVar10 + 0x24);
            *puVar10 = DAT_00a975b0;
            iVar11 = 0x118;
            DAT_00a975b0 = puVar10;
            pBVar14 = DAT_00a975b4;
            for (uVar9 = 2; uVar9 < DAT_00a975a4; uVar9 = uVar9 + 1) {
              pBVar18 = (BAPCondition *)((int)puVar10 + iVar11 + 4);
              *(BAPCondition **)pBVar14 = pBVar18;
              iVar11 = iVar11 + 0x8c;
              pBVar14 = pBVar18;
            }
            this_01 = (BAPARoll3d *)(puVar10 + 2);
            DAT_00a975b8 = pBVar14;
            *(undefined4 *)pBVar14 = 0;
          }
        }
        else {
          this_01 = (BAPARoll3d *)(DAT_00a975b4 + 4);
          DAT_00a975b4 = *(BAPCondition **)DAT_00a975b4;
        }
      }
      else {
        this_01 = operator_new(0x88);
      }
      if (this_01 != (BAPARoll3d *)0x0) {
        piVar7 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
        iVar11 = (**(code **)(*piVar7 + 0x98))(piVar7,2);
        dVar23 = (double)*(float *)(*(int *)(iVar11 + 0x14) + 8);
        if (BAPConFalse::s_pool == 8) {
          in_r8 = ZEXT48(DAT_00a97964);
          if (in_r8 == 0) {
            if (DAT_00a9795c == DAT_00a97958) {
              in_r8 = 0;
            }
            else {
              DAT_00a9795c = DAT_00a9795c + 1;
              puVar10 = operator_new(DAT_00a97954 * 0xc + 4);
              lVar3 = (longlong)(int)puVar10;
              lVar20 = lVar3 + 0x10;
              *puVar10 = DAT_00a97960;
              lVar5 = 0x18;
              DAT_00a97964 = (undefined4 *)lVar20;
              DAT_00a97960 = puVar10;
              for (uVar9 = 2; pBVar14 = (BAPCondition *)lVar20, uVar9 < DAT_00a97954;
                  uVar9 = uVar9 + 1) {
                lVar20 = lVar3 + lVar5 + 4;
                *(int *)pBVar14 = (int)lVar20;
                lVar5 = lVar5 + 0xc;
              }
              in_r8 = lVar3 + 8;
              DAT_00a97968 = pBVar14;
              *(undefined4 *)pBVar14 = 0;
            }
          }
          else {
            DAT_00a97964 = (undefined4 *)*DAT_00a97964;
            in_r8 = in_r8 + 4;
          }
        }
        else {
          pvVar13 = operator_new(8);
          in_r8 = (ulonglong)(int)pvVar13;
        }
        puVar10 = (undefined4 *)in_r8;
        if ((in_r8 & 0xffffffff) != 0) {
          puVar10[1] = 0;
          *puVar10 = &PTR_evaluate_00972518;
        }
        piVar7 = *(int **)(*(int *)(iVar21 + 4) + 0x20);
        iVar11 = (**(code **)(*piVar7 + 0x98))(piVar7,5);
        (**(code **)(**(int **)(iVar11 + 8) + 0x18))();
        if ((in_r8 & 0xffffffff) == 0) {
          std::string::string(asStack_460,"");
          std::string::string(asStack_454,"");
          uVar4 = uVar2 - 0x454;
          pBVar14 = (BAPCondition *)0x0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar2 - 0x350,4,uVar2 - 0x460);
          std::operator<<(aoStack_330,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_350);
          std::string::~string(asStack_454);
          std::string::~string(asStack_460);
        }
        BAPARoll3d::BAPARoll3d
                  (this_01,param_1,(uint)!bVar22,4.712389,(float)dVar23,pBVar14,uVar4,100.0,
                   (int)puVar10);
      }
      if (this_01 == (BAPARoll3d *)0x0) {
        std::string::string(asStack_448,"");
        std::string::string(asStack_43c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar2 - 0x2b8,4,uVar2 - 0x448,0,uVar2 - 0x43c);
        std::operator<<(aoStack_298,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_2b8);
        std::string::~string(asStack_43c);
        std::string::~string(asStack_448);
      }
      if (BAPConPosition::s_pool == 0x14) {
        if (DAT_00a98084 == (undefined4 *)0x0) {
          if (DAT_00a9807c == DAT_00a98078) {
            this_02 = (BAPConPosition *)0x0;
          }
          else {
            DAT_00a9807c = DAT_00a9807c + 1;
            puVar10 = operator_new(DAT_00a98074 * 0x18 + 4);
            DAT_00a98084 = puVar10 + 7;
            *puVar10 = DAT_00a98080;
            iVar11 = 0x30;
            DAT_00a98088 = DAT_00a98084;
            DAT_00a98080 = puVar10;
            for (uVar9 = 2; uVar9 < DAT_00a98074; uVar9 = uVar9 + 1) {
              puVar19 = (undefined4 *)((int)puVar10 + iVar11 + 4);
              *DAT_00a98088 = puVar19;
              iVar11 = iVar11 + 0x18;
              DAT_00a98088 = puVar19;
            }
            this_02 = (BAPConPosition *)(puVar10 + 2);
            *DAT_00a98088 = 0;
          }
        }
        else {
          this_02 = (BAPConPosition *)(DAT_00a98084 + 1);
          DAT_00a98084 = (undefined4 *)*DAT_00a98084;
        }
      }
      else {
        this_02 = operator_new(0x14);
      }
      if (this_02 == (BAPConPosition *)0x0) {
        std::string::string(asStack_430,"");
        std::string::string(asStack_424,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar2 - 0x220,4,uVar2 - 0x430,0,uVar2 - 0x424);
        std::operator<<(aoStack_200,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_220);
        std::string::~string(asStack_424);
        std::string::~string(asStack_430);
      }
      else {
        piVar7 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
        iVar11 = (**(code **)(*piVar7 + 0x98))(piVar7,2);
        BAPConPosition::BAPConPosition
                  (this_02,(Pos3 *)&local_490,*(float *)(*(int *)(iVar11 + 0x14) + 8) * 0.25);
      }
      if (BAPAMoveTo3d::s_pool == 0x70) {
        if (DAT_00a971ec == (undefined4 *)0x0) {
          if (DAT_00a971e4 == DAT_00a971e0) {
            this_03 = (BAPAMoveTo3d *)0x0;
          }
          else {
            DAT_00a971e4 = DAT_00a971e4 + 1;
            puVar10 = operator_new(DAT_00a971dc * 0x74 + 4);
            DAT_00a971ec = puVar10 + 0x1e;
            *puVar10 = DAT_00a971e8;
            iVar11 = 0xe8;
            DAT_00a971e8 = puVar10;
            DAT_00a971f0 = DAT_00a971ec;
            for (uVar9 = 2; uVar9 < DAT_00a971dc; uVar9 = uVar9 + 1) {
              puVar19 = (undefined4 *)((int)puVar10 + iVar11 + 4);
              *DAT_00a971f0 = puVar19;
              iVar11 = iVar11 + 0x74;
              DAT_00a971f0 = puVar19;
            }
            this_03 = (BAPAMoveTo3d *)(puVar10 + 2);
            *DAT_00a971f0 = 0;
          }
        }
        else {
          this_03 = (BAPAMoveTo3d *)(DAT_00a971ec + 1);
          DAT_00a971ec = (undefined4 *)*DAT_00a971ec;
        }
      }
      else {
        this_03 = operator_new(0x70);
      }
      if (this_03 == (BAPAMoveTo3d *)0x0) {
        std::string::string(asStack_418,"");
        std::string::string(asStack_40c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar2 - 0x188,4,uVar2 - 0x418,0,uVar2 - 0x40c);
        std::operator<<(aoStack_168,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_188);
        std::string::~string(asStack_40c);
        std::string::~string(asStack_418);
      }
      else {
        piVar7 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
        iVar11 = (**(code **)(*piVar7 + 0x98))(piVar7,2);
        piVar7 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
        dVar23 = (double)*(float *)(*(int *)(iVar11 + 0x14) + 8);
        iVar6 = (**(code **)(*piVar7 + 0x98))(piVar7,2);
        piVar7 = *(int **)(*(int *)(iVar21 + 4) + 0x20);
        dVar24 = (double)*(float *)(*(int *)(iVar6 + 0x14) + 8);
        iVar6 = (**(code **)(*piVar7 + 0x98))(piVar7,5);
        pBVar14 = (BAPCondition *)(**(code **)(**(int **)(iVar6 + 8) + 0x18))();
        BAPAMoveTo3d::BAPAMoveTo3d
                  (this_03,param_1,(Pos3 *)&local_490,(Pos3 *)&local_490,(float)dVar23,(float)dVar24
                   ,pBVar14,in_r8,100.0,(int)this_02);
      }
      if (BAPCombinerSerial::s_pool == 0x28) {
        if (DAT_00a9856c == (undefined4 *)0x0) {
          if (DAT_00a98564 == DAT_00a98560) {
            this_00 = (BAPCombinerSerial *)0x0;
          }
          else {
            DAT_00a98564 = DAT_00a98564 + 1;
            puVar10 = operator_new(DAT_00a9855c * 0x2c + 4);
            DAT_00a9856c = puVar10 + 0xc;
            *puVar10 = DAT_00a98568;
            iVar6 = 0x58;
            DAT_00a98568 = puVar10;
            DAT_00a98570 = DAT_00a9856c;
            for (uVar9 = 2; uVar9 < DAT_00a9855c; uVar9 = uVar9 + 1) {
              puVar19 = (undefined4 *)((int)puVar10 + iVar6 + 4);
              *DAT_00a98570 = puVar19;
              iVar6 = iVar6 + 0x2c;
              DAT_00a98570 = puVar19;
            }
            this_00 = (BAPCombinerSerial *)(puVar10 + 2);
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
        std::string::string(asStack_400,"");
        std::string::string(asStack_3f4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar2 - 0xf0,4,uVar2 - 0x400,0,uVar2 - 0x3f4)
        ;
        std::operator<<(aoStack_d0,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_f0);
        std::string::~string(asStack_3f4);
        std::string::~string(asStack_400);
      }
      else {
        BAPCombinerSerial::BAPCombinerSerial(this_00,*(int *)(this + 8));
      }
      (**(code **)(*(int *)this_00 + 0x1c))(this_00,pBVar12);
      (**(code **)(*(int *)this_00 + 0x1c))(this_00,this_01);
      (**(code **)(*(int *)this_00 + 0x1c))(this_00,this_03);
      *(BBPTakeCover3d **)(this_00 + 4) = this;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (uVar2 - 0x4e0,uVar2 - 0x49c,uVar2 - 0x4dc,uVar2 - 0x4d8);
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (uVar2 - 0x4d4,uVar2 - 0x4a8,uVar2 - 0x4d0,uVar2 - 0x4cc);
    }
    else {
      this_00 = (BAPCombinerSerial *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
    }
  }
  return this_00;
}


