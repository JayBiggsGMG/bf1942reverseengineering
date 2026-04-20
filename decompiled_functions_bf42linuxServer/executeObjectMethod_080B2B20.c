// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080B2B20


/* dice::bf::(anonymous namespace)::ConsoleClass807::executeObjectMethod() */

string * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass807::executeObjectMethod(ConsoleClass807 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  ConsoleClass807 *pCVar4;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass807)0x1;
    psVar3 = (string *)(this + 0xa4);
    if (game == (int *)0x0) {
      pCVar4 = (ConsoleClass807 *)0x0;
    }
    else {
      this = (ConsoleClass807 *)(**(code **)(*game + 8))(game,0x1d4c1,this,this);
      pCVar4 = this;
    }
    (**(code **)(*(int *)pCVar4 + 600))(local_1c,pCVar4,this,this);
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

