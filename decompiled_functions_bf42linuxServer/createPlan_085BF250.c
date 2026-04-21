// Original: createPlan
// Cleaned: createPlan
// Address: 0x085BF250


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPGotoWaypoint3d::createPlan(dice::bf::ai::Bot*) */

BAPAMoveTo3dObject * __thiscall
dice::bf::ai::BBPGotoWaypoint3d::createPlan(BBPGotoWaypoint3d *this,Bot *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  BAPContext *pBVar6;
  int iVar7;
  undefined4 uVar8;
  BAPCondition *pBVar9;
  BAPAMoveTo3dObject *pBVar10;
  BAPConPosition *pBVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int *piVar12;
  Debug *this_00;
  longdouble lVar13;
  undefined1 *puVar14;
  allocator *paVar15;
  Debug *pDVar16;
  int local_174;
  float local_170;
  string local_16c [16];
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  piVar5 = informationManager;
  if (*(char *)(iVar3 + *(int *)(this + 4)) == '\0') goto LAB_085bf400;
  uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar4 & 0xffff) == 0) ||
     (iVar3 = *piVar5 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar4 >> 0x10)) {
    this_00 = (Debug *)0x0;
  }
  else {
    this_00 = *(Debug **)(iVar3 + -8);
  }
  cVar2 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
  if (cVar2 == '\0') {
    iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar3 != 0) goto LAB_085bf2ee;
  }
  else {
    iVar3 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
    if (*(char *)(iVar3 + 4) == '\0') {
      iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (*(int *)(iVar3 + 0x10) == *(int *)(this + 8)) {
        pBVar10 = (BAPAMoveTo3dObject *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        return pBVar10;
      }
    }
    else {
      iVar3 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
      *(undefined1 *)(iVar3 + 4) = 0;
LAB_085bf2ee:
      piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))(piVar5);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
  }
  iVar3 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
  if (iVar3 != 0) {
    piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
    (**(code **)(*piVar5 + 0xc))(piVar5);
  }
  pBVar6 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
  BAPContext::clear(pBVar6);
  local_174 = 0;
  if (this_00 != (Debug *)0xffffffdc) {
    local_174 = *(int *)(this_00 + 0x2c);
  }
  piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
  iVar3 = 0;
  if (this_00 != (Debug *)0xffffffdc) {
    iVar3 = *(int *)(this_00 + 0x38);
  }
  piVar12 = *(int **)(*(int *)(iVar3 + 4) + 0x20);
  iVar3 = (**(code **)(*piVar12 + 0x98))(piVar12,5,extraout_ECX,extraout_ECX);
  iVar3 = (**(code **)(**(int **)(iVar3 + 8) + 0x18))(*(int **)(iVar3 + 8));
  piVar12 = (int *)0x0;
  if (this_00 != (Debug *)0xffffffdc) {
    piVar12 = *(int **)(this_00 + 0x24);
  }
  lVar13 = (longdouble)(**(code **)(*piVar12 + 0x28))(piVar12);
  local_170 = (float)(lVar13 * (longdouble)_DAT_08674604);
  piVar12 = *(int **)(*(int *)(local_174 + 4) + 0x20);
  iVar7 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
  fVar1 = *(float *)(*(int *)(iVar7 + 0x14) + 8);
  iVar7 = (**(code **)(*piVar5 + 0x10))(piVar5);
  if (iVar7 == 6) {
    cVar2 = (**(code **)(*piVar5 + 0xc))(piVar5,local_15c,6,6);
    if (cVar2 == '\0') {
      return (BAPAMoveTo3dObject *)0x0;
    }
    pBVar11 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
    BAPConPosition::BAPConPosition(pBVar11,local_15c,local_170);
    if (pBVar11 == (BAPConPosition *)0x0) {
      std::string::string((string *)local_14c,"",(allocator *)local_13c);
      paVar15 = local_11c;
      puVar14 = &DAT_08663f96;
      std::string::string((string *)local_12c,"",paVar15);
      ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,local_14c,puVar14,paVar15,this_00);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
      std::string::~string((string *)local_14c);
    }
    pBVar10 = (BAPAMoveTo3dObject *)MemoryPool::allocate((MemoryPool *)BAPAMoveTo3d::s_pool,0x70);
    BAPAMoveTo3d::BAPAMoveTo3d
              ((BAPAMoveTo3d *)pBVar10,param_1,local_15c,local_15c,fVar1,fVar1,
               (BAPCondition *)pBVar11,(longlong)iVar3,(float)piVar5[5],*(int *)(this + 8));
    if (pBVar10 == (BAPAMoveTo3dObject *)0x0) {
      uVar8 = extraout_ECX_02;
      std::string::string(local_16c,"",local_14c);
      paVar15 = (allocator *)local_12c;
      puVar14 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar15);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_16c,puVar14,paVar15,uVar8);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_16c);
    }
  }
  else if (iVar7 < 7) {
    if (iVar7 != 5) {
LAB_085bf400:
      iVar3 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
      if (iVar3 != 0) {
        piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
        (**(code **)(*piVar5 + 0xc))(piVar5);
      }
      pBVar6 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
      BAPContext::clear(pBVar6);
      iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (iVar3 != 0) {
        piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        uVar8 = 0;
        if (piVar5 != (int *)0x0) {
          uVar8 = (**(code **)(*piVar5 + 8))(piVar5);
        }
        (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar8,uVar8);
      }
      return (BAPAMoveTo3dObject *)0x0;
    }
    uVar4 = piVar5[2] & 0xffff;
    if ((uVar4 == 0) ||
       (iVar7 = *informationManager + uVar4 * 8,
       (uint)*(ushort *)(iVar7 + -2) != (uint)piVar5[2] >> 0x10)) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(iVar7 + -8);
    }
    if (iVar7 == 0) {
      return (BAPAMoveTo3dObject *)0x0;
    }
    if ((*(byte *)(iVar7 + 0x10) & 1) != 0) {
      piVar12 = (int *)0x0;
      if (iVar7 != -0x24) {
        piVar12 = *(int **)(iVar7 + 0x24);
      }
      lVar13 = (longdouble)(**(code **)(*piVar12 + 0x28))(piVar12);
      local_170 = (float)(lVar13 + (longdouble)local_170);
    }
    pBVar9 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    *(undefined4 *)(pBVar9 + 4) = 0;
    *(undefined ***)pBVar9 = &PTR_evaluate_0870abc8;
    if (pBVar9 == (BAPCondition *)0x0) {
      uVar8 = extraout_ECX_00;
      std::string::string(local_15c,"",local_14c);
      paVar15 = (allocator *)local_12c;
      puVar14 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar15);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar8);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    pBVar10 = (BAPAMoveTo3dObject *)
              MemoryPool::allocate((MemoryPool *)BAPAMoveTo3dObject::s_pool,0x7c);
    BAPAMoveTo3dObject::BAPAMoveTo3dObject
              (pBVar10,piVar5[2],local_170,fVar1,fVar1,(float)piVar5[5],pBVar9,(longlong)iVar3,
               *(int *)(this + 8));
    if (pBVar10 == (BAPAMoveTo3dObject *)0x0) {
      uVar8 = extraout_ECX_01;
      std::string::string(local_15c,"",local_14c);
      paVar15 = (allocator *)local_12c;
      puVar14 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar15);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar8);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
  }
  else {
    if (iVar7 != 7) goto LAB_085bf400;
    cVar2 = (**(code **)(*piVar5 + 0xc))(piVar5,local_16c,7,7);
    if (cVar2 == '\0') {
      return (BAPAMoveTo3dObject *)0x0;
    }
    pBVar11 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
    BAPConPosition::BAPConPosition(pBVar11,local_16c,local_170);
    if (pBVar11 == (BAPConPosition *)0x0) {
      std::string::string(local_15c,"",local_14c);
      paVar15 = (allocator *)local_12c;
      puVar14 = &DAT_08663f96;
      pDVar16 = this_00;
      std::string::string((string *)local_13c,"",paVar15);
      this_00 = local_10c;
      ref2::Debug::Debug(this_00,4,(string *)local_13c,0,local_15c,puVar14,paVar15,pDVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(this_00);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    pBVar10 = (BAPAMoveTo3dObject *)MemoryPool::allocate((MemoryPool *)BAPAMoveTo3d::s_pool,0x70);
    BAPAMoveTo3d::BAPAMoveTo3d
              ((BAPAMoveTo3d *)pBVar10,param_1,local_16c,local_16c,fVar1,fVar1,
               (BAPCondition *)pBVar11,(longlong)iVar3,(float)piVar5[4],*(int *)(this + 8));
    if (pBVar10 == (BAPAMoveTo3dObject *)0x0) {
      std::string::string(local_15c,"",local_14c);
      paVar15 = (allocator *)local_12c;
      puVar14 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar15);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,this_00);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
  }
  *(BBPGotoWaypoint3d **)(pBVar10 + 4) = this;
  return pBVar10;
}

