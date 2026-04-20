// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0809B3D0


/* dice::bf::(anonymous namespace)::ConsoleClass625::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass625::executeObjectMethod(ConsoleClass625 *this)

{
  int *piVar1;
  int iVar2;
  allocator local_2c [16];
  int local_1c [5];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass625)0x0;
    std::string::string((string *)local_1c,"",local_2c);
    Setup::reconnect(setup,(string *)local_1c);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return 0;
}

