// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FEAC0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass446::executeObjectMethod() */

ConsoleClass446 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass446::executeObjectMethod(ConsoleClass446 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass446 CVar3;
  ConsoleClass446 *pCVar4;
  AIStrategicObjectManager *pAVar5;
  string *this_00;
  undefined4 *puVar6;
  undefined4 local_54;
  undefined4 local_50;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    local_50 = (*(undefined4 **)(this + 0x24))[1];
    local_54 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass446)0x1;
    this_00 = (string *)local_3c;
    std::string::string(this_00,(string *)local_2c);
    puVar6 = &local_54;
    pAVar5 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    CVar3 = (ConsoleClass446)AIStrategicObjectManager::setOrderPosition(pAVar5,this_00,puVar6);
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
    pCVar4 = (ConsoleClass446 *)0x0;
  }
  return pCVar4;
}

