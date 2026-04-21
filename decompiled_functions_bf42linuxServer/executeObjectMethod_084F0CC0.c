// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F0CC0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass373::executeObjectMethod() */

string * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass373::executeObjectMethod(ConsoleClass373 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 2) {
    psVar3 = (string *)(this + 0xa4);
    this[0xa0] = (ConsoleClass373)0x1;
    SmartFunctionContainer::getBehaviourInfo((uint)local_1c,SmartFunctionContainer::m_instance);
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

