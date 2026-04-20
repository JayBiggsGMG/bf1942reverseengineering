// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F9500


/* dice::bf::ai::(anonymous namespace)::ConsoleClass422::executeObjectMethod() */

string * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass422::executeObjectMethod(ConsoleClass422 *this)

{
  string *psVar1;
  AIStrategicObjectManager *this_00;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass422)0x1;
    psVar1 = (string *)(this + 0xa4);
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    AIStrategicObjectManager::getActive(this_00);
    std::string::assign(psVar1);
  }
  else {
    psVar1 = (string *)0x0;
  }
  return psVar1;
}

