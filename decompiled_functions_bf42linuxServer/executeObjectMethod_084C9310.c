// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084C9310


/* dice::bf::ai::(anonymous namespace)::ConsoleClass167::executeObjectMethod() */

string * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass167::executeObjectMethod(ConsoleClass167 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass167)0x1;
    psVar3 = (string *)(this + 0xa4);
    AIConsole::showAISettings((AIConsole *)local_1c);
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

