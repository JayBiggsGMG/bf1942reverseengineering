// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082FE7D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass527::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass527::executeObjectMethod
          (ConsoleClass527 *this)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    psVar2 = (string *)(this + 0xa4);
    this[0xa0] = (ConsoleClass527)0x1;
    getActiveTemplate(0xc4c6);
    std::string::assign(psVar2);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      std::string::string((string *)local_1c,*(string **)(this + 0x20));
      this[0xa0] = (ConsoleClass527)0x0;
      iVar3 = getActiveTemplate(0xc4c6);
      std::string::assign((string *)(iVar3 + 0x160));
      LOCK();
      piVar1 = (int *)(local_1c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
      }
    }
    psVar2 = (string *)0x0;
  }
  return psVar2;
}

