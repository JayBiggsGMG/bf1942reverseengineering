// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08093400


/* dice::bf::(anonymous namespace)::ConsoleClass562::executeObjectMethod() */

ConsoleClass562 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass562::executeObjectMethod(ConsoleClass562 *this)

{
  int iVar1;
  ConsoleClass562 *pCVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass562)0x1;
    uVar3 = Setup::getServerContentCheck(setup);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      iVar1 = **(int **)(this + 0x20);
      this[0xa0] = (ConsoleClass562)0x0;
      Setup::setServerContentCheck(setup,iVar1);
    }
    pCVar2 = (ConsoleClass562 *)0x0;
  }
  return pCVar2;
}

