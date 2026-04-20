// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08452BF0


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass226::executeObjectMethod() */

string * __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass226::executeObjectMethod(ConsoleClass226 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass226)0x1;
    psVar3 = (string *)(this + 0xa4);
    ObjectTemplateAdm::listObjects((ObjectTemplateAdm *)local_1c);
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
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

