// Original: ScalarMap
// Cleaned: ScalarMap
// Address: 0x08653910


/* dice::bf::ai::ScalarMap::ScalarMap(int, int) */

void __thiscall dice::bf::ai::ScalarMap::ScalarMap(ScalarMap *this,int param_1,int param_2)

{
  void *pvVar1;
  undefined4 extraout_EDX;
  undefined1 *puVar2;
  allocator *paVar3;
  undefined4 uVar4;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  pvVar1 = operator_new__(param_1 * param_2 * 4);
  if (pvVar1 == (void *)0x0) {
    uVar4 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar3 = local_14c;
    puVar2 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar3);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar2,paVar3,uVar4);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  *(void **)(this + 8) = pvVar1;
  return;
}

