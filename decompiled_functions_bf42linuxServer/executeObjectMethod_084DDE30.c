// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084DDE30


/* dice::bf::ai::(anonymous namespace)::ConsoleClass285::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass285::executeObjectMethod(ConsoleClass285 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 3) {
    uVar3 = **(undefined4 **)(this + 0x20);
    std::string::string((string *)local_2c,*(string **)(this + 0x24));
    std::string::string((string *)local_3c,*(string **)(this + 0x28));
    this[0xa0] = (ConsoleClass285)0x0;
    std::string::string((string *)local_4c,(string *)local_3c);
    std::string::string((string *)local_5c,(string *)local_2c);
    AIConsole::botGiveOrder(AIConsole::m_instance,uVar3,(string *)local_5c,(string *)local_4c);
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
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

