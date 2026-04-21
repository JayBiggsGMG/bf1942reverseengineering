// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D4590


/* dice::bf::ai::(anonymous namespace)::ConsoleClass223::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass223::executeObjectMethod(ConsoleClass223 *this)

{
  int *piVar1;
  StrategyManager *pSVar2;
  string *psVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  iVar5 = *(int *)(this + 0x1c);
  if (iVar5 == 1) {
    iVar6 = iVar5;
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass223)0x0;
    psVar3 = (string *)local_3c;
    std::string::string(psVar3,(string *)local_2c);
    pSVar2 = (StrategyManager *)StrategyManager::getInstance();
    StrategyManager::addCondition(pSVar2,psVar3,iVar5,iVar6);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  else {
    if (iVar5 != 2) {
      return 0;
    }
    std::string::string((string *)local_4c,*(string **)(this + 0x20));
    uVar4 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass223)0x0;
    psVar3 = (string *)local_3c;
    std::string::string(psVar3,(string *)local_4c);
    pSVar2 = (StrategyManager *)StrategyManager::getInstance();
    StrategyManager::addCondition(pSVar2,psVar3,uVar4);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    local_2c[0] = local_4c[0];
  }
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

