/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPRoam3d::createPlan
 * Entry: 006ac618
 * Naming: semantic
 */


/* dice::bf::ai::BBPRoam3d::createPlan(dice::bf::ai::Bot*) */

BAPIWRoam * dice::bf::ai::BBPRoam3d::createPlan(Bot *param_1)

{
  uint *puVar1;
  longlong lVar2;
  int iVar5;
  ulonglong uVar3;
  char cVar13;
  int *piVar6;
  int iVar7;
  BAPIWRoam *pBVar8;
  BAPContext *pBVar9;
  void *pvVar10;
  longlong lVar4;
  int iVar11;
  undefined4 *puVar12;
  int *in_r4;
  undefined4 *puVar14;
  uint uVar15;
  BAPCondition *pBVar16;
  ulonglong in_r6;
  int in_r7;
  ulonglong uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  iVar5 = (**(code **)(*in_r4 + 0xe0))(in_r4);
  if (*(char *)(*(int *)(param_1 + 4) + iVar5) == '\0') {
    iVar5 = (**(code **)(*in_r4 + 0x140))(in_r4);
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*in_r4 + 0x140))(in_r4);
      (**(code **)(*piVar6 + 0xc))();
    }
    pBVar9 = (BAPContext *)(**(code **)(*in_r4 + 0x144))(in_r4);
    BAPContext::clear(pBVar9);
    iVar5 = (**(code **)(*in_r4 + 0x60))(in_r4);
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*in_r4 + 0x60))(in_r4);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))();
      }
      (**(code **)(*in_r4 + 100))(in_r4,0);
    }
    pBVar8 = (BAPIWRoam *)0x0;
  }
  else {
    uVar3 = (**(code **)(*in_r4 + 0xd0))(in_r4);
    if (((uVar3 & 0xffff) == 0) ||
       (puVar1 = (uint *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
      uVar3 = 0;
    }
    else {
      uVar3 = (ulonglong)*puVar1;
    }
    cVar13 = (**(code **)(*in_r4 + 0x54))(in_r4);
    if ((cVar13 != '\0') &&
       (iVar5 = (**(code **)(*in_r4 + 0x60))(in_r4), *(int *)(iVar5 + 0x10) == *(int *)(param_1 + 8)
       )) {
      piVar6 = (int *)(**(code **)(*in_r4 + 0x60))(in_r4);
      iVar5 = (**(code **)(*piVar6 + 0x10))();
      if (iVar5 == 0xe) {
        piVar6 = (int *)(**(code **)(*in_r4 + 0x60))(in_r4);
        iVar5 = (**(code **)(*piVar6 + 0x1c))();
        if (iVar5 == 4) {
          iVar5 = (**(code **)(*in_r4 + 0x60))(in_r4);
          iVar5 = *(int *)(iVar5 + 0x18);
          iVar7 = (**(code **)(*in_r4 + 0xe0))(in_r4);
          if (iVar5 == *(int *)(*(int *)(param_1 + 0x10) + iVar7 * 4)) {
            pBVar8 = (BAPIWRoam *)(**(code **)(*in_r4 + 0x60))(in_r4);
            return pBVar8;
          }
        }
      }
    }
    iVar5 = (**(code **)(*in_r4 + 0x140))(in_r4);
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*in_r4 + 0x140))(in_r4);
      (**(code **)(*piVar6 + 0xc))();
    }
    pBVar9 = (BAPContext *)(**(code **)(*in_r4 + 0x144))(in_r4);
    BAPContext::clear(pBVar9);
    iVar5 = (**(code **)(*in_r4 + 0xe0))(in_r4);
    uVar15 = *(uint *)(*(int *)(param_1 + 0x10) + iVar5 * 4);
    if (((uVar15 & 0xffff) == 0) ||
       (puVar1 = (uint *)(*informationManager + ((uVar15 & 0xffff) - 1) * 8),
       uVar15 >> 0x10 != (uint)*(ushort *)(puVar1 + 1))) {
      uVar17 = 0;
    }
    else {
      uVar17 = (ulonglong)*puVar1;
    }
    if (uVar17 == 0) {
      pBVar8 = (BAPIWRoam *)0x0;
    }
    else {
      iVar5 = (int)uVar3;
      if (uVar3 == 0xffffffffffffffdc) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar5 + 0x2c);
      }
      uVar15 = *(uint *)((int)uVar17 + 0x10);
      if (uVar3 == 0xffffffffffffffdc) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = *(int **)(iVar5 + 0x24);
      }
      dVar19 = (double)(**(code **)(*piVar6 + 0x28))();
      dVar18 = 0.0;
      if ((float)(dVar19 + (double)(float)((double)CONCAT44(0x43300000,uVar15 >> 2 & 1) -
                                          4503599627370496.0)) != 0.0) {
        if (uVar17 == 0xffffffffffffffdc) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = *(int **)((int)uVar17 + 0x24);
        }
        dVar18 = (double)(**(code **)(*piVar6 + 0x28))();
      }
      dVar18 = (double)(float)(dVar18 * 2.0);
      if (BAPConObjectVisible::s_pool == 0xc) {
        uVar17 = ZEXT48(DAT_00a97fcc);
        if (uVar17 == 0) {
          if (DAT_00a97fc4 == DAT_00a97fc0) {
            uVar17 = 0;
          }
          else {
            DAT_00a97fc4 = DAT_00a97fc4 + 1;
            puVar12 = operator_new(DAT_00a97fbc * 0x10 + 4);
            lVar4 = (longlong)(int)puVar12;
            in_r6 = lVar4 + 0x14;
            *puVar12 = DAT_00a97fc8;
            lVar2 = 0x20;
            DAT_00a97fcc = (undefined4 *)in_r6;
            DAT_00a97fc8 = puVar12;
            for (uVar15 = 2; DAT_00a97fd0 = (undefined4 *)in_r6, uVar15 < DAT_00a97fbc;
                uVar15 = uVar15 + 1) {
              in_r6 = lVar4 + lVar2 + 4;
              *DAT_00a97fd0 = (int)in_r6;
              lVar2 = lVar2 + 0x10;
            }
            uVar17 = lVar4 + 8;
            *DAT_00a97fd0 = 0;
          }
        }
        else {
          DAT_00a97fcc = (undefined4 *)*DAT_00a97fcc;
          uVar17 = uVar17 + 4;
        }
      }
      else {
        pvVar10 = operator_new(0xc);
        uVar17 = (ulonglong)(int)pvVar10;
      }
      if ((uVar17 & 0xffffffff) != 0) {
        iVar11 = (**(code **)(*in_r4 + 0xe0))(in_r4);
        BAPConObjectVisible::BAPConObjectVisible
                  ((BAPConObjectVisible *)uVar17,*(uint *)(*(int *)(param_1 + 0x10) + iVar11 * 4));
      }
      if (BAPAMoveTo3dObject::s_pool == 0x7c) {
        uVar17 = ZEXT48(DAT_00a9727c);
        if (uVar17 == 0) {
          if (DAT_00a97274 == DAT_00a97270) {
            uVar17 = 0;
          }
          else {
            DAT_00a97274 = DAT_00a97274 + 1;
            puVar12 = operator_new(DAT_00a9726c * 0x80 + 4);
            lVar4 = (longlong)(int)puVar12;
            in_r6 = lVar4 + 0x84;
            *puVar12 = DAT_00a97278;
            lVar2 = 0x100;
            DAT_00a9727c = (undefined4 *)in_r6;
            DAT_00a97278 = puVar12;
            for (uVar15 = 2; DAT_00a97280 = (undefined4 *)in_r6, uVar15 < DAT_00a9726c;
                uVar15 = uVar15 + 1) {
              in_r6 = lVar4 + lVar2 + 4;
              *DAT_00a97280 = (int)in_r6;
              lVar2 = lVar2 + 0x80;
            }
            uVar17 = lVar4 + 8;
            *DAT_00a97280 = 0;
          }
        }
        else {
          DAT_00a9727c = (undefined4 *)*DAT_00a9727c;
          uVar17 = uVar17 + 4;
        }
      }
      else {
        pvVar10 = operator_new(0x7c);
        uVar17 = (ulonglong)(int)pvVar10;
      }
      if ((uVar17 & 0xffffffff) != 0) {
        piVar6 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
        iVar11 = (**(code **)(*piVar6 + 0x98))(piVar6,2);
        pBVar16 = *(BAPCondition **)(iVar11 + 0x14);
        piVar6 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
        dVar19 = (double)*(float *)(pBVar16 + 8);
        iVar7 = (**(code **)(*piVar6 + 0x98))(piVar6,2);
        dVar20 = (double)*(float *)(*(int *)(iVar7 + 0x14) + 8);
        if (uVar3 == 0xffffffffffffffdc) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iVar5 + 0x38);
        }
        piVar6 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
        iVar5 = (**(code **)(*piVar6 + 0x98))(piVar6,5);
        (**(code **)(**(int **)(iVar5 + 8) + 0x18))();
        iVar5 = (**(code **)(*in_r4 + 0xe0))(in_r4);
        BAPAMoveTo3dObject::BAPAMoveTo3dObject
                  ((BAPAMoveTo3dObject *)uVar17,*(uint *)(*(int *)(param_1 + 0x10) + iVar5 * 4),
                   (float)dVar18,(float)dVar19,(float)(dVar20 * 0.5),50.0,pBVar16,in_r6,in_r7);
      }
      if (BAPIWRoam::s_pool == 0x1c) {
        if (DAT_00a9846c == (undefined4 *)0x0) {
          if (DAT_00a98464 == DAT_00a98460) {
            pBVar8 = (BAPIWRoam *)0x0;
          }
          else {
            DAT_00a98464 = DAT_00a98464 + 1;
            puVar12 = operator_new(DAT_00a9845c * 0x20 + 4);
            DAT_00a9846c = puVar12 + 9;
            *puVar12 = DAT_00a98468;
            iVar5 = 0x40;
            DAT_00a98468 = puVar12;
            DAT_00a98470 = DAT_00a9846c;
            for (uVar15 = 2; uVar15 < DAT_00a9845c; uVar15 = uVar15 + 1) {
              puVar14 = (undefined4 *)((int)puVar12 + iVar5 + 4);
              *DAT_00a98470 = puVar14;
              iVar5 = iVar5 + 0x20;
              DAT_00a98470 = puVar14;
            }
            pBVar8 = (BAPIWRoam *)(puVar12 + 2);
            *DAT_00a98470 = 0;
          }
        }
        else {
          pBVar8 = (BAPIWRoam *)(DAT_00a9846c + 1);
          DAT_00a9846c = (undefined4 *)*DAT_00a9846c;
        }
      }
      else {
        pBVar8 = operator_new(0x1c);
      }
      if (pBVar8 != (BAPIWRoam *)0x0) {
        iVar5 = (**(code **)(*in_r4 + 0xe0))(in_r4);
        BAPIWRoam::BAPIWRoam
                  (pBVar8,*(uint *)(*(int *)(param_1 + 0x10) + iVar5 * 4),
                   (BAPStatement *)(BAPAMoveTo3dObject *)uVar17,*(int *)(param_1 + 8));
      }
      *(Bot **)(pBVar8 + 4) = param_1;
    }
  }
  return pBVar8;
}


