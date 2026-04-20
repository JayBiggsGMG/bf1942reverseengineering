// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0836DB60


/* dice::ref2::(anonymous namespace)::ConsoleClass342::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass342::executeObjectMethod(ConsoleClass342 *this)

{
  int *piVar1;
  int iVar2;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    iVar2 = **(int **)(this + 0x20);
    std::string::string((string *)local_2c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass342)0x0;
    turnOffDebug(iVar2,(string *)local_2c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return 0;
}

