// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08410640


/* dice::ref2::io::(anonymous namespace)::ConsoleClass334::executeObjectMethod() */

ConsoleClass334 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass334::executeObjectMethod(ConsoleClass334 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ConsoleClass334 *pCVar4;
  undefined4 uVar5;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 3) {
    iVar2 = **(int **)(this + 0x20);
    std::string::string((string *)local_2c,*(string **)(this + 0x24));
    iVar3 = **(int **)(this + 0x28);
    this[0xa0] = (ConsoleClass334)0x1;
    pCVar4 = this + 0xa4;
    uVar5 = console_mathExprI(iVar2,(string *)local_2c,iVar3);
    *(undefined4 *)(this + 0xa4) = uVar5;
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  else {
    pCVar4 = (ConsoleClass334 *)0x0;
  }
  return pCVar4;
}

