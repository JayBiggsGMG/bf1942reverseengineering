// Original: BBFireUnarmed
// Cleaned: BBFireUnarmed
// Address: 0x085756B0


/* dice::bf::ai::BBFireUnarmed::BBFireUnarmed(unsigned char, unsigned char) */

void __thiscall
dice::bf::ai::BBFireUnarmed::BBFireUnarmed(BBFireUnarmed *this,uchar param_1,uchar param_2)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 *puVar5;
  allocator *paVar6;
  undefined4 uVar7;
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
    uVar7 = extraout_EDX;
    std::string::string(local_12c,"",local_13c);
    paVar6 = local_15c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar6);
    ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,local_12c,puVar5,paVar6,uVar7);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    std::string::~string(local_12c);
  }
  piVar1 = IAISettings::instance;
  *(void **)(this + 0x28) = pvVar3;
  iVar2 = (**(code **)(*piVar1 + 8))(piVar1);
  pvVar3 = operator_new__(iVar2 << 2);
  if (pvVar3 == (void *)0x0) {
    uVar7 = extraout_ECX;
    std::string::string(local_16c,"",local_15c);
    paVar6 = local_13c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar6);
    ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,local_16c,puVar5,paVar6,uVar7);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
    std::string::~string(local_16c);
  }
  iVar2 = 0;
  *(void **)(this + 8) = pvVar3;
  *(undefined4 *)(this + 0xc) = 0;
  while( true ) {
    iVar4 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar4 <= iVar2) break;
    *(undefined4 *)(*(int *)(this + 0x14) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 0x28) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 8) + iVar2 * 4) = 0xffffffff;
    iVar2 = iVar2 + 1;
  }
  return;
}

