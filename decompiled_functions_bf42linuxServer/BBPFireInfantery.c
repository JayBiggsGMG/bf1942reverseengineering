// Original: BBPFireInfantery
// Cleaned: BBPFireInfantery
// Address: 0x085A8EE0


/* dice::bf::ai::BBPFireInfantery::BBPFireInfantery(int) */

void __thiscall dice::bf::ai::BBPFireInfantery::BBPFireInfantery(BBPFireInfantery *this,int param_1)

{
  Data *pDVar1;
  FiringState *this_00;
  Data *this_01;
  int iVar2;
  FiringState *pFVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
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
  
  BBPFire::BBPFire((BBPFire *)this);
  *(undefined ***)this = &PTR_createPlan_0870df88;
  *(int *)(this + 8) = param_1;
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pFVar3 = operator_new__(iVar2 * 0x38);
  this_00 = pFVar3;
  uVar7 = extraout_EDX;
  while (iVar2 = iVar2 + -1, iVar2 != -1) {
    FiringState::FiringState(this_00);
    this_00 = this_00 + 0x38;
    uVar7 = extraout_EDX_00;
  }
  if (pFVar3 == (FiringState *)0x0) {
    std::string::string(local_11c,"",local_12c);
    paVar6 = local_14c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar5,paVar6,uVar7);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar4 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_11c);
  }
  *(FiringState **)(this + 0x1c) = pFVar3;
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  piVar4 = operator_new__(iVar2 * 0x4c + 4);
  pDVar1 = (Data *)(piVar4 + 1);
  *piVar4 = iVar2;
  this_01 = pDVar1;
  uVar7 = extraout_ECX;
  while (iVar2 = iVar2 + -1, iVar2 != -1) {
    Data::Data(this_01);
    this_01 = this_01 + 0x4c;
    uVar7 = extraout_ECX_00;
  }
  if (pDVar1 == (Data *)0x0) {
    std::string::string(local_15c,"",local_14c);
    paVar6 = local_12c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar5,paVar6,uVar7);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(Data **)(this + 0x20) = pDVar1;
  return;
}

