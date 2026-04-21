// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CA3B0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass170::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass170::executeObjectMethod(ConsoleClass170 *this)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 5) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    fVar3 = **(float **)(this + 0x24);
    fVar4 = **(float **)(this + 0x28);
    this[0xa0] = (ConsoleClass170)0x0;
    BotBehaviourManager::createUCXInverse
              ((string *)local_3c,BotBehaviourManager::m_instance,(float)local_2c,fVar3,fVar4);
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

