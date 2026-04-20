/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPGotoWaypoint3d::createPlan
 * Entry: 006a1e58
 * Naming: semantic
 */


/* dice::bf::ai::BBPGotoWaypoint3d::createPlan(dice::bf::ai::Bot*) */

ulonglong dice::bf::ai::BBPGotoWaypoint3d::createPlan(Bot *param_1)

{
  uint *puVar1;
  longlong lVar2;
  int iVar5;
  ulonglong uVar3;
  char cVar13;
  int *piVar6;
  BAPContext *pBVar7;
  int iVar8;
  int *piVar9;
  void *pvVar10;
  undefined4 *puVar11;
  longlong lVar4;
  BAPConPosition *pBVar12;
  Bot *in_r4;
  undefined4 *puVar14;
  BAPCondition *pBVar15;
  uint uVar16;
  ulonglong in_r6;
  longlong lVar17;
  BAPCondition *in_r7;
  ulonglong in_r8;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  Pos3 aPStack_490 [12];
  Pos3 aPStack_484 [12];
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
  ostream aoStack_d0 [208];
  
  pBVar15 = (BAPCondition *)&DAT_00a91e7c;
  iVar5 = (**(code **)(*(int *)in_r4 + 0xe0))(in_r4);
  if (*(char *)(*(int *)(param_1 + 4) + iVar5) != '\0') {
    uVar3 = (**(code **)(*(int *)in_r4 + 0xd0))(in_r4);
    if (((uVar3 & 0xffff) == 0) ||
       (puVar1 = (uint *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
      uVar3 = 0;
    }
    else {
      uVar3 = (ulonglong)*puVar1;
    }
    cVar13 = (**(code **)(*(int *)in_r4 + 0x54))(in_r4);
    if (cVar13 == '\0') {
      iVar5 = (**(code **)(*(int *)in_r4 + 0x60))(in_r4);
      if (iVar5 != 0) {
        piVar6 = (int *)(**(code **)(*(int *)in_r4 + 0x60))(in_r4);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))();
        }
        (**(code **)(*(int *)in_r4 + 100))(in_r4,0);
      }
    }
    else {
      iVar5 = (**(code **)(*(int *)in_r4 + 0x40))(in_r4);
      if (*(char *)(iVar5 + 4) == '\0') {
        iVar5 = (**(code **)(*(int *)in_r4 + 0x60))(in_r4);
        if (*(int *)(iVar5 + 0x10) == *(int *)(param_1 + 8)) {
          uVar3 = (**(code **)(*(int *)in_r4 + 0x60))(in_r4);
          return uVar3;
        }
      }
      else {
        iVar5 = (**(code **)(*(int *)in_r4 + 0x40))(in_r4);
        *(undefined1 *)(iVar5 + 4) = 0;
        piVar6 = (int *)(**(code **)(*(int *)in_r4 + 0x60))(in_r4);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))();
        }
        (**(code **)(*(int *)in_r4 + 100))(in_r4,0);
      }
    }
    iVar5 = (**(code **)(*(int *)in_r4 + 0x140))(in_r4);
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)in_r4 + 0x140))(in_r4);
      (**(code **)(*piVar6 + 0xc))();
    }
    pBVar7 = (BAPContext *)(**(code **)(*(int *)in_r4 + 0x144))(in_r4);
    BAPContext::clear(pBVar7);
    iVar5 = (int)uVar3;
    if (uVar3 == 0xffffffffffffffdc) {
      iVar18 = 0;
    }
    else {
      iVar18 = *(int *)(iVar5 + 0x2c);
    }
    piVar6 = (int *)(**(code **)(*(int *)in_r4 + 0x40))(in_r4);
    if (uVar3 == 0xffffffffffffffdc) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(iVar5 + 0x38);
    }
    piVar9 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
    iVar8 = (**(code **)(*piVar9 + 0x98))(piVar9,5);
    (**(code **)(**(int **)(iVar8 + 8) + 0x18))();
    if (uVar3 == 0xffffffffffffffdc) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = *(int **)(iVar5 + 0x24);
    }
    dVar19 = (double)(**(code **)(*piVar9 + 0x28))();
    piVar9 = *(int **)(*(int *)(iVar18 + 4) + 0x20);
    dVar19 = (double)(float)(dVar19 * 4.0);
    iVar5 = (**(code **)(*piVar9 + 0x98))(piVar9,2);
    dVar21 = (double)*(float *)(*(int *)(iVar5 + 0x14) + 8);
    iVar5 = (**(code **)(*piVar6 + 0x10))(piVar6);
    if (iVar5 == 6) {
      cVar13 = (**(code **)(*piVar6 + 0xc))(piVar6,aPStack_490);
      if (cVar13 == '\0') {
        return 0;
      }
      if (BAPConPosition::s_pool == 0x14) {
        if (DAT_00a98084 == (undefined4 *)0x0) {
          if (DAT_00a9807c == DAT_00a98078) {
            pBVar12 = (BAPConPosition *)0x0;
          }
          else {
            DAT_00a9807c = DAT_00a9807c + 1;
            puVar11 = operator_new(DAT_00a98074 * 0x18 + 4);
            DAT_00a98084 = puVar11 + 7;
            *puVar11 = DAT_00a98080;
            iVar5 = 0x30;
            DAT_00a98088 = DAT_00a98084;
            DAT_00a98080 = puVar11;
            for (uVar16 = 2; uVar16 < DAT_00a98074; uVar16 = uVar16 + 1) {
              puVar14 = (undefined4 *)((int)puVar11 + iVar5 + 4);
              *DAT_00a98088 = puVar14;
              iVar5 = iVar5 + 0x18;
              DAT_00a98088 = puVar14;
            }
            pBVar12 = (BAPConPosition *)(puVar11 + 2);
            *DAT_00a98088 = 0;
          }
        }
        else {
          pBVar12 = (BAPConPosition *)(DAT_00a98084 + 1);
          DAT_00a98084 = (undefined4 *)*DAT_00a98084;
        }
      }
      else {
        pBVar12 = operator_new(0x14);
      }
      if (pBVar12 == (BAPConPosition *)0x0) {
        std::string::string(asStack_448,"");
        std::string::string(asStack_43c,"");
        in_r7 = (BAPCondition *)asStack_43c;
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2b8,4,asStack_448,0);
        std::operator<<(aoStack_298,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_2b8);
        std::string::~string(asStack_43c);
        std::string::~string(asStack_448);
      }
      else {
        BAPConPosition::BAPConPosition(pBVar12,aPStack_490,(float)dVar19);
      }
      if (BAPAMoveTo3d::s_pool == 0x70) {
        uVar3 = ZEXT48(DAT_00a971ec);
        if (uVar3 == 0) {
          if (DAT_00a971e4 == DAT_00a971e0) {
            uVar3 = 0;
          }
          else {
            DAT_00a971e4 = DAT_00a971e4 + 1;
            puVar11 = operator_new(DAT_00a971dc * 0x74 + 4);
            lVar4 = (longlong)(int)puVar11;
            lVar17 = lVar4 + 0x78;
            *puVar11 = DAT_00a971e8;
            lVar2 = 0xe8;
            DAT_00a971ec = (undefined4 *)lVar17;
            DAT_00a971e8 = puVar11;
            for (uVar16 = 2; DAT_00a971f0 = (undefined4 *)lVar17, uVar16 < DAT_00a971dc;
                uVar16 = uVar16 + 1) {
              lVar17 = lVar4 + lVar2 + 4;
              *DAT_00a971f0 = (int)lVar17;
              lVar2 = lVar2 + 0x74;
            }
            uVar3 = lVar4 + 8;
            *DAT_00a971f0 = 0;
          }
        }
        else {
          DAT_00a971ec = (undefined4 *)*DAT_00a971ec;
          uVar3 = uVar3 + 4;
        }
      }
      else {
        pvVar10 = operator_new(0x70);
        uVar3 = (ulonglong)(int)pvVar10;
      }
      if ((uVar3 & 0xffffffff) != 0) {
        BAPAMoveTo3d::BAPAMoveTo3d
                  ((BAPAMoveTo3d *)uVar3,in_r4,aPStack_490,aPStack_490,(float)dVar21,(float)dVar21,
                   in_r7,in_r8,(float)piVar6[5],(int)pBVar12);
      }
      if ((uVar3 & 0xffffffff) == 0) {
        std::string::string(asStack_430,"");
        std::string::string(asStack_424,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_220,4,asStack_430,0,asStack_424);
        std::operator<<(aoStack_200,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_220);
        std::string::~string(asStack_424);
        std::string::~string(asStack_430);
      }
      *(Bot **)((BAPAMoveTo3d *)uVar3 + 4) = param_1;
      return uVar3;
    }
    if (iVar5 < 6) {
      if (4 < iVar5) {
        uVar16 = piVar6[2];
        if (((uVar16 & 0xffff) == 0) ||
           (puVar1 = (uint *)(*informationManager + ((uVar16 & 0xffff) - 1) * 8),
           uVar16 >> 0x10 != (uint)*(ushort *)(puVar1 + 1))) {
          uVar3 = 0;
        }
        else {
          uVar3 = (ulonglong)*puVar1;
        }
        if (uVar3 == 0) {
          return 0;
        }
        if ((*(uint *)((int)uVar3 + 0x10) & 1) != 0) {
          if (uVar3 == 0xffffffffffffffdc) {
            piVar9 = (int *)0x0;
          }
          else {
            piVar9 = *(int **)((int)uVar3 + 0x24);
          }
          dVar20 = (double)(**(code **)(*piVar9 + 0x28))();
          dVar19 = (double)(float)(dVar19 + dVar20);
        }
        if (BAPConFalse::s_pool == 8) {
          uVar3 = ZEXT48(DAT_00a97964);
          if (uVar3 == 0) {
            if (DAT_00a9795c == DAT_00a97958) {
              uVar3 = 0;
            }
            else {
              DAT_00a9795c = DAT_00a9795c + 1;
              puVar11 = operator_new((int)DAT_00a97954 * 0xc + 4);
              lVar4 = (longlong)(int)puVar11;
              in_r6 = lVar4 + 0x10;
              *puVar11 = DAT_00a97960;
              lVar2 = 0x18;
              DAT_00a97964 = (undefined4 *)in_r6;
              DAT_00a97960 = puVar11;
              for (pBVar15 = (BAPCondition *)0x2; DAT_00a97968 = (undefined4 *)in_r6,
                  pBVar15 < DAT_00a97954; pBVar15 = pBVar15 + 1) {
                in_r6 = lVar4 + lVar2 + 4;
                *DAT_00a97968 = (int)in_r6;
                lVar2 = lVar2 + 0xc;
              }
              uVar3 = lVar4 + 8;
              *DAT_00a97968 = 0;
            }
          }
          else {
            DAT_00a97964 = (undefined4 *)*DAT_00a97964;
            uVar3 = uVar3 + 4;
          }
        }
        else {
          pvVar10 = operator_new(8);
          uVar3 = (ulonglong)(int)pvVar10;
        }
        if ((uVar3 & 0xffffffff) != 0) {
          ((undefined4 *)uVar3)[1] = 0;
          *(undefined4 *)uVar3 = &PTR_evaluate_00972518;
        }
        if ((uVar3 & 0xffffffff) == 0) {
          std::string::string(asStack_478,"");
          std::string::string(asStack_46c,"");
          pBVar15 = (BAPCondition *)asStack_478;
          in_r7 = (BAPCondition *)asStack_46c;
          in_r6 = 0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3e8,4);
          std::operator<<(aoStack_3c8,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_3e8);
          std::string::~string(asStack_46c);
          std::string::~string(asStack_478);
        }
        if (BAPAMoveTo3dObject::s_pool == 0x7c) {
          uVar3 = ZEXT48(DAT_00a9727c);
          if (uVar3 == 0) {
            if (DAT_00a97274 == DAT_00a97270) {
              uVar3 = 0;
            }
            else {
              DAT_00a97274 = DAT_00a97274 + 1;
              puVar11 = operator_new((int)DAT_00a9726c * 0x80 + 4);
              lVar4 = (longlong)(int)puVar11;
              in_r6 = lVar4 + 0x84;
              *puVar11 = DAT_00a97278;
              lVar2 = 0x100;
              DAT_00a9727c = (undefined4 *)in_r6;
              DAT_00a97278 = puVar11;
              for (pBVar15 = (BAPCondition *)0x2; DAT_00a97280 = (undefined4 *)in_r6,
                  pBVar15 < DAT_00a9726c; pBVar15 = pBVar15 + 1) {
                in_r6 = lVar4 + lVar2 + 4;
                *DAT_00a97280 = (int)in_r6;
                lVar2 = lVar2 + 0x80;
              }
              uVar3 = lVar4 + 8;
              *DAT_00a97280 = 0;
            }
          }
          else {
            DAT_00a9727c = (undefined4 *)*DAT_00a9727c;
            uVar3 = uVar3 + 4;
          }
        }
        else {
          pvVar10 = operator_new(0x7c);
          uVar3 = (ulonglong)(int)pvVar10;
        }
        if ((uVar3 & 0xffffffff) != 0) {
          BAPAMoveTo3dObject::BAPAMoveTo3dObject
                    ((BAPAMoveTo3dObject *)uVar3,piVar6[2],(float)dVar19,(float)dVar21,(float)dVar21
                     ,(float)piVar6[5],pBVar15,in_r6,(int)in_r7);
        }
        if ((uVar3 & 0xffffffff) == 0) {
          std::string::string(asStack_460,"");
          std::string::string(asStack_454,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_350,4,asStack_460,0,asStack_454);
          std::operator<<(aoStack_330,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_350);
          std::string::~string(asStack_454);
          std::string::~string(asStack_460);
        }
        *(Bot **)((BAPAMoveTo3dObject *)uVar3 + 4) = param_1;
        return uVar3;
      }
    }
    else if (iVar5 < 8) {
      cVar13 = (**(code **)(*piVar6 + 0xc))(piVar6,aPStack_484);
      if (cVar13 == '\0') {
        return 0;
      }
      if (BAPConPosition::s_pool == 0x14) {
        if (DAT_00a98084 == (undefined4 *)0x0) {
          if (DAT_00a9807c == DAT_00a98078) {
            pBVar12 = (BAPConPosition *)0x0;
          }
          else {
            DAT_00a9807c = DAT_00a9807c + 1;
            puVar11 = operator_new(DAT_00a98074 * 0x18 + 4);
            DAT_00a98084 = puVar11 + 7;
            *puVar11 = DAT_00a98080;
            iVar5 = 0x30;
            DAT_00a98088 = DAT_00a98084;
            DAT_00a98080 = puVar11;
            for (uVar16 = 2; uVar16 < DAT_00a98074; uVar16 = uVar16 + 1) {
              puVar14 = (undefined4 *)((int)puVar11 + iVar5 + 4);
              *DAT_00a98088 = puVar14;
              iVar5 = iVar5 + 0x18;
              DAT_00a98088 = puVar14;
            }
            pBVar12 = (BAPConPosition *)(puVar11 + 2);
            *DAT_00a98088 = 0;
          }
        }
        else {
          pBVar12 = (BAPConPosition *)(DAT_00a98084 + 1);
          DAT_00a98084 = (undefined4 *)*DAT_00a98084;
        }
      }
      else {
        pBVar12 = operator_new(0x14);
      }
      if (pBVar12 == (BAPConPosition *)0x0) {
        std::string::string(asStack_418,"");
        std::string::string(asStack_40c,"");
        in_r7 = (BAPCondition *)asStack_40c;
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_188,4,asStack_418,0);
        std::operator<<(aoStack_168,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_188);
        std::string::~string(asStack_40c);
        std::string::~string(asStack_418);
      }
      else {
        BAPConPosition::BAPConPosition(pBVar12,aPStack_484,(float)dVar19);
      }
      if (BAPAMoveTo3d::s_pool == 0x70) {
        uVar3 = ZEXT48(DAT_00a971ec);
        if (uVar3 == 0) {
          if (DAT_00a971e4 == DAT_00a971e0) {
            uVar3 = 0;
          }
          else {
            DAT_00a971e4 = DAT_00a971e4 + 1;
            puVar11 = operator_new(DAT_00a971dc * 0x74 + 4);
            lVar4 = (longlong)(int)puVar11;
            lVar17 = lVar4 + 0x78;
            *puVar11 = DAT_00a971e8;
            lVar2 = 0xe8;
            DAT_00a971ec = (undefined4 *)lVar17;
            DAT_00a971e8 = puVar11;
            for (uVar16 = 2; DAT_00a971f0 = (undefined4 *)lVar17, uVar16 < DAT_00a971dc;
                uVar16 = uVar16 + 1) {
              lVar17 = lVar4 + lVar2 + 4;
              *DAT_00a971f0 = (int)lVar17;
              lVar2 = lVar2 + 0x74;
            }
            uVar3 = lVar4 + 8;
            *DAT_00a971f0 = 0;
          }
        }
        else {
          DAT_00a971ec = (undefined4 *)*DAT_00a971ec;
          uVar3 = uVar3 + 4;
        }
      }
      else {
        pvVar10 = operator_new(0x70);
        uVar3 = (ulonglong)(int)pvVar10;
      }
      if ((uVar3 & 0xffffffff) != 0) {
        BAPAMoveTo3d::BAPAMoveTo3d
                  ((BAPAMoveTo3d *)uVar3,in_r4,aPStack_484,aPStack_484,(float)dVar21,(float)dVar21,
                   in_r7,in_r8,(float)piVar6[4],(int)pBVar12);
      }
      if ((uVar3 & 0xffffffff) == 0) {
        std::string::string(asStack_400,"");
        std::string::string(asStack_3f4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f0,4,asStack_400,0,asStack_3f4);
        std::operator<<(aoStack_d0,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_f0);
        std::string::~string(asStack_3f4);
        std::string::~string(asStack_400);
      }
      *(Bot **)((BAPAMoveTo3d *)uVar3 + 4) = param_1;
      return uVar3;
    }
  }
  iVar5 = (**(code **)(*(int *)in_r4 + 0x140))(in_r4);
  if (iVar5 != 0) {
    piVar6 = (int *)(**(code **)(*(int *)in_r4 + 0x140))(in_r4);
    (**(code **)(*piVar6 + 0xc))();
  }
  pBVar7 = (BAPContext *)(**(code **)(*(int *)in_r4 + 0x144))(in_r4);
  BAPContext::clear(pBVar7);
  iVar5 = (**(code **)(*(int *)in_r4 + 0x60))(in_r4);
  if (iVar5 != 0) {
    piVar6 = (int *)(**(code **)(*(int *)in_r4 + 0x60))(in_r4);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))();
    }
    (**(code **)(*(int *)in_r4 + 100))(in_r4,0);
  }
  return 0;
}


