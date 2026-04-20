// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081770F0


/* dice::bf::(anonymous namespace)::ConsoleClass36::executeObjectMethod() */

string * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass36::executeObjectMethod(ConsoleClass36 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    psVar3 = (string *)(this + 0xa4);
    this[0xa0] = (ConsoleClass36)0x1;
    getBFSpawnPointManager();
    BFSpawnPointManager::listObjectSpawners((BFSpawnPointManager *)local_1c);
    std::string::assign(psVar3);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  else {
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

