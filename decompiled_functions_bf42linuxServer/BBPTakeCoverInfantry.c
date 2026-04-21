// Original: BBPTakeCoverInfantry
// Cleaned: BBPTakeCoverInfantry
// Address: 0x085CFC00


/* dice::bf::ai::BBPTakeCoverInfantry::BBPTakeCoverInfantry(int) */

void __thiscall
dice::bf::ai::BBPTakeCoverInfantry::BBPTakeCoverInfantry(BBPTakeCoverInfantry *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined1 *puVar7;
  allocator *paVar8;
  undefined4 uVar9;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  BBPPattern::BBPPattern((BBPPattern *)this);
  *(undefined ***)this = &PTR_createPlan_0870e4c8;
  uVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  *(int *)(this + 8) = param_1;
  pvVar3 = operator_new__(uVar2 * 4);
  if (pvVar3 == (void *)0x0) {
    uVar9 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar8 = local_14c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar8);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_11c,puVar7,paVar8,uVar9);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_11c);
  }
  *(void **)(this + 0xc) = pvVar3;
  pvVar4 = operator_new__(uVar2 * 0xc);
  iVar6 = uVar2 - 1;
  for (iVar5 = iVar6; iVar5 != -1; iVar5 = iVar5 + -1) {
  }
  if (pvVar4 == (void *)0x0) {
    std::string::string(local_15c,"",local_14c);
    paVar8 = local_12c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar8);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar7,paVar8,pvVar3);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(void **)(this + 0x10) = pvVar4;
  pvVar3 = operator_new__(uVar2 * 0xc);
  for (; iVar6 != -1; iVar6 = iVar6 + -1) {
  }
  if (pvVar3 == (void *)0x0) {
    uVar9 = extraout_EDX_00;
    std::string::string(local_15c,"",local_14c);
    paVar8 = local_12c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar8);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar7,paVar8,uVar9);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(void **)(this + 0x14) = pvVar3;
  pvVar3 = operator_new__(uVar2 * 4);
  if (pvVar3 == (void *)0x0) {
    uVar9 = extraout_EDX_01;
    std::string::string(local_15c,"",local_14c);
    paVar8 = local_12c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar8);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar7,paVar8,uVar9);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(void **)(this + 0x18) = pvVar3;
  pvVar3 = operator_new__(uVar2);
  if (pvVar3 == (void *)0x0) {
    uVar9 = extraout_ECX;
    std::string::string(local_15c,"",local_14c);
    paVar8 = local_12c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar8);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar7,paVar8,uVar9);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(void **)(this + 0x1c) = pvVar3;
  return;
}

