// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08174CC0


/* dice::bf::(anonymous namespace)::ConsoleClass24::executeObjectMethod() */

ConsoleClass24 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass24::executeObjectMethod(ConsoleClass24 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ConsoleClass24 *pCVar4;
  BFSpawnPointManager *pBVar5;
  int iVar6;
  BFSpawnGroup *this_00;
  undefined4 *puVar7;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass24)0x1;
    pBVar5 = (BFSpawnPointManager *)getBFSpawnPointManager();
    this_00 = (BFSpawnGroup *)BFSpawnPointManager::getGroupPtr(pBVar5);
    puVar7 = (undefined4 *)BFSpawnGroup::getPos(this_00);
    *(undefined4 *)(this + 0xa4) = *puVar7;
    *(undefined4 *)(this + 0xa8) = puVar7[1];
    *(undefined4 *)(this + 0xac) = puVar7[2];
    pCVar4 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      puVar7 = *(undefined4 **)(this + 0x20);
      uVar1 = *puVar7;
      uVar2 = puVar7[1];
      uVar3 = puVar7[2];
      this[0xa0] = (ConsoleClass24)0x0;
      pBVar5 = (BFSpawnPointManager *)getBFSpawnPointManager();
      iVar6 = BFSpawnPointManager::getGroupPtr(pBVar5);
      *(undefined4 *)(iVar6 + 4) = uVar1;
      *(undefined4 *)(iVar6 + 8) = uVar2;
      *(undefined4 *)(iVar6 + 0xc) = uVar3;
    }
    pCVar4 = (ConsoleClass24 *)0x0;
  }
  return pCVar4;
}

