// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D8880


/* dice::bf::ai::(anonymous namespace)::ConsoleClass241::executeObjectMethod() */

string * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass241::executeObjectMethod(ConsoleClass241 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  undefined4 uVar4;
  string *this_00;
  undefined4 uVar5;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    uVar5 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass241)0x1;
    psVar3 = (string *)(this + 0xa4);
    this_00 = (string *)local_4c;
    std::string::string(this_00,(string *)local_2c);
    uVar4 = StrategyManager::getInstance();
    StrategyManager::forceStrategy(local_3c,uVar4,this_00,uVar5);
    std::string::assign(psVar3);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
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
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  else {
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

