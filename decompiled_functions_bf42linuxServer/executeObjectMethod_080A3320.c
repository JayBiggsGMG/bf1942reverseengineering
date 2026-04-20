// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080A3320


/* dice::bf::(anonymous namespace)::ConsoleClass677::executeObjectMethod() */

string * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass677::executeObjectMethod(ConsoleClass677 *this)

{
  int iVar1;
  string *psVar2;
  int *piVar3;
  int *piVar4;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 1) {
    piVar3 = *(int **)(this + 0x20);
    psVar2 = (string *)(this + 0xa4);
    iVar1 = *piVar3;
    this[0xa0] = (ConsoleClass677)0x1;
    if (game == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*game + 8))(game,120000,piVar3,piVar3);
      piVar4 = piVar3;
    }
    (**(code **)(*piVar4 + 0xf0))(local_2c,piVar4,iVar1,piVar3);
    std::string::assign(psVar2);
    LOCK();
    piVar3 = (int *)(local_2c[0] + -4);
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  else {
    psVar2 = (string *)0x0;
  }
  return psVar2;
}

