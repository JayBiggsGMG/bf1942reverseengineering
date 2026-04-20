// Original: BBPFire2dDriver
// Cleaned: BBPFire2dDriver
// Address: 0x0859DDB0


/* dice::bf::ai::BBPFire2dDriver::BBPFire2dDriver(int) */

void __thiscall dice::bf::ai::BBPFire2dDriver::BBPFire2dDriver(BBPFire2dDriver *this,int param_1)

{
  uint uVar1;
  void *pvVar2;
  undefined4 extraout_EDX;
  undefined1 *puVar3;
  allocator *paVar4;
  undefined4 uVar5;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  BBPFire::BBPFire((BBPFire *)this);
  *(int *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_createPlan_0870dea8;
  uVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar2 = operator_new__(uVar1);
  if (pvVar2 == (void *)0x0) {
    uVar5 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar4 = local_14c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar4);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar3,paVar4,uVar5);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  *(void **)(this + 0x1c) = pvVar2;
  return;
}

