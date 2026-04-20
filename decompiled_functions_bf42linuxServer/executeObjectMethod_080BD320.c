// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080BD320


/* dice::bf::(anonymous namespace)::ConsoleClass988::executeObjectMethod() */

string * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass988::executeObjectMethod(ConsoleClass988 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass988)0x1;
    psVar3 = (string *)(this + 0xa4);
    std::string::string((string *)local_3c,(string *)local_2c);
    Setup::getIntroMoviePath(setup,(string *)local_3c);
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

