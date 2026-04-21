// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082E4400


/* dice::ref2::world::(anonymous namespace)::ConsoleClass381::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass381::executeObjectMethod
          (ConsoleClass381 *this)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    psVar2 = (string *)(this + 0xa4);
    this[0xa0] = (ConsoleClass381)0x1;
    getActiveTemplate(CID_ProjectileTemplate);
    std::string::assign(psVar2);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      std::string::string((string *)local_1c,*(string **)(this + 0x20));
      this[0xa0] = (ConsoleClass381)0x0;
      iVar3 = getActiveTemplate(CID_ProjectileTemplate);
      std::string::assign((string *)(iVar3 + 0x174));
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

