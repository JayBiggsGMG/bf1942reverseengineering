// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08092BF0


/* dice::bf::(anonymous namespace)::ConsoleClass560::executeObjectMethod() */

ConsoleClass560 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass560::executeObjectMethod(ConsoleClass560 *this)

{
  undefined1 uVar1;
  ConsoleClass560 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass560)0x1;
    this[0xa2] = *(ConsoleClass560 *)(setup + 0x326);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass560)0x0;
      *(undefined1 *)(setup + 0x326) = uVar1;
    }
    pCVar2 = (ConsoleClass560 *)0x0;
  }
  return pCVar2;
}

