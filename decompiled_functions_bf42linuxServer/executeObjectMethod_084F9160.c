// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F9160


/* dice::bf::ai::(anonymous namespace)::ConsoleClass421::executeObjectMethod() */

ConsoleClass421 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass421::executeObjectMethod(ConsoleClass421 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass421 CVar3;
  ConsoleClass421 *pCVar4;
  undefined4 uVar5;
  string *this_00;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass421)0x1;
    this_00 = (string *)local_3c;
    std::string::string(this_00,(string *)local_2c);
    uVar5 = AIStrategicObjectManager::getInstance();
    CVar3 = (ConsoleClass421)AIStrategicObjectManager::setActive(uVar5,this_00);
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
    pCVar4 = (ConsoleClass421 *)0x0;
  }
  return pCVar4;
}

