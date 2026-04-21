// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081751B0


/* dice::bf::(anonymous namespace)::ConsoleClass25::executeObjectMethod() */

string * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass25::executeObjectMethod(ConsoleClass25 *this)

{
  int *piVar1;
  string *psVar2;
  BFSpawnPointManager *pBVar3;
  int iVar4;
  int local_2c [4];
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass25)0x1;
    psVar2 = (string *)(this + 0xa4);
    pBVar3 = (BFSpawnPointManager *)getBFSpawnPointManager();
    BFSpawnPointManager::getGroupPtr(pBVar3);
    std::string::assign(psVar2);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      std::string::string((string *)local_1c,*(string **)(this + 0x20));
      this[0xa0] = (ConsoleClass25)0x0;
      pBVar3 = (BFSpawnPointManager *)getBFSpawnPointManager();
      iVar4 = BFSpawnPointManager::getGroupPtr(pBVar3);
      std::string::string((string *)local_2c,(string *)local_1c);
      std::string::assign((string *)(iVar4 + 0x10));
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_1c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
      }
    }
    psVar2 = (string *)0x0;
  }
  return psVar2;
}

