// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084C6640


/* dice::bf::ai::(anonymous namespace)::ConsoleClass156::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass156::executeObjectMethod(ConsoleClass156 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 3) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    uVar3 = **(undefined4 **)(this + 0x24);
    uVar4 = **(undefined4 **)(this + 0x28);
    this[0xa0] = (ConsoleClass156)0x0;
    std::string::string((string *)local_3c,(string *)local_2c);
    AIConsole::activateDefaultInterpreter(AIConsole::m_instance,(string *)local_3c,uVar3,uVar4);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return 0;
}

