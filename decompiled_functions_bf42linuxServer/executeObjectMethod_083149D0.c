// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083149D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass673::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass673::executeObjectMethod
          (ConsoleClass673 *this)

{
  int *piVar1;
  int iVar2;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    iVar2 = **(int **)(this + 0x24);
    this[0xa0] = (ConsoleClass673)0x0;
    TimerObjectiveTemplate::setObjectiveCompletetionString1((string *)local_1c,iVar2);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return 0;
}

