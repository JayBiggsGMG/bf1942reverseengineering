// Original: createPlan
// Cleaned: createPlan
// Address: 0x085C5150


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPIdle3d::createPlan(dice::bf::ai::Bot*) */

BAPIWIdle * __thiscall dice::bf::ai::BBPIdle3d::createPlan(BBPIdle3d *this,Bot *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  BAPContext *pBVar4;
  int iVar5;
  Debug *this_00;
  BAPCombinerSerial *this_01;
  undefined4 uVar6;
  BAPAMoveTo3d *this_02;
  BAPCondition *pBVar7;
  int iVar8;
  Pos3 *pPVar9;
  Pos3 *pPVar10;
  BAPIWIdle *pBVar11;
  BAPCondition *pBVar12;
  int *piVar13;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  BAPAMoveTo3d *pBVar14;
  BAPAMoveTo3d *extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  longdouble lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 *puVar19;
  allocator *paVar20;
  int *local_168;
  int *local_164;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  piVar13 = informationManager;
  if (*(char *)(iVar2 + *(int *)(this + 4)) == '\0') {
    iVar2 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar2 != 0) {
      piVar13 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar13 + 0xc))(piVar13);
    }
    pBVar4 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar4);
    iVar2 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar2 != 0) {
      piVar13 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 8))(piVar13);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    return (BAPIWIdle *)0x0;
  }
  uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar3 & 0xffff) == 0) ||
     (iVar2 = *piVar13 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar2 + -2) != uVar3 >> 0x10)) {
    local_164 = (int *)0x0;
  }
  else {
    local_164 = *(int **)(iVar2 + -8);
  }
  cVar1 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
  if ((cVar1 != '\0') &&
     (iVar2 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
     *(int *)(iVar2 + 0x10) == *(int *)(this + 8))) {
    piVar13 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
    iVar2 = (**(code **)(*piVar13 + 0x1c))(piVar13);
    if (iVar2 == 3) {
      pBVar11 = (BAPIWIdle *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      return pBVar11;
    }
  }
  iVar2 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
  if (iVar2 != 0) {
    piVar13 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 8))(piVar13);
    }
    (**(code **)(*(int *)param_1 + 100))(param_1,0);
  }
  iVar2 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
  if (iVar2 != 0) {
    piVar13 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
    (**(code **)(*piVar13 + 0xc))(piVar13);
  }
  pBVar4 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
  BAPContext::clear(pBVar4);
  local_168 = (int *)0x0;
  if (local_164 != (int *)0xffffffdc) {
    local_168 = (int *)local_164[0xb];
  }
  iVar2 = 0;
  if (local_164 != (int *)0xffffffdc) {
    iVar2 = local_164[0xe];
  }
  piVar13 = *(int **)(*(int *)(iVar2 + 4) + 0x20);
  iVar2 = (**(code **)(*piVar13 + 0x98))(piVar13,5,extraout_ECX,extraout_ECX);
  iVar2 = (**(code **)(**(int **)(iVar2 + 8) + 0x18))(*(int **)(iVar2 + 8));
  iVar5 = (**(code **)(**(int **)(local_168[1] + 0x20) + 0x98))(*(int **)(local_168[1] + 0x20),2);
  fVar16 = *(float *)(*(int *)(iVar5 + 0x14) + 8);
  this_00 = (Debug *)MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
  BAPAResetControls::BAPAResetControls
            ((BAPAResetControls *)this_00,false,true,true,*(int *)(this + 8));
  if (this_00 == (Debug *)0x0) {
    uVar6 = extraout_EDX;
    std::string::string(local_15c,"",local_14c);
    paVar20 = local_12c;
    puVar19 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar20);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar19,paVar20,uVar6);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  this_01 = (BAPCombinerSerial *)MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
  uVar6 = BAPCombinerSerial::BAPCombinerSerial(this_01,*(int *)(this + 8));
  if (this_01 == (BAPCombinerSerial *)0x0) {
    uVar6 = extraout_ECX_00;
    std::string::string(local_15c,"",local_14c);
    paVar20 = local_12c;
    puVar19 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar20);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar19,paVar20,uVar6);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    uVar6 = std::string::~string(local_15c);
  }
  (**(code **)(*(int *)this_01 + 0x1c))(this_01,this_00,uVar6,uVar6);
  lVar15 = (longdouble)(**(code **)(*local_168 + 0x1c))(local_168);
  if (((longdouble)_DAT_08665fa0 < lVar15) ||
     (cVar1 = (**(code **)(*(int *)param_1 + 0x180))(param_1), cVar1 != '\0')) {
    this_02 = (BAPAMoveTo3d *)MemoryPool::allocate((MemoryPool *)BAPAMoveTo3d::s_pool,0x70);
    iVar5 = *(int *)(this + 8);
    pBVar7 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    *(undefined4 *)(pBVar7 + 4) = 0;
    *(undefined ***)pBVar7 = &PTR_evaluate_0870abc8;
    pBVar12 = pBVar7;
    if (pBVar7 == (BAPCondition *)0x0) {
      uVar6 = extraout_ECX_01;
      std::string::string(local_15c,"",local_14c);
      paVar20 = local_12c;
      puVar19 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar20);
      ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar19,paVar20,uVar6);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      pBVar12 = (BAPCondition *)std::string::~string(local_15c);
    }
    iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,iVar5,iVar5,pBVar12);
    fVar18 = *(float *)(*(int *)(this + 0xc) + iVar8 * 4);
    iVar8 = iVar2 >> 0x1f;
    fVar17 = fVar16;
    pPVar9 = (Pos3 *)(**(code **)(*local_164 + 0x1c))(local_164);
    pPVar10 = (Pos3 *)(**(code **)(*local_164 + 0x1c))(local_164,pPVar9,pPVar9);
    BAPAMoveTo3d::BAPAMoveTo3d
              (this_02,param_1,pPVar10,pPVar9,fVar16,fVar17,pBVar7,CONCAT44(iVar8,iVar2),fVar18,
               iVar5);
    pBVar14 = this_02;
    this_00 = (Debug *)this_02;
    if (this_02 == (BAPAMoveTo3d *)0x0) {
      uVar6 = extraout_EDX_00;
      std::string::string(local_15c,"",local_14c);
      paVar20 = local_12c;
      puVar19 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar20);
      this_00 = local_10c;
      ref2::Debug::Debug(this_00,4,(string *)local_13c,0,local_15c,puVar19,paVar20,uVar6);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(this_00);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
      pBVar14 = extraout_ECX_02;
    }
    (**(code **)(*(int *)this_01 + 0x1c))(this_01,this_02,pBVar14,pBVar14);
  }
  pBVar11 = (BAPIWIdle *)MemoryPool::allocate((MemoryPool *)BAPIWIdle::s_pool,0x24);
  iVar2 = *(int *)(this + 8);
  pPVar9 = (Pos3 *)(**(code **)(*local_164 + 0x1c))(local_164,this_00);
  BAPIWIdle::BAPIWIdle(pBVar11,pPVar9,(BAPStatement *)this_01,iVar2);
  if (pBVar11 == (BAPIWIdle *)0x0) {
    uVar6 = extraout_EDX_01;
    std::string::string(local_15c,"",local_14c);
    paVar20 = local_12c;
    puVar19 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar20);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar19,paVar20,uVar6);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(BBPIdle3d **)(pBVar11 + 4) = this;
  return pBVar11;
}

