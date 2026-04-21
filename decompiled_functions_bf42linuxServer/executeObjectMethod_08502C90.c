// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08502C90


/* dice::bf::ai::(anonymous namespace)::ConsoleClass464::executeObjectMethod() */

ConsoleClass464 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass464::executeObjectMethod(ConsoleClass464 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass464 *pCVar3;
  string *psVar4;
  undefined4 uVar5;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass464)0x1;
    pCVar3 = this + 0xa4;
    psVar4 = (string *)AIStrategicObjectManager::getInstance();
    uVar5 = AIStrategicObjectManager::getCategoryFromName(psVar4);
    *(undefined4 *)(this + 0xa4) = uVar5;
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  else {
    pCVar3 = (ConsoleClass464 *)0x0;
  }
  return pCVar3;
}

