// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CA7E0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass171::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass171::executeObjectMethod(ConsoleClass171 *this)

{
  int *piVar1;
  int iVar2;
  int local_1c [5];
  
  if (*(int *)(this + 0x1c) == 2) {
    this[0xa0] = (ConsoleClass171)0x0;
    AIConsole::createLODManager((float)local_1c,AIConsole::m_instance);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return 0;
}

