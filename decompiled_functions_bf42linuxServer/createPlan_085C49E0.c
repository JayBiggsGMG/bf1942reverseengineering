// Original: createPlan
// Cleaned: createPlan
// Address: 0x085C49E0


/* dice::bf::ai::BBPIdle2d::createPlan(dice::bf::ai::Bot*) */

BAPFlowCWhile * __thiscall dice::bf::ai::BBPIdle2d::createPlan(BBPIdle2d *this,Bot *param_1)

{
  char cVar1;
  int iVar2;
  BAPContext *pBVar3;
  BAPFlowCWhile *pBVar4;
  BAPAResetControls *this_00;
  BAPCondition *pBVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar7;
  undefined4 extraout_ECX_02;
  undefined1 *puVar8;
  allocator *paVar9;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(iVar2 + *(int *)(this + 4)) == '\0') {
    iVar2 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar2 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar6 + 0xc))(piVar6);
    }
    pBVar3 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar3);
    iVar2 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar2 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar7 = extraout_ECX_01;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        uVar7 = extraout_ECX_02;
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar7,uVar7);
    }
    pBVar4 = (BAPFlowCWhile *)0x0;
  }
  else {
    (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    cVar1 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if (cVar1 == '\0') {
      iVar2 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (iVar2 != 0) {
        piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))(piVar6);
        }
        (**(code **)(*(int *)param_1 + 100))(param_1,0);
      }
    }
    else {
      iVar2 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (*(int *)(iVar2 + 0x10) == *(int *)(this + 8)) {
        pBVar4 = (BAPFlowCWhile *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        return pBVar4;
      }
    }
    iVar2 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar2 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar6 + 0xc))(piVar6);
    }
    pBVar3 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar3);
    pBVar4 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
    iVar2 = *(int *)(this + 8);
    this_00 = (BAPAResetControls *)
              MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
    BAPAResetControls::BAPAResetControls(this_00,true,true,true,*(int *)(this + 8));
    if (this_00 == (BAPAResetControls *)0x0) {
      uVar7 = extraout_ECX;
      std::string::string(local_15c,"",local_14c);
      paVar9 = local_12c;
      puVar8 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar9);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar8,paVar9,uVar7);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    pBVar5 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    *(undefined4 *)(pBVar5 + 4) = 0;
    *(undefined ***)pBVar5 = &PTR_evaluate_0870abe0;
    if (pBVar5 == (BAPCondition *)0x0) {
      uVar7 = extraout_ECX_00;
      std::string::string(local_15c,"",local_14c);
      paVar9 = local_12c;
      puVar8 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar9);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar8,paVar9,uVar7);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    BAPFlowCWhile::BAPFlowCWhile(pBVar4,pBVar5,(BAPStatement *)this_00,iVar2);
    if (pBVar4 == (BAPFlowCWhile *)0x0) {
      std::string::string(local_15c,"",local_14c);
      paVar9 = local_12c;
      puVar8 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar9);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar8,paVar9,pBVar5);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    *(BBPIdle2d **)(pBVar4 + 4) = this;
  }
  return pBVar4;
}

