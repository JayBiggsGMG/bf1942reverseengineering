// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0807E120


/* dice::bf::(anonymous namespace)::ConsoleClass357::executeObjectMethod() */

string * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass357::executeObjectMethod(ConsoleClass357 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  ConsoleClass357 *pCVar4;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass357)0x1;
    psVar3 = (string *)(this + 0xa4);
    if (game == (int *)0x0) {
      pCVar4 = (ConsoleClass357 *)0x0;
    }
    else {
      this = (ConsoleClass357 *)(**(code **)(*game + 8))(game,120000,this,this);
      pCVar4 = this;
    }
    (**(code **)(*(int *)pCVar4 + 0xe0))(local_1c,pCVar4,this,this);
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

