// Original: createUnitMods
// Cleaned: createUnitMods
// Address: 0x086388C0


/* dice::bf::ai::SAI::createUnitMods() const */

void * dice::bf::ai::SAI::createUnitMods(void)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined1 *puVar4;
  allocator *paVar5;
  undefined4 uVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar1 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  pvVar2 = operator_new__(iVar1 * 4);
  if (pvVar2 == (void *)0x0) {
    uVar6 = extraout_ECX;
    std::string::string(local_11c,"",local_12c);
    paVar5 = local_14c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar4,paVar5,uVar6);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      *(undefined4 *)((int)pvVar2 + iVar3 * 4) = 0x3f800000;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return pvVar2;
}

