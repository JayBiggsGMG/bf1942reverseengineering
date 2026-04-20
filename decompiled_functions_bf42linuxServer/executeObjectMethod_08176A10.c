// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08176A10


/* dice::bf::(anonymous namespace)::ConsoleClass34::executeObjectMethod() */

string * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass34::executeObjectMethod(ConsoleClass34 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c;
  
  if (*(int *)(this + 0x1c) == 0) {
    psVar3 = (string *)(this + 0xa4);
    this[0xa0] = (ConsoleClass34)0x1;
    getBFSpawnPointManager();
    BFSpawnPointManager::listSpawnPoints();
    std::string::assign(psVar3);
    LOCK();
    piVar1 = (int *)(local_1c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c + -0xc));
    }
  }
  else {
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

