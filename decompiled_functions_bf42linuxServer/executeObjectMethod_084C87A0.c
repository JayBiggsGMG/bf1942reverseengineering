// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084C87A0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass164::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass164::executeObjectMethod(ConsoleClass164 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    uVar3 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass164)0x0;
    std::string::string((string *)local_3c,(string *)local_2c);
    AIConsole::setBehaviourModifier(AIConsole::m_instance,(string *)local_3c,uVar3);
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

