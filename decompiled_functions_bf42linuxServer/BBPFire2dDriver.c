// Original: BBPFire2dDriver
// Cleaned: BBPFire2dDriver
// Address: 0x0859DCB0


/* dice::bf::ai::BBPFire2dDriver::BBPFire2dDriver(int) */

void __thiscall dice::bf::ai::BBPFire2dDriver::BBPFire2dDriver(BBPFire2dDriver *this,int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 extraout_EDX;
  undefined1 *puVar5;
  allocator *paVar6;
  undefined4 uVar7;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  BBPFire::BBPFire((BBPFire *)this);
  *(int *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_createPlan_0870dea8;
  uVar3 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar4 = operator_new__(uVar3);
  if (pvVar4 == (void *)0x0) {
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
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_11c);
  }
  *(void **)(this + 0x1c) = pvVar4;
  return;
}

