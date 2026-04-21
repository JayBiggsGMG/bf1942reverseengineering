// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0836F680


/* dice::ref2::(anonymous namespace)::ConsoleClass352::executeObjectMethod() */

string * __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass352::executeObjectMethod(ConsoleClass352 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    psVar3 = (string *)(this + 0xa4);
    iVar2 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass352)0x1;
    MemoryInfoCenter::getSystemMemoryReport((MemoryInfoCenter *)local_1c,iVar2);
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

