// Original: AITemplateUnit
// Cleaned: AITemplateUnit
// Address: 0x085E8730


/* dice::bf::ai::AITemplateUnit::AITemplateUnit() */

void __thiscall dice::bf::ai::AITemplateUnit::AITemplateUnit(AITemplateUnit *this)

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
    uVar8 = extraout_ECX;
    std::string::string(local_11c,"",local_12c);
    paVar7 = local_14c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar6,paVar7,uVar8);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  piVar1 = IAISettings::instance;
  *(void **)(this + 8) = pvVar3;
  iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1);
  pvVar4 = operator_new__(iVar2 << 2);
  if (pvVar4 == (void *)0x0) {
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
  iVar2 = 0;
  *(void **)(this + 0xc) = pvVar4;
  *(undefined4 *)(this + 0x10) = 0x309;
  this[0x14] = (AITemplateUnit)0x0;
  this[0x15] = (AITemplateUnit)0x0;
  this[0x16] = (AITemplateUnit)0x0;
  this[0x17] = (AITemplateUnit)0x0;
  *(undefined4 *)(this + 0x18) = 0xe;
  while( true ) {
    iVar5 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance);
    if (iVar5 <= iVar2) break;
    *(undefined4 *)(*(int *)(this + 0xc) + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  }
  iVar2 = 0;
  while( true ) {
    iVar5 = (**(code **)(*IAISettings::instance + 0x30))(IAISettings::instance);
    if (iVar5 <= iVar2) break;
    *(undefined4 *)(*(int *)(this + 8) + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  }
  return;
}

