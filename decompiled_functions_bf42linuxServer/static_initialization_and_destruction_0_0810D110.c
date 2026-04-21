// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x0810D110


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  allocator local_1c [20];
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::string::string((string *)&dice::matchmaking::(anonymous_namespace)::invalid_conversion,
                          "invalid_key",local_1c);
    }
    if (param_1 == 0) {
      paVar1 = (allocator *)(dice::matchmaking::(anonymous_namespace)::invalid_conversion + -0xc);
      LOCK();
      piVar2 = (int *)(dice::matchmaking::(anonymous_namespace)::invalid_conversion + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
    }
  }
  return;
}

