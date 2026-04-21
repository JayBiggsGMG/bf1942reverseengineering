// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08175A30


/* dice::bf::(anonymous namespace)::ConsoleClass27::executeObjectMethod() */

ConsoleClass27 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass27::executeObjectMethod(ConsoleClass27 *this)

{
  undefined1 uVar1;
  ConsoleClass27 *pCVar2;
  BFSpawnPointManager *pBVar3;
  int iVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass27)0x1;
    pBVar3 = (BFSpawnPointManager *)getBFSpawnPointManager();
    iVar4 = BFSpawnPointManager::getGroupPtr(pBVar3);
    this[0xa2] = *(ConsoleClass27 *)(iVar4 + 0x15);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass27)0x0;
      pBVar3 = (BFSpawnPointManager *)getBFSpawnPointManager();
      iVar4 = BFSpawnPointManager::getGroupPtr(pBVar3);
      *(undefined1 *)(iVar4 + 0x15) = uVar1;
    }
    pCVar2 = (ConsoleClass27 *)0x0;
  }
  return pCVar2;
}

