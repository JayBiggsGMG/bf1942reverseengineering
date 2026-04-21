// Original: createPlan
// Cleaned: createPlan
// Address: 0x085C9D90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPRoam2d::createPlan(dice::bf::ai::Bot*) */

BAPAMoveToFinding * __thiscall dice::bf::ai::BBPRoam2d::createPlan(BBPRoam2d *this,Bot *param_1)

{
  int *piVar1;
  int iVar2;
  BAPContext *pBVar3;
  uint uVar4;
  int iVar5;
  BAPConPosition *this_00;
  BAPAMoveToFinding *this_01;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  undefined4 extraout_ECX_00;
  int *piVar7;
  int iVar8;
  undefined4 extraout_EDX;
  int iVar9;
  longdouble lVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  bool bVar14;
  float fVar15;
  
  iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(iVar2 + *(int *)(this + 4)) == '\0') {
    iVar2 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar2 != 0) {
      piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar7 + 0xc))(piVar7);
    }
    pBVar3 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar3);
    this_01 = (BAPAMoveToFinding *)0x0;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar2 != 0) {
      piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar7 + 0xc))(piVar7);
    }
    pBVar3 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar3);
    piVar7 = informationManager;
    uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar4 & 0xffff) == 0) ||
       (iVar2 = *piVar7 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar2 + -2) != uVar4 >> 0x10)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + -8);
    }
    uVar11 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 != 0) {
      piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar6 = extraout_ECX;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))(piVar7);
        uVar6 = extraout_ECX_00;
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar6,uVar6);
      uVar6 = extraout_EDX;
    }
    iVar9 = 0;
    if (iVar2 != -0x24) {
      iVar9 = *(int *)(iVar2 + 0x2c);
    }
    iVar5 = 0;
    if (iVar2 != -0x24) {
      iVar5 = *(int *)(iVar2 + 0x38);
    }
    piVar7 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
    iVar5 = (**(code **)(*piVar7 + 0x98))(piVar7,5,uVar6,uVar6);
    iVar5 = (**(code **)(**(int **)(iVar5 + 8) + 0x18))(*(int **)(iVar5 + 8));
    piVar7 = (int *)0x0;
    if (iVar2 != -0x24) {
      piVar7 = *(int **)(iVar2 + 0x24);
    }
    lVar10 = (longdouble)(**(code **)(*piVar7 + 0x28))(piVar7);
    fVar13 = (float)(lVar10 * (longdouble)_DAT_08674604);
    piVar1 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
    iVar2 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
    fVar12 = *(float *)(*(int *)(iVar2 + 0x14) + 8);
    this_00 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
    iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,piVar7);
    BAPConPosition::BAPConPosition(this_00,(Pos3 *)(*(int *)(this + 0xc) + iVar2 * 0xc),fVar13);
    this_01 = (BAPAMoveToFinding *)
              MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
    fVar15 = 0.0;
    bVar14 = false;
    iVar2 = *(int *)(this + 8);
    iVar8 = iVar5 >> 0x1f;
    fVar13 = fVar12;
    iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,iVar8,iVar8);
    BAPAMoveToFinding::BAPAMoveToFinding
              (this_01,param_1,(Pos3 *)(*(int *)(this + 0xc) + iVar9 * 0xc),fVar12,fVar13,
               (BAPCondition *)this_00,CONCAT44(iVar8,iVar5),iVar2,bVar14,fVar15);
    *(BBPRoam2d **)(this_01 + 4) = this;
  }
  return this_01;
}

