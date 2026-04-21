// Original: BBPChangeLandingCraft
// Cleaned: BBPChangeLandingCraft
// Address: 0x08595E80


/* dice::bf::ai::BBPChangeLandingCraft::BBPChangeLandingCraft(int) */

void __thiscall
dice::bf::ai::BBPChangeLandingCraft::BBPChangeLandingCraft(BBPChangeLandingCraft *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 *puVar5;
  allocator *paVar6;
  undefined4 uVar7;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  BBPPattern::BBPPattern((BBPPattern *)this);
  piVar1 = IAISettings::instance;
  *(undefined ***)this = &PTR_createPlan_0870dcc8;
  uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
  pvVar3 = operator_new__(uVar2);
  if (pvVar3 == (void *)0x0) {
    uVar7 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar6 = local_14c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar5,paVar6,uVar7);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_11c);
  }
  *(int *)(this + 8) = param_1;
  *(void **)(this + 0x10) = pvVar3;
  iVar4 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar3 = operator_new__(iVar4 << 2);
  if (pvVar3 == (void *)0x0) {
    uVar7 = extraout_ECX;
    std::string::string(local_15c,"",local_14c);
    paVar6 = local_12c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar5,paVar6,uVar7);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(void **)(this + 0xc) = pvVar3;
  return;
}

