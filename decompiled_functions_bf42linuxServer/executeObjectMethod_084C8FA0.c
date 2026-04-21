// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084C8FA0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass166::executeObjectMethod() */

string * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass166::executeObjectMethod(ConsoleClass166 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass166)0x1;
    psVar3 = (string *)(this + 0xa4);
    AIConsole::listBehaviourModifiers();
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

