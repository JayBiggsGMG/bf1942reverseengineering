// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08083D20


/* dice::bf::(anonymous namespace)::ConsoleClass488::executeObjectMethod() */

string * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass488::executeObjectMethod(ConsoleClass488 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int iVar4;
  int local_2c [4];
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass488)0x1;
    psVar3 = (string *)(this + 0xa4);
    Setup::getCustomGameName(setup);
    std::string::assign(psVar3);
  }
  else {
    iVar2 = *(int *)(this + 0x1c) + -1;
    if (iVar2 == 0) {
      iVar4 = iVar2;
      std::string::string((string *)local_1c,*(string **)(this + 0x20));
      this[0xa0] = (ConsoleClass488)0x0;
      std::string::string((string *)local_2c,(string *)local_1c);
      Setup::setCustomGameName(setup,(string *)local_2c,iVar2,iVar4);
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_1c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
      }
    }
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

