// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CE2B0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass195::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass195::executeObjectMethod(ConsoleClass195 *this)

{
  int *piVar1;
  int iVar2;
  StrategyManager *pSVar3;
  string *this_00;
  int local_2c [4];
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass195)0x0;
    this_00 = (string *)local_2c;
    std::string::string(this_00,(string *)local_1c);
    pSVar3 = (StrategyManager *)StrategyManager::getInstance();
    StrategyManager::createStrategy(pSVar3,this_00);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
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

