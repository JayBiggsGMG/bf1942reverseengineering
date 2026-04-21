// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084131D0


/* dice::ref2::io::(anonymous namespace)::ConsoleClass387::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass387::executeObjectMethod(ConsoleClass387 *this)

{
  int *piVar1;
  int iVar2;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass387)0x0;
    (**(code **)(*controlMapManager + 0x1c))(controlMapManager,(string *)local_1c);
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

