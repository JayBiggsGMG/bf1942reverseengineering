// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D9FF0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass263::executeObjectMethod() */

ConsoleClass263 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass263::executeObjectMethod(ConsoleClass263 *this)

{
  ConsoleClass263 *pCVar1;
  int *piVar2;
  longdouble lVar3;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass263)0x1;
    piVar2 = (int *)AIConsole::getActiveAIMain();
    lVar3 = (longdouble)(**(code **)(*piVar2 + 0x3c))(piVar2);
    pCVar1 = this + 0xa4;
    *(double *)(this + 0xa4) = (double)lVar3;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      local_10 = (*(undefined4 **)(this + 0x20))[1];
      local_14 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass263)0x0;
      piVar2 = (int *)AIConsole::getActiveAIMain();
      (**(code **)(*piVar2 + 0x38))(piVar2,&local_14);
    }
    pCVar1 = (ConsoleClass263 *)0x0;
  }
  return pCVar1;
}

