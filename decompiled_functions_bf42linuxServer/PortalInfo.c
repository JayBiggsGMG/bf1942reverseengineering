// Original: PortalInfo
// Cleaned: PortalInfo
// Address: 0x085E7890


/* dice::bf::ai::AITemplateCover::PortalInfo::PortalInfo(unsigned int) */

void __thiscall dice::bf::ai::AITemplateCover::PortalInfo::PortalInfo(PortalInfo *this,uint param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  allocator *paVar9;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar7 = param_1 << 2;
  pvVar1 = operator_new__(uVar7);
  if (pvVar1 == (void *)0x0) {
    uVar4 = extraout_ECX;
    std::string::string(local_11c,"",local_12c);
    paVar9 = local_14c;
    puVar8 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar9);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_11c,puVar8,paVar9,uVar4);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  *(void **)this = pvVar1;
  pvVar1 = operator_new__(uVar7);
  if (pvVar1 == (void *)0x0) {
    std::string::string(local_15c,"",local_14c);
    paVar9 = local_12c;
    puVar8 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar9);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar8,paVar9,uVar7);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(void **)(this + 4) = pvVar1;
  puVar2 = operator_new__(param_1 * 0xc);
  iVar5 = param_1 - 1;
  puVar3 = puVar2;
  for (iVar6 = iVar5; iVar6 != -1; iVar6 = iVar6 + -1) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3 = puVar3 + 3;
  }
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(local_15c,"",local_14c);
    paVar9 = local_12c;
    puVar8 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar9);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar8,paVar9,iVar6);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(undefined4 **)(this + 8) = puVar2;
  puVar3 = operator_new__(param_1 * 0xc);
  uVar4 = extraout_ECX_00;
  if (iVar5 != -1) {
    uVar4 = 0;
    puVar2 = puVar3;
    do {
      iVar5 = iVar5 + -1;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2 = puVar2 + 3;
    } while (iVar5 != -1);
  }
  if (puVar3 == (undefined4 *)0x0) {
    std::string::string(local_15c,"",local_14c);
    paVar9 = local_12c;
    puVar8 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar9);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar8,paVar9,uVar4);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(undefined4 **)(this + 0xc) = puVar3;
  return;
}

