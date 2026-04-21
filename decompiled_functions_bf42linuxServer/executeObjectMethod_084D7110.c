// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D7110


/* dice::bf::ai::(anonymous namespace)::ConsoleClass232::executeObjectMethod() */

ConsoleClass232 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass232::executeObjectMethod(ConsoleClass232 *this)

{
  int iVar1;
  ConsoleClass232 CVar2;
  ConsoleClass232 *pCVar3;
  StrategyManager *pSVar4;
  string *this_00;
  int *piVar5;
  undefined4 uVar6;
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 3) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    std::string::string((string *)local_3c,*(string **)(this + 0x24));
    uVar6 = **(undefined4 **)(this + 0x28);
    this[0xa0] = (ConsoleClass232)0x1;
    std::string::string((string *)local_4c,(string *)local_3c);
    this_00 = (string *)local_5c;
    std::string::string(this_00,(string *)local_2c);
    piVar5 = local_4c;
    pSVar4 = (StrategyManager *)StrategyManager::getInstance();
    CVar2 = (ConsoleClass232)StrategyManager::createAreaCondition(pSVar4,this_00,piVar5,uVar6);
    this[0xa2] = CVar2;
    LOCK();
    piVar5 = (int *)(local_5c[0] + -4);
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar5 = (int *)(local_4c[0] + -4);
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    pCVar3 = this + 0xa2;
    LOCK();
    piVar5 = (int *)(local_3c[0] + -4);
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar5 = (int *)(local_2c[0] + -4);
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  else {
    pCVar3 = (ConsoleClass232 *)0x0;
  }
  return pCVar3;
}

