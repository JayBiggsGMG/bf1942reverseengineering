// Original: createPlan
// Cleaned: createPlan
// Address: 0x08591B80


/* dice::bf::ai::BBPBailOut::createPlan(dice::bf::ai::Bot*) */

BAPCombinerSerial * __thiscall dice::bf::ai::BBPBailOut::createPlan(BBPBailOut *this,Bot *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  BAPContext *pBVar4;
  BAPATrigger *pBVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  BAPAUpdateVehicle *this_00;
  BAPCombinerSerial *pBVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined1 *puVar11;
  allocator *paVar12;
  undefined4 uVar13;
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
      piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar3 + 0xc))(piVar3);
    }
    pBVar4 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar4);
    pBVar8 = (BAPCombinerSerial *)0x0;
  }
  else {
    cVar1 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if (cVar1 != '\0') {
      piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      iVar2 = (**(code **)(*piVar3 + 0x10))(piVar3);
      if (iVar2 == *(int *)(this + 8)) {
        pBVar8 = (BAPCombinerSerial *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        return pBVar8;
      }
      piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    iVar2 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar3 + 0xc))(piVar3);
    }
    pBVar4 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar4);
    BotMain::resetAllControls((BotMain *)param_1,true,true,true);
    pBVar5 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
    uVar9 = *(undefined4 *)(this + 8);
    puVar6 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    puVar6[1] = 0;
    *puVar6 = &PTR_evaluate_0870abc8;
    if (puVar6 == (undefined4 *)0x0) {
      uVar13 = extraout_ECX;
      std::string::string(local_15c,"",local_14c);
      paVar12 = local_12c;
      puVar11 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar11,paVar12,uVar13);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    puVar7 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar7[1] = 0;
    *puVar7 = &PTR_evaluate_0870abe0;
    puVar10 = puVar7;
    if (puVar7 == (undefined4 *)0x0) {
      uVar13 = extraout_ECX_00;
      std::string::string(local_15c,"",local_14c);
      paVar12 = local_12c;
      puVar11 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar11,paVar12,uVar13);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      puVar10 = (undefined4 *)std::string::~string(local_15c);
    }
    BAPATrigger::BAPATrigger(pBVar5,10,puVar7,puVar6,0x400,0,uVar9,puVar10);
    if (pBVar5 == (BAPATrigger *)0x0) {
      uVar9 = extraout_EDX;
      std::string::string(local_15c,"",local_14c);
      paVar12 = local_12c;
      puVar11 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar11,paVar12,uVar9);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    this_00 = (BAPAUpdateVehicle *)
              MemoryPool::allocate((MemoryPool *)BAPAUpdateVehicle::s_pool,0x14);
    BAPAUpdateVehicle::BAPAUpdateVehicle(this_00,*(int *)(this + 8));
    if (this_00 == (BAPAUpdateVehicle *)0x0) {
      uVar9 = extraout_ECX_01;
      std::string::string(local_15c,"",local_14c);
      paVar12 = local_12c;
      puVar11 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar11,paVar12,uVar9);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    pBVar8 = (BAPCombinerSerial *)MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20)
    ;
    uVar9 = BAPCombinerSerial::BAPCombinerSerial(pBVar8,*(int *)(this + 8));
    if (pBVar8 == (BAPCombinerSerial *)0x0) {
      uVar9 = extraout_ECX_02;
      std::string::string(local_15c,"",local_14c);
      paVar12 = local_12c;
      puVar11 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar11,paVar12,uVar9);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      uVar9 = std::string::~string(local_15c);
    }
    (**(code **)(*(int *)pBVar8 + 0x1c))(pBVar8,pBVar5,uVar9,uVar9);
    (**(code **)(*(int *)pBVar8 + 0x1c))(pBVar8,this_00);
    *(BBPBailOut **)(pBVar8 + 4) = this;
  }
  return pBVar8;
}

