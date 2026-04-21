// Original: BBPPattern
// Cleaned: BBPPattern
// Address: 0x085C97C0


/* dice::bf::ai::BBPPattern::BBPPattern() */

void __thiscall dice::bf::ai::BBPPattern::BBPPattern(BBPPattern *this)

{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 extraout_EDX;
  int iVar5;
  undefined1 *puVar6;
  allocator *paVar7;
  undefined4 uVar8;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar1 = IAISettings::instance;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870e2c8;
  uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
  pvVar3 = operator_new__(uVar2);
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
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_11c);
  }
  iVar5 = 0;
  *(void **)(this + 4) = pvVar3;
  while( true ) {
    iVar4 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar4 <= iVar5) break;
    *(undefined1 *)(iVar5 + *(int *)(this + 4)) = 0;
    iVar5 = iVar5 + 1;
  }
  return;
}

