// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08500850


/* dice::bf::ai::(anonymous namespace)::ConsoleClass455::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass455::executeObjectMethod(ConsoleClass455 *this)

{
  int *piVar1;
  int iVar2;
  AIStrategicObjectManager *this_00;
  string *psVar3;
  int local_2c [4];
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass455)0x0;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    psVar3 = (string *)AIStrategicObjectManager::getActiveArea(this_00);
    AIStrategicArea::attachLandingZone((AIStrategicArea *)local_2c,psVar3);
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

