// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08502850


/* dice::bf::ai::(anonymous namespace)::ConsoleClass463::executeObjectMethod() */

string * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass463::executeObjectMethod(ConsoleClass463 *this)

{
  string *psVar1;
  AIStrategicObjectManager *this_00;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    psVar1 = (string *)(this + 0xa4);
    iVar2 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass463)0x1;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    AIStrategicObjectManager::getCategoryName(this_00,iVar2);
    std::string::assign(psVar1);
  }
  else {
    psVar1 = (string *)0x0;
  }
  return psVar1;
}

