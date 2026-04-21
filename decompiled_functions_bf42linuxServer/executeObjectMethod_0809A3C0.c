// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0809A3C0


/* dice::bf::(anonymous namespace)::ConsoleClass605::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass605::executeObjectMethod(ConsoleClass605 *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    piVar2 = *(int **)(this + 0x24);
    iVar1 = *piVar2;
    this[0xa0] = (ConsoleClass605)0x0;
    if (game == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*game + 8))(game,120000,piVar2,piVar2);
      piVar3 = piVar2;
    }
    (**(code **)(*piVar3 + 0x13c))(piVar3,(string *)local_2c,iVar1,piVar2);
    LOCK();
    piVar2 = (int *)(local_2c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return 0;
}

