// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08457D30


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass253::executeObjectMethod() */

string * __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass253::executeObjectMethod(ConsoleClass253 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass253)0x1;
    psVar3 = (string *)(this + 0xa4);
    std::string::assign(psVar3);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      std::string::string((string *)local_1c,*(string **)(this + 0x20));
      this[0xa0] = (ConsoleClass253)0x0;
      std::string::assign((string *)&ObjectTemplateAdm::mDefaultSaveObjectTemplateFile);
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

