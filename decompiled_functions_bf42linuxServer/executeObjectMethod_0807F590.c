// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0807F590


/* dice::bf::(anonymous namespace)::ConsoleClass364::executeObjectMethod() */

ConsoleClass364 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass364::executeObjectMethod(ConsoleClass364 *this)

{
  int iVar1;
  ConsoleClass364 CVar2;
  ConsoleClass364 *pCVar3;
  int *piVar4;
  int *piVar5;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    piVar4 = (int *)std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass364)0x1;
    if (game == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*game + 8))(game,120000,piVar4,piVar4);
      piVar5 = piVar4;
    }
    CVar2 = (ConsoleClass364)(**(code **)(*piVar5 + 0x110))(piVar5,(string *)local_1c,piVar4,piVar4)
    ;
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
    LOCK();
    piVar4 = (int *)(local_1c[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  else {
    pCVar3 = (ConsoleClass364 *)0x0;
  }
  return pCVar3;
}

