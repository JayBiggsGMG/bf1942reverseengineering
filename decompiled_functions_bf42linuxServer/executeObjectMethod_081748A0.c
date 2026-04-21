// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081748A0


/* dice::bf::(anonymous namespace)::ConsoleClass23::executeObjectMethod() */

ConsoleClass23 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass23::executeObjectMethod(ConsoleClass23 *this)

{
  undefined4 uVar1;
  ConsoleClass23 *pCVar2;
  BFSpawnPointManager *pBVar3;
  undefined4 *puVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass23)0x1;
    pBVar3 = (BFSpawnPointManager *)getBFSpawnPointManager();
    puVar4 = (undefined4 *)BFSpawnPointManager::getGroupPtr(pBVar3);
    *(undefined4 *)(this + 0xa4) = *puVar4;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass23)0x0;
      pBVar3 = (BFSpawnPointManager *)getBFSpawnPointManager();
      puVar4 = (undefined4 *)BFSpawnPointManager::getGroupPtr(pBVar3);
      if (*(char *)((int)puVar4 + 0x15) == '\x01') {
        *puVar4 = uVar1;
      }
    }
    pCVar2 = (ConsoleClass23 *)0x0;
  }
  return pCVar2;
}

