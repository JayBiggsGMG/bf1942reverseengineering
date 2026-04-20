// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08500BF0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass456::executeObjectMethod() */

string * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass456::executeObjectMethod(ConsoleClass456 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  AIStrategicObjectManager *this_00;
  int local_1c;
  
  if (*(int *)(this + 0x1c) == 0) {
    psVar3 = (string *)(this + 0xa4);
    this[0xa0] = (ConsoleClass456)0x1;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    AIStrategicObjectManager::getActiveArea(this_00);
    AIStrategicArea::listLandingZones();
    std::string::assign(psVar3);
    LOCK();
    piVar1 = (int *)(local_1c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c + -0xc));
    }
  }
  else {
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

