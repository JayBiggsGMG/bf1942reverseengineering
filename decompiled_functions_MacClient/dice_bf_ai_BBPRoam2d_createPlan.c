/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPRoam2d::createPlan
 * Entry: 006abf44
 * Naming: semantic
 */


/* dice::bf::ai::BBPRoam2d::createPlan(dice::bf::ai::Bot*) */

undefined4 * dice::bf::ai::BBPRoam2d::createPlan(Bot *param_1)

{
  uint *puVar1;
  int iVar5;
  int *piVar6;
  BAPContext *pBVar7;
  ulonglong uVar2;
  int iVar8;
  undefined8 uVar3;
  BAPConPosition *this;
  undefined4 *puVar9;
  longlong lVar4;
  int *in_r4;
  undefined4 *puVar10;
  uint uVar11;
  undefined8 in_r7;
  int iVar12;
  double dVar13;
  BAPAMoveToFinding *pBVar14;
  
  iVar5 = (**(code **)(*in_r4 + 0xe0))(in_r4);
  if (*(char *)(*(int *)(param_1 + 4) + iVar5) == '\0') {
    iVar5 = (**(code **)(*in_r4 + 0x140))(in_r4);
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*in_r4 + 0x140))(in_r4);
      (**(code **)(*piVar6 + 0xc))();
    }
    pBVar7 = (BAPContext *)(**(code **)(*in_r4 + 0x144))(in_r4);
    BAPContext::clear(pBVar7);
    puVar9 = (undefined4 *)0x0;
  }
  else {
    iVar5 = (**(code **)(*in_r4 + 0x140))(in_r4);
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*in_r4 + 0x140))(in_r4);
      (**(code **)(*piVar6 + 0xc))();
    }
    pBVar7 = (BAPContext *)(**(code **)(*in_r4 + 0x144))(in_r4);
    BAPContext::clear(pBVar7);
    uVar2 = (**(code **)(*in_r4 + 0xd0))(in_r4);
    if (((uVar2 & 0xffff) == 0) ||
       (puVar1 = (uint *)(*informationManager + (int)(((uVar2 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar2 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
      uVar2 = 0;
    }
    else {
      uVar2 = (ulonglong)*puVar1;
    }
    iVar5 = (**(code **)(*in_r4 + 0x60))(in_r4);
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*in_r4 + 0x60))(in_r4);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))();
      }
      (**(code **)(*in_r4 + 100))(in_r4,0);
    }
    iVar5 = (int)uVar2;
    if (uVar2 == 0xffffffffffffffdc) {
      iVar12 = 0;
      iVar8 = 0;
    }
    else {
      iVar12 = *(int *)(iVar5 + 0x2c);
      iVar8 = *(int *)(iVar5 + 0x38);
    }
    piVar6 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
    iVar8 = (**(code **)(*piVar6 + 0x98))(piVar6,5);
    uVar3 = (**(code **)(**(int **)(iVar8 + 8) + 0x18))();
    if (uVar2 == 0xffffffffffffffdc) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = *(int **)(iVar5 + 0x24);
    }
    dVar13 = (double)(**(code **)(*piVar6 + 0x28))();
    piVar6 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
    dVar13 = (double)(float)(dVar13 * 4.0);
    iVar5 = (**(code **)(*piVar6 + 0x98))(piVar6,2);
    _pBVar14 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar5 + 0x14) + 8);
    if (BAPConPosition::s_pool == 0x14) {
      if (DAT_00a98084 == (undefined4 *)0x0) {
        if (DAT_00a9807c == DAT_00a98078) {
          this = (BAPConPosition *)0x0;
        }
        else {
          DAT_00a9807c = DAT_00a9807c + 1;
          puVar9 = operator_new(DAT_00a98074 * 0x18 + 4);
          DAT_00a98084 = puVar9 + 7;
          *puVar9 = DAT_00a98080;
          iVar5 = 0x30;
          DAT_00a98080 = puVar9;
          DAT_00a98088 = DAT_00a98084;
          for (uVar11 = 2; uVar11 < DAT_00a98074; uVar11 = uVar11 + 1) {
            puVar10 = (undefined4 *)((int)puVar9 + iVar5 + 4);
            *DAT_00a98088 = puVar10;
            iVar5 = iVar5 + 0x18;
            DAT_00a98088 = puVar10;
          }
          this = (BAPConPosition *)(puVar9 + 2);
          *DAT_00a98088 = 0;
        }
      }
      else {
        this = (BAPConPosition *)(DAT_00a98084 + 1);
        DAT_00a98084 = (undefined4 *)*DAT_00a98084;
      }
    }
    else {
      this = operator_new(0x14);
    }
    if (this != (BAPConPosition *)0x0) {
      iVar5 = (**(code **)(*in_r4 + 0xe0))(in_r4);
      BAPConPosition::BAPConPosition
                (this,(Pos3 *)(*(int *)(param_1 + 0xc) + iVar5 * 0xc),(float)dVar13);
    }
    if (BAPAMoveToFinding::s_pool == 0xa4) {
      if (DAT_00a97404 == (undefined4 *)0x0) {
        if (DAT_00a973fc == DAT_00a973f8) {
          puVar9 = (undefined4 *)0x0;
        }
        else {
          DAT_00a973fc = DAT_00a973fc + 1;
          puVar9 = operator_new(DAT_00a973f4 * 0xa8 + 4);
          DAT_00a97404 = puVar9 + 0x2b;
          *puVar9 = DAT_00a97400;
          iVar5 = 0x150;
          DAT_00a97400 = puVar9;
          DAT_00a97408 = DAT_00a97404;
          for (uVar11 = 2; uVar11 < DAT_00a973f4; uVar11 = uVar11 + 1) {
            puVar10 = (undefined4 *)((int)puVar9 + iVar5 + 4);
            *DAT_00a97408 = puVar10;
            iVar5 = iVar5 + 0xa8;
            DAT_00a97408 = puVar10;
          }
          puVar9 = puVar9 + 2;
          *DAT_00a97408 = 0;
        }
      }
      else {
        puVar9 = DAT_00a97404 + 1;
        DAT_00a97404 = (undefined4 *)*DAT_00a97404;
      }
    }
    else {
      puVar9 = operator_new(0xa4);
    }
    if (puVar9 != (undefined4 *)0x0) {
      lVar4 = (**(code **)(*in_r4 + 0xe0))(in_r4);
      BAPAMoveToFinding::BAPAMoveToFinding
                (_pBVar14,(undefined8)_pBVar14,0,puVar9,in_r4,
                 (ulonglong)*(uint *)(param_1 + 0xc) + lVar4 * 0xc,lVar4 * 0xc,in_r7,this,
                 (int)uVar3 >> 0x1f,uVar3);
    }
    puVar9[1] = param_1;
  }
  return puVar9;
}


