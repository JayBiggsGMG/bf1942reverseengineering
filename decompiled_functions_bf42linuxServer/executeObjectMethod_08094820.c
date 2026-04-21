// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08094820


/* dice::bf::(anonymous namespace)::ConsoleClass567::executeObjectMethod() */

string * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass567::executeObjectMethod(ConsoleClass567 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_2c [4];
  int local_1c;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass567)0x1;
    psVar3 = (string *)(this + 0xa4);
    Setup::getServerUnpureMods();
    std::string::assign(psVar3);
    LOCK();
    piVar1 = (int *)(local_1c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c + -0xc));
    }
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      std::string::string((string *)local_2c,*(string **)(this + 0x20));
      this[0xa0] = (ConsoleClass567)0x0;
      Setup::setServerUnpureMods(setup,(string *)local_2c);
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

