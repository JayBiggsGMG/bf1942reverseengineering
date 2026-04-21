// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082E3F20


/* dice::ref2::world::(anonymous namespace)::ConsoleClass380::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass380::executeObjectMethod
          (ConsoleClass380 *this)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    psVar2 = (string *)(this + 0xa4);
    this[0xa0] = (ConsoleClass380)0x1;
    getActiveTemplate(CID_ProjectileTemplate);
    std::string::assign(psVar2);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      std::string::string((string *)local_1c,*(string **)(this + 0x20));
      this[0xa0] = (ConsoleClass380)0x0;
      iVar3 = getActiveTemplate(CID_ProjectileTemplate);
      std::string::assign((string *)(iVar3 + 0x16c));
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

