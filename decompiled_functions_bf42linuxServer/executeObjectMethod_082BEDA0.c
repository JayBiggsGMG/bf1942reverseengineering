// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082BEDA0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass150::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass150::executeObjectMethod
          (ConsoleClass150 *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass150)0x0;
    piVar3 = (int *)(**(code **)(*objectManager + 0x58))(objectManager);
    piVar4 = piVar3;
    if (((piVar3 == (int *)0x0) || (piVar2 = (int *)piVar3[0x13], piVar2 == (int *)0x0)) ||
       (piVar4 = (int *)(**(code **)(*piVar2 + 0xc))(piVar2), piVar4 != CID_BFSoldierTemplate)) {
      piVar3 = (int *)0x0;
    }
    (**(code **)(*piVar3 + 0x168))(piVar3,(string *)local_1c,piVar4,piVar4);
    LOCK();
    piVar4 = (int *)(local_1c[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
    return 0;
  }
  return 0;
}

