// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084DBCE0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass275::executeObjectMethod() */

ConsoleClass275 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass275::executeObjectMethod(ConsoleClass275 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass275 *pCVar3;
  undefined4 uVar4;
  int local_9c [4];
  int local_8c [4];
  int local_7c [4];
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 5) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    uVar4 = **(undefined4 **)(this + 0x24);
    std::string::string((string *)local_3c,*(string **)(this + 0x28));
    std::string::string((string *)local_4c,*(string **)(this + 0x2c));
    std::string::string((string *)local_5c,*(string **)(this + 0x30));
    this[0xa0] = (ConsoleClass275)0x1;
    std::string::string((string *)local_6c,(string *)local_5c);
    std::string::string((string *)local_7c,(string *)local_4c);
    std::string::string((string *)local_8c,(string *)local_3c);
    std::string::string((string *)local_9c,(string *)local_2c);
    uVar4 = AIConsole::addBot(AIConsole::m_instance,(string *)local_9c,uVar4,(string *)local_8c,
                              local_7c,local_6c);
    *(undefined4 *)(this + 0xa4) = uVar4;
    LOCK();
    piVar1 = (int *)(local_9c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    pCVar3 = this + 0xa4;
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
  else {
    pCVar3 = (ConsoleClass275 *)0x0;
  }
  return pCVar3;
}

