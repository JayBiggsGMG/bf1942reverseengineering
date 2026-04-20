// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0840C700


/* dice::ref2::io::(anonymous namespace)::ConsoleClass312::executeObjectMethod() */

string * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass312::executeObjectMethod(ConsoleClass312 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 1) {
    psVar3 = (string *)(this + 0xa4);
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass312)0x1;
    Console_getActiveMethods((io *)local_3c,(string *)local_2c);
    std::string::assign(psVar3);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  else {
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

