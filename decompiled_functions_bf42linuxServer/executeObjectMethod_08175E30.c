// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08175E30


/* dice::bf::(anonymous namespace)::ConsoleClass28::executeObjectMethod() */

ConsoleClass28 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass28::executeObjectMethod(ConsoleClass28 *this)

{
  undefined1 uVar1;
  ConsoleClass28 *pCVar2;
  BFSpawnPointManager *pBVar3;
  int iVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass28)0x1;
    pBVar3 = (BFSpawnPointManager *)getBFSpawnPointManager();
    iVar4 = BFSpawnPointManager::getGroupPtr(pBVar3);
    this[0xa2] = *(ConsoleClass28 *)(iVar4 + 0x26);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass28)0x0;
      pBVar3 = (BFSpawnPointManager *)getBFSpawnPointManager();
      iVar4 = BFSpawnPointManager::getGroupPtr(pBVar3);
      *(undefined1 *)(iVar4 + 0x26) = uVar1;
    }
    pCVar2 = (ConsoleClass28 *)0x0;
  }
  return pCVar2;
}

