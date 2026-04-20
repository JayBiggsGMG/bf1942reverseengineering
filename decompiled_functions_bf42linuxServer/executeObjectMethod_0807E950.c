// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0807E950


/* dice::bf::(anonymous namespace)::ConsoleClass360::executeObjectMethod() */

ConsoleClass360 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass360::executeObjectMethod(ConsoleClass360 *this)

{
  int iVar1;
  ConsoleClass360 CVar2;
  ConsoleClass360 *pCVar3;
  int *piVar4;
  int *piVar5;
  
  if (*(int *)(this + 0x1c) == 1) {
    piVar4 = *(int **)(this + 0x20);
    iVar1 = *piVar4;
    this[0xa0] = (ConsoleClass360)0x1;
    if (game == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*game + 8))(game,0x1d4c3,piVar4,piVar4);
      piVar5 = piVar4;
    }
    CVar2 = (ConsoleClass360)(**(code **)(*piVar5 + 0x44))(piVar5,iVar1,piVar4,piVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    pCVar3 = (ConsoleClass360 *)0x0;
  }
  return pCVar3;
}

