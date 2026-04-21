// Original: BBFireUnarmed
// Cleaned: BBFireUnarmed
// Address: 0x085758E0


/* dice::bf::ai::BBFireUnarmed::BBFireUnarmed(unsigned char, unsigned char) */

void __thiscall
dice::bf::ai::BBFireUnarmed::BBFireUnarmed(BBFireUnarmed *this,uchar param_1,uchar param_2)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined1 *puVar6;
  allocator *paVar7;
  undefined4 uVar8;
  string local_16c [16];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  string local_12c [16];
  Debug local_11c [16];
  ostream local_10c [252];
  
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,(float *)0x0,(UrgeCurve *)0x0,iVar2);
  this[4] = (BBFireUnarmed)param_1;
  *(undefined ***)this = &PTR__BBFireUnarmed_0870d3c8;
  this[5] = (BBFireUnarmed)param_2;
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar3 = operator_new__(iVar2 << 2);
  if (pvVar3 == (void *)0x0) {
    uVar8 = extraout_ECX;
    std::string::string(local_12c,"",local_13c);
    paVar7 = local_15c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar7);
    ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,local_12c,puVar6,paVar7,uVar8);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
    std::string::~string(local_12c);
  }
  piVar1 = IAISettings::instance;
  *(void **)(this + 0x28) = pvVar3;
  iVar2 = (**(code **)(*piVar1 + 8))(piVar1);
  pvVar4 = operator_new__(iVar2 << 2);
  if (pvVar4 == (void *)0x0) {
    std::string::string(local_16c,"",local_15c);
    paVar7 = local_13c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar7);
    ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,local_16c,puVar6,paVar7,pvVar3);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
    std::string::~string(local_16c);
  }
  iVar2 = 0;
  *(void **)(this + 8) = pvVar4;
  *(undefined4 *)(this + 0xc) = 0;
  while( true ) {
    iVar5 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar5 <= iVar2) break;
    *(undefined4 *)(*(int *)(this + 0x14) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 0x28) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 8) + iVar2 * 4) = 0xffffffff;
    iVar2 = iVar2 + 1;
  }
  return;
}

