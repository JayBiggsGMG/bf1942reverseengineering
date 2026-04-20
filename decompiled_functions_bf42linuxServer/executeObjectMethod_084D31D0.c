// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D31D0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass215::executeObjectMethod() */

ConsoleClass215 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass215::executeObjectMethod(ConsoleClass215 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass215 CVar3;
  ConsoleClass215 *pCVar4;
  StrategyManager *pSVar5;
  string *this_00;
  undefined4 uVar6;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    uVar6 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass215)0x1;
    this_00 = (string *)local_3c;
    std::string::string(this_00,(string *)local_2c);
    pSVar5 = (StrategyManager *)StrategyManager::getInstance();
    CVar3 = (ConsoleClass215)StrategyManager::addSpecificObjectModifier(pSVar5,this_00,uVar6);
    this[0xa2] = CVar3;
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    pCVar4 = this + 0xa2;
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
    pCVar4 = (ConsoleClass215 *)0x0;
  }
  return pCVar4;
}

