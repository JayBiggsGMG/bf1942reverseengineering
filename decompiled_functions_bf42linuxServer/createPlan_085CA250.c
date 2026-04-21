// Original: createPlan
// Cleaned: createPlan
// Address: 0x085CA250


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPRoam3d::createPlan(dice::bf::ai::Bot*) */

BAPIWRoam * __thiscall dice::bf::ai::BBPRoam3d::createPlan(BBPRoam3d *this,Bot *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  BAPContext *pBVar5;
  uint uVar6;
  BAPIWRoam *pBVar7;
  BAPConObjectVisible *this_00;
  BAPAMoveTo3dObject *this_01;
  int iVar8;
  undefined4 extraout_ECX;
  int *piVar9;
  int iVar10;
  longdouble lVar11;
  longdouble lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  int local_164;
  
  iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  piVar9 = informationManager;
  if (*(char *)(iVar2 + *(int *)(this + 4)) == '\0') {
    iVar2 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar2 != 0) {
      piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar9 + 0xc))(piVar9);
    }
    pBVar5 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar5);
    iVar2 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar2 != 0) {
      piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 8))(piVar9);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    pBVar7 = (BAPIWRoam *)0x0;
  }
  else {
    uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar3 & 0xffff) == 0) ||
       (iVar2 = *piVar9 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar2 + -2) != uVar3 >> 0x10)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + -8);
    }
    cVar1 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if ((cVar1 != '\0') &&
       (iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar4 + 0x10) == *(int *)(this + 8))) {
      piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      iVar4 = (**(code **)(*piVar9 + 0x10))(piVar9);
      if (iVar4 == 0xe) {
        piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        iVar4 = (**(code **)(*piVar9 + 0x1c))(piVar9);
        if (iVar4 == 4) {
          iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
          iVar4 = *(int *)(iVar4 + 0x18);
          iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          if (iVar4 == *(int *)(*(int *)(this + 0x10) + iVar8 * 4)) {
            pBVar7 = (BAPIWRoam *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
            return pBVar7;
          }
        }
      }
    }
    iVar4 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar4 != 0) {
      piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar9 + 0xc))(piVar9);
    }
    pBVar5 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar5);
    piVar9 = informationManager;
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    uVar3 = *(uint *)(*(int *)(this + 0x10) + iVar4 * 4);
    uVar6 = uVar3 & 0xffff;
    if ((uVar6 == 0) ||
       (iVar4 = *piVar9 + uVar6 * 8, (uint)*(ushort *)(iVar4 + -2) != uVar3 >> 0x10)) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + -8);
    }
    pBVar7 = (BAPIWRoam *)0x0;
    if (iVar4 != 0) {
      local_164 = 0;
      if (iVar2 != -0x24) {
        local_164 = *(int *)(iVar2 + 0x2c);
      }
      piVar9 = (int *)0x0;
      if (iVar2 != -0x24) {
        piVar9 = *(int **)(iVar2 + 0x24);
      }
      lVar11 = (longdouble)(**(code **)(*piVar9 + 0x28))(piVar9);
      lVar11 = (longdouble)(*(uint *)(iVar4 + 0x10) >> 2 & 1) + lVar11;
      lVar12 = (longdouble)0;
      if ((byte)(lVar11 < lVar12 | (byte)((ushort)((ushort)(NAN(lVar11) || NAN(lVar12)) << 10) >> 8)
                | (byte)((ushort)((ushort)(lVar11 == lVar12) << 0xe) >> 8)) != 0x40) {
        piVar9 = (int *)0x0;
        if (iVar4 != -0x24) {
          piVar9 = *(int **)(iVar4 + 0x24);
        }
        lVar12 = (longdouble)(**(code **)(*piVar9 + 0x28))(piVar9);
      }
      uVar17 = 0xc;
      fVar13 = (float)(lVar12 + lVar12);
      iVar8 = iVar4;
      this_00 = (BAPConObjectVisible *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectVisible::s_pool,0xc);
      iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar17,iVar4,iVar8);
      BAPConObjectVisible::BAPConObjectVisible(this_00,*(uint *)(*(int *)(this + 0x10) + iVar4 * 4))
      ;
      this_01 = (BAPAMoveTo3dObject *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveTo3dObject::s_pool,0x7c);
      iVar4 = *(int *)(this + 8);
      iVar8 = 0;
      if (iVar2 != -0x24) {
        iVar8 = *(int *)(iVar2 + 0x38);
      }
      piVar9 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
      iVar2 = (**(code **)(*piVar9 + 0x98))(piVar9,5,iVar2,iVar2);
      iVar2 = (**(code **)(**(int **)(iVar2 + 8) + 0x18))(*(int **)(iVar2 + 8));
      iVar10 = iVar2 >> 0x1f;
      piVar9 = *(int **)(*(int *)(local_164 + 4) + 0x20);
      iVar8 = (**(code **)(*piVar9 + 0x98))(piVar9,2);
      fVar15 = _DAT_086648e8 * *(float *)(*(int *)(iVar8 + 0x14) + 8);
      piVar9 = *(int **)(*(int *)(local_164 + 4) + 0x20);
      iVar8 = (**(code **)(*piVar9 + 0x98))(piVar9,2);
      fVar16 = 50.0;
      fVar14 = *(float *)(*(int *)(iVar8 + 0x14) + 8);
      iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,iVar2);
      BAPAMoveTo3dObject::BAPAMoveTo3dObject
                (this_01,*(uint *)(*(int *)(this + 0x10) + iVar8 * 4),fVar13,fVar14,fVar15,fVar16,
                 (BAPCondition *)this_00,CONCAT44(iVar10,iVar2),iVar4);
      pBVar7 = (BAPIWRoam *)MemoryPool::allocate((MemoryPool *)BAPIWRoam::s_pool,0x1c);
      iVar2 = *(int *)(this + 8);
      iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,extraout_ECX);
      BAPIWRoam::BAPIWRoam
                (pBVar7,*(uint *)(*(int *)(this + 0x10) + iVar4 * 4),(BAPStatement *)this_01,iVar2);
      *(BBPRoam3d **)(pBVar7 + 4) = this;
    }
  }
  return pBVar7;
}

