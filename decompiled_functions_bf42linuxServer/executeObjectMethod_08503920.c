// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08503920


/* dice::bf::ai::(anonymous namespace)::ConsoleClass467::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass467::executeObjectMethod(ConsoleClass467 *this)

{
  int *piVar1;
  int iVar2;
  AIStrategicObjectManager *this_00;
  string *psVar3;
  float fVar4;
  string *this_01;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 3) {
    this_01 = (string *)local_3c;
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    fVar4 = **(float **)(this + 0x24);
    std::string::string(this_01,*(string **)(this + 0x28));
    psVar3 = (string *)local_2c;
    this[0xa0] = (ConsoleClass467)0x0;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    AIStrategicObjectManager::setAreaObjectiveRelation(this_00,psVar3,fVar4,this_01);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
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
  return 0;
}

