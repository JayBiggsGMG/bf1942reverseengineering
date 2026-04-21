// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080BAEF0


/* dice::bf::(anonymous namespace)::ConsoleClass944::executeObjectMethod() */

ConsoleClass944 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass944::executeObjectMethod(ConsoleClass944 *this)

{
  int iVar1;
  ConsoleClass944 *pCVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass944)0x1;
    uVar3 = Setup::getWorldSize();
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      iVar1 = **(int **)(this + 0x20);
      this[0xa0] = (ConsoleClass944)0x0;
      Setup::setWorldSize(setup,iVar1);
    }
    pCVar2 = (ConsoleClass944 *)0x0;
  }
  return pCVar2;
}

