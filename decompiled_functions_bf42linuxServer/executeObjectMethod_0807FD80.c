// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0807FD80


/* dice::bf::(anonymous namespace)::ConsoleClass366::executeObjectMethod() */

ConsoleClass366 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass366::executeObjectMethod(ConsoleClass366 *this)

{
  undefined1 uVar1;
  ConsoleClass366 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass366)0x1;
    this[0xa2] = *(ConsoleClass366 *)(setup + 0x3bc);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass366)0x0;
      *(undefined1 *)(setup + 0x3bc) = uVar1;
    }
    pCVar2 = (ConsoleClass366 *)0x0;
  }
  return pCVar2;
}

