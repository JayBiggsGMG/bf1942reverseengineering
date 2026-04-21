// Original: BBPAvoidCollision
// Cleaned: BBPAvoidCollision
// Address: 0x0858CAC0


/* dice::bf::ai::BBPAvoidCollision::BBPAvoidCollision() */

void __thiscall dice::bf::ai::BBPAvoidCollision::BBPAvoidCollision(BBPAvoidCollision *this)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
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
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870db48;
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar3 = operator_new__(iVar2 << 2);
  if (pvVar3 == (void *)0x0) {
    uVar8 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar7 = local_14c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar6,paVar7,uVar8);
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
  *(void **)(this + 0xc) = pvVar3;
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  puVar4 = operator_new__(iVar2 * 0xc);
  puVar5 = puVar4;
  while (iVar2 = iVar2 + -1, iVar2 != -1) {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5 = puVar5 + 3;
  }
  if (puVar4 == (undefined4 *)0x0) {
    std::string::string(local_15c,"",local_14c);
    paVar7 = local_12c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar6,paVar7,pvVar3);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(undefined4 **)(this + 0x10) = puVar4;
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar3 = operator_new__(iVar2 << 2);
  if (pvVar3 == (void *)0x0) {
    uVar8 = extraout_EDX_00;
    std::string::string(local_15c,"",local_14c);
    paVar7 = local_12c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar6,paVar7,uVar8);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(void **)(this + 0x14) = pvVar3;
  return;
}

