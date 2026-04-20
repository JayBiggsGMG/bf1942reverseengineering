// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0840EF20


/* dice::ref2::io::(anonymous namespace)::ConsoleClass329::executeObjectMethod() */

ConsoleClass329 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass329::executeObjectMethod(ConsoleClass329 *this)

{
  undefined4 uVar1;
  ConsoleClass329 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass329)0x1;
    *(undefined4 *)(this + 0xa4) = uVar1;
    pCVar2 = this + 0xa4;
  }
  else {
    pCVar2 = (ConsoleClass329 *)0x0;
  }
  return pCVar2;
}

