// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0809CA20


/* dice::bf::(anonymous namespace)::ConsoleClass634::executeObjectMethod() */

ConsoleClass634 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass634::executeObjectMethod(ConsoleClass634 *this)

{
  int iVar1;
  ConsoleClass634 CVar2;
  ConsoleClass634 *pCVar3;
  int *piVar4;
  int *piVar5;
  
  if (*(int *)(this + 0x1c) == 1) {
    piVar4 = *(int **)(this + 0x20);
    iVar1 = *piVar4;
    this[0xa0] = (ConsoleClass634)0x1;
    if (game == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,piVar4,piVar4);
      piVar5 = piVar4;
    }
    CVar2 = (ConsoleClass634)(**(code **)(*piVar5 + 0x68))(piVar5,iVar1,piVar4,piVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    pCVar3 = (ConsoleClass634 *)0x0;
  }
  return pCVar3;
}

