// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08091BB0


/* dice::bf::(anonymous namespace)::ConsoleClass556::executeObjectMethod() */

string * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass556::executeObjectMethod(ConsoleClass556 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_2c [4];
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass556)0x1;
    psVar3 = (string *)(this + 0xa4);
    std::string::string((string *)local_1c,(string *)(setup + 0x31c));
    std::string::assign(psVar3);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      std::string::string((string *)local_2c,*(string **)(this + 0x20));
      this[0xa0] = (ConsoleClass556)0x0;
      psVar3 = (string *)(setup + 0x31c);
      std::string::string((string *)local_1c,(string *)local_2c);
      std::string::assign(psVar3);
      LOCK();
      piVar1 = (int *)(local_1c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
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
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

