// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0840F700


/* dice::ref2::io::(anonymous namespace)::ConsoleClass331::executeObjectMethod() */

ConsoleClass331 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass331::executeObjectMethod(ConsoleClass331 *this)

{
  undefined4 uVar1;
  ConsoleClass331 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0x20) + 8);
    this[0xa0] = (ConsoleClass331)0x1;
    *(undefined4 *)(this + 0xa4) = uVar1;
    pCVar2 = this + 0xa4;
  }
  else {
    pCVar2 = (ConsoleClass331 *)0x0;
  }
  return pCVar2;
}

