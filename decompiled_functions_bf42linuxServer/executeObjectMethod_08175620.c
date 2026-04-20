// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08175620


/* dice::bf::(anonymous namespace)::ConsoleClass26::executeObjectMethod() */

ConsoleClass26 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass26::executeObjectMethod(ConsoleClass26 *this)

{
  undefined1 uVar1;
  bool bVar2;
  ConsoleClass26 CVar3;
  ConsoleClass26 *pCVar4;
  BFSpawnPointManager *pBVar5;
  int iVar6;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass26)0x1;
    pBVar5 = (BFSpawnPointManager *)getBFSpawnPointManager();
    bVar2 = (bool)BFSpawnPointManager::getGroupPtr(pBVar5);
    CVar3 = (ConsoleClass26)BFSpawnGroup::getActive(bVar2);
    this[0xa2] = CVar3;
    pCVar4 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass26)0x0;
      pBVar5 = (BFSpawnPointManager *)getBFSpawnPointManager();
      iVar6 = BFSpawnPointManager::getGroupPtr(pBVar5);
      *(undefined1 *)(iVar6 + 0x14) = uVar1;
    }
    pCVar4 = (ConsoleClass26 *)0x0;
  }
  return pCVar4;
}

