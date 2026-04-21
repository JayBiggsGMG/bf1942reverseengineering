// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D3A70


/* dice::bf::ai::(anonymous namespace)::ConsoleClass220::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass220::executeObjectMethod(ConsoleClass220 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  string *this_00;
  int local_2c [4];
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass220)0x0;
    this_00 = (string *)local_2c;
    std::string::string(this_00,(string *)local_1c);
    uVar3 = StrategyManager::getInstance();
    StrategyManager::setActivePrerequisite(uVar3,this_00);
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

