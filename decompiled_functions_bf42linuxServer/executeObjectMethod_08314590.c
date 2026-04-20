// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08314590


/* dice::ref2::world::(anonymous namespace)::ConsoleClass670::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass670::executeObjectMethod
          (ConsoleClass670 *this)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    psVar2 = (string *)(this + 0xa4);
    this[0xa0] = (ConsoleClass670)0x1;
    getActiveTemplate(CID_ObjectiveTemplate);
    std::string::assign(psVar2);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      std::string::string((string *)local_1c,*(string **)(this + 0x20));
      this[0xa0] = (ConsoleClass670)0x0;
      iVar3 = getActiveTemplate(CID_ObjectiveTemplate);
      std::string::assign((string *)(iVar3 + 0x140));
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

