// Original: BBPTakeCoverInfantry
// Cleaned: BBPTakeCoverInfantry
// Address: 0x085D0060


/* dice::bf::ai::BBPTakeCoverInfantry::BBPTakeCoverInfantry(int) */

void __thiscall
dice::bf::ai::BBPTakeCoverInfantry::BBPTakeCoverInfantry(BBPTakeCoverInfantry *this,int param_1)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 *puVar6;
  allocator *paVar7;
  undefined4 uVar8;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  BBPPattern::BBPPattern((BBPPattern *)this);
  *(undefined ***)this = &PTR_createPlan_0870e4c8;
  uVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  *(int *)(this + 8) = param_1;
  pvVar2 = operator_new__(uVar1 * 4);
  if (pvVar2 == (void *)0x0) {
    uVar8 = extraout_ECX;
    std::string::string(local_11c,"",local_12c);
    paVar7 = local_14c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_11c,puVar6,paVar7,uVar8);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  *(void **)(this + 0xc) = pvVar2;
  pvVar3 = operator_new__(uVar1 * 0xc);
  iVar5 = uVar1 - 1;
  for (iVar4 = iVar5; iVar4 != -1; iVar4 = iVar4 + -1) {
  }
  if (pvVar3 == (void *)0x0) {
    uVar8 = extraout_ECX_00;
    std::string::string(local_15c,"",local_14c);
    paVar7 = local_12c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar6,paVar7,uVar8);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(void **)(this + 0x10) = pvVar3;
  pvVar3 = operator_new__(uVar1 * 0xc);
  for (; iVar5 != -1; iVar5 = iVar5 + -1) {
  }
  if (pvVar3 == (void *)0x0) {
    std::string::string(local_15c,"",local_14c);
    paVar7 = local_12c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar6,paVar7,pvVar2);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(void **)(this + 0x14) = pvVar3;
  pvVar2 = operator_new__(uVar1 * 4);
  if (pvVar2 == (void *)0x0) {
    uVar8 = extraout_EDX;
    std::string::string(local_15c,"",local_14c);
    paVar7 = local_12c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar6,paVar7,uVar8);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(void **)(this + 0x18) = pvVar2;
  pvVar2 = operator_new__(uVar1);
  if (pvVar2 == (void *)0x0) {
    uVar8 = extraout_EDX_00;
    std::string::string(local_15c,"",local_14c);
    paVar7 = local_12c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar6,paVar7,uVar8);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(void **)(this + 0x1c) = pvVar2;
  return;
}

