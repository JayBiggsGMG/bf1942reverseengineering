// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08374CE0


/* dice::ref2::(anonymous namespace)::ConsoleClass390::executeObjectMethod() */

string * __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass390::executeObjectMethod(ConsoleClass390 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass390)0x1;
    psVar3 = (string *)(this + 0xa4);
    Profiler::listTimers();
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
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

