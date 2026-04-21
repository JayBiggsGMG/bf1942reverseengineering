// Original: AITemplateUnit
// Cleaned: AITemplateUnit
// Address: 0x085E8510


/* dice::bf::ai::AITemplateUnit::AITemplateUnit() */

void __thiscall dice::bf::ai::AITemplateUnit::AITemplateUnit(AITemplateUnit *this)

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
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar1 = IAISettings::instance;
  *(undefined ***)this = &PTR__AITemplateUnit_0870ef80;
  *(undefined4 *)(this + 4) = 0xffffffff;
  iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1);
  pvVar3 = operator_new__(iVar2 << 2);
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
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_11c);
  }
  piVar1 = IAISettings::instance;
  *(void **)(this + 8) = pvVar3;
  iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1);
  pvVar3 = operator_new__(iVar2 << 2);
  if (pvVar3 == (void *)0x0) {
    uVar7 = extraout_ECX;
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
  iVar2 = 0;
  *(void **)(this + 0xc) = pvVar3;
  *(undefined4 *)(this + 0x10) = 0x309;
  this[0x14] = (AITemplateUnit)0x0;
  this[0x15] = (AITemplateUnit)0x0;
  this[0x16] = (AITemplateUnit)0x0;
  this[0x17] = (AITemplateUnit)0x0;
  *(undefined4 *)(this + 0x18) = 0xe;
  while( true ) {
    iVar4 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance);
    if (iVar4 <= iVar2) break;
    *(undefined4 *)(*(int *)(this + 0xc) + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  }
  iVar2 = 0;
  while( true ) {
    iVar4 = (**(code **)(*IAISettings::instance + 0x30))(IAISettings::instance);
    if (iVar4 <= iVar2) break;
    *(undefined4 *)(*(int *)(this + 8) + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  }
  return;
}

