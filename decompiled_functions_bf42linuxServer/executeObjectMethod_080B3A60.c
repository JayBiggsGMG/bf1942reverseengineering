// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080B3A60


/* dice::bf::(anonymous namespace)::ConsoleClass815::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass815::executeObjectMethod(ConsoleClass815 *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    piVar2 = (int *)std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass815)0x0;
    if (game == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,piVar2,piVar2);
      piVar3 = piVar2;
    }
    (**(code **)(*piVar3 + 0x26c))(piVar3,(string *)local_1c,piVar2,piVar2);
    LOCK();
    piVar2 = (int *)(local_1c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return 0;
}

