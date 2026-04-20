// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08174470


/* dice::bf::(anonymous namespace)::ConsoleClass22::executeObjectMethod() */

ConsoleClass22 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass22::executeObjectMethod(ConsoleClass22 *this)

{
  ConsoleClass22 *pCVar1;
  uint uVar2;
  BFSpawnPointManager *this_00;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass22)0x1;
    this_00 = (BFSpawnPointManager *)getBFSpawnPointManager();
    uVar3 = BFSpawnPointManager::getGroup(this_00);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      this[0xa0] = (ConsoleClass22)0x0;
      uVar2 = getBFSpawnPointManager();
      BFSpawnPointManager::setGroup(uVar2);
    }
    pCVar1 = (ConsoleClass22 *)0x0;
  }
  return pCVar1;
}

