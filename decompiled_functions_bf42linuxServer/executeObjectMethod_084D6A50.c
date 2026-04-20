// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D6A50


/* dice::bf::ai::(anonymous namespace)::ConsoleClass231::executeObjectMethod() */

ConsoleClass231 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass231::executeObjectMethod(ConsoleClass231 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass231 CVar3;
  ConsoleClass231 *pCVar4;
  StrategyManager *pSVar5;
  string *this_00;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 6) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    uVar6 = **(undefined4 **)(this + 0x24);
    uVar7 = **(undefined4 **)(this + 0x28);
    uVar8 = **(undefined4 **)(this + 0x2c);
    uVar9 = **(undefined4 **)(this + 0x30);
    uVar10 = **(undefined4 **)(this + 0x34);
    this[0xa0] = (ConsoleClass231)0x1;
    this_00 = (string *)local_3c;
    std::string::string(this_00,(string *)local_2c);
    pSVar5 = (StrategyManager *)StrategyManager::getInstance();
    CVar3 = (ConsoleClass231)
            StrategyManager::createHeterogeneousCondition
                      (pSVar5,this_00,uVar6,uVar7,uVar8,uVar9,uVar10);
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
    pCVar4 = (ConsoleClass231 *)0x0;
  }
  return pCVar4;
}

