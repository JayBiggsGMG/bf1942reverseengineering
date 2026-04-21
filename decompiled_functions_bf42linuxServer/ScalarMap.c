// Original: ScalarMap
// Cleaned: ScalarMap
// Address: 0x08653820


/* dice::bf::ai::ScalarMap::ScalarMap(int, int) */

void __thiscall dice::bf::ai::ScalarMap::ScalarMap(ScalarMap *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  undefined4 extraout_EDX;
  undefined1 *puVar4;
  allocator *paVar5;
  undefined4 uVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  pvVar3 = operator_new__(param_1 * param_2 * 4);
  if (pvVar3 == (void *)0x0) {
    uVar6 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar5 = local_14c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar4,paVar5,uVar6);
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
  *(void **)(this + 8) = pvVar3;
  return;
}

