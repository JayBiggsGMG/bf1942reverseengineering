// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080BD7E0


/* dice::bf::(anonymous namespace)::ConsoleClass992::executeObjectMethod() */

string * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass992::executeObjectMethod(ConsoleClass992 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    psVar3 = (string *)(this + 0xa4);
    this[0xa0] = (ConsoleClass992)0x1;
    std::string::string((string *)local_4c,(string *)local_2c);
    Vars::get((Vars *)local_3c,(string *)local_4c);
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
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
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

