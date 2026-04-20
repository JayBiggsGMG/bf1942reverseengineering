// Original: mallocLists
// Cleaned: mallocLists
// Address: 0x085F7480


/* dice::bf::ai::AStar::mallocLists() */

void __thiscall dice::bf::ai::AStar::mallocLists(AStar *this)

{
  int *piVar1;
  void *pvVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar3;
  int iVar4;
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
  
  pvVar2 = operator_new__(*(int *)(this + 0x50) << 2);
  if (pvVar2 == (void *)0x0) {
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
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_11c);
  }
  iVar3 = 0;
  iVar4 = *(int *)(this + 0x50);
  *(void **)(this + 0x1c) = pvVar2;
  if (0 < iVar4) {
    do {
      *(undefined4 *)(*(int *)(this + 0x1c) + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
      iVar4 = *(int *)(this + 0x50);
    } while (iVar3 < iVar4);
  }
  pvVar2 = operator_new__(iVar4 << 2);
  if (pvVar2 == (void *)0x0) {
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
  iVar4 = 0;
  *(void **)(this + 0x24) = pvVar2;
  if (0 < *(int *)(this + 0x50)) {
    do {
      *(undefined4 *)(*(int *)(this + 0x24) + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(this + 0x50));
  }
  restoreLists(this);
  return;
}

