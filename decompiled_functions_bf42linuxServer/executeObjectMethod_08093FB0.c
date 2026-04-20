// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08093FB0


/* dice::bf::(anonymous namespace)::ConsoleClass565::executeObjectMethod() */

ConsoleClass565 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass565::executeObjectMethod(ConsoleClass565 *this)

{
  undefined1 uVar1;
  ConsoleClass565 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass565)0x1;
    this[0xa2] = *(ConsoleClass565 *)(setup + 0x33e);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass565)0x0;
      *(undefined1 *)(setup + 0x33e) = uVar1;
    }
    pCVar2 = (ConsoleClass565 *)0x0;
  }
  return pCVar2;
}

