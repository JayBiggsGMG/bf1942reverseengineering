// Original: IPIUnit
// Cleaned: IPIUnit
// Address: 0x085F3080


/* dice::bf::ai::IPIUnit::IPIUnit(dice::bf::ai::Information*) */

void __thiscall dice::bf::ai::IPIUnit::IPIUnit(IPIUnit *this,Information *param_1)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  longdouble lVar4;
  string *psVar5;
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
  
  *(Information **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__IPIUnit_0870f930;
  piVar1 = IAITimer::instance;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  lVar4 = (longdouble)(**(code **)(*piVar1 + 8))(piVar1);
  psVar5 = (string *)(float)lVar4;
  lVar4 = (longdouble)getAmmo(this,(float)psVar5);
  piVar1 = IAISettings::instance;
  *(undefined4 *)(this + 0x10) = 0x3f800000;
  *(float *)(this + 0x14) = (float)lVar4;
  iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1);
  pvVar3 = operator_new__(iVar2 << 2);
  if (pvVar3 == (void *)0x0) {
    uVar8 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar7 = local_14c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_11c,puVar6,paVar7,uVar8);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    psVar5 = local_15c;
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  piVar1 = IAISettings::instance;
  *(void **)(this + 8) = pvVar3;
  iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,psVar5);
  pvVar3 = operator_new__(iVar2 << 2);
  if (pvVar3 == (void *)0x0) {
    uVar8 = extraout_EDX_00;
    std::string::string(local_15c,"",local_14c);
    paVar7 = local_12c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar6,paVar7,uVar8);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    psVar5 = local_11c;
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  piVar1 = IAITimer::instance;
  *(void **)(this + 0xc) = pvVar3;
  lVar4 = (longdouble)(**(code **)(*piVar1 + 8))(piVar1,psVar5);
  (**(code **)(*(int *)this + 0x10))(this,(float)lVar4);
  return;
}

