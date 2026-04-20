// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x085001D0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass453::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass453::executeObjectMethod(ConsoleClass453 *this)

{
  int *piVar1;
  int iVar2;
  AIStrategicObjectManager *this_00;
  AIStrategicObject *this_01;
  string *this_02;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    this_02 = (string *)local_1c;
    std::string::string(this_02,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass453)0x0;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    this_01 = (AIStrategicObject *)AIStrategicObjectManager::getActiveArea(this_00);
    AIStrategicObject::addAllowedVehicleGroup(this_01,this_02);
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

