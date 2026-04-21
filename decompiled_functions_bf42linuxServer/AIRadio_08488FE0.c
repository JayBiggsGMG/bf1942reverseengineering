// Original: AIRadio
// Cleaned: AIRadio
// Address: 0x08488FE0


/* dice::bf::ai::AIRadio::AIRadio() */

void __thiscall dice::bf::ai::AIRadio::AIRadio(AIRadio *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 extraout_ECX;
  int iVar5;
  undefined4 extraout_EDX;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  allocator *paVar9;
  undefined4 uVar10;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar2 = IAISettings::instance;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  iVar3 = (**(code **)(*piVar2 + 8))(piVar2);
  pvVar4 = operator_new__(iVar3 << 2);
  if (pvVar4 == (void *)0x0) {
    std::string::string(local_15c,"",local_14c);
    std::string::string((string *)local_13c,"",local_12c);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(void **)(this + 4) = pvVar4;
  pvVar4 = operator_new__(0x2d0);
  if (pvVar4 == (void *)0x0) {
    uVar10 = extraout_EDX;
    std::string::string(local_15c,"",local_14c);
    paVar9 = local_12c;
    puVar8 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar9);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar8,paVar9,uVar10);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  iVar7 = 0;
  *(void **)this = pvVar4;
  if (0 < iVar3) {
    do {
      iVar1 = *(int *)(this + 4);
      pvVar4 = operator_new__(0xf0);
      if (pvVar4 == (void *)0x0) {
        uVar10 = extraout_ECX;
        std::string::string(local_15c,"",local_14c);
        paVar9 = local_12c;
        puVar8 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar9);
        ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar8,paVar9,uVar10);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string(local_15c);
      }
      iVar6 = 0;
      iVar5 = 0;
      *(void **)(iVar1 + iVar7 * 4) = pvVar4;
      do {
        *(undefined1 *)(*(int *)this + iVar5) = 0;
        iVar5 = iVar5 + 0xc;
        *(undefined4 *)(*(int *)(*(int *)(this + 4) + iVar7 * 4) + iVar6 * 4) = 0;
        iVar6 = iVar6 + 1;
      } while (iVar6 < 0x3c);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar3);
  }
  m_instance = this;
  return;
}

