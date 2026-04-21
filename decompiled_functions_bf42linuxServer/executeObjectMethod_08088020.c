// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08088020


/* dice::bf::(anonymous namespace)::ConsoleClass508::executeObjectMethod() */

ConsoleClass508 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass508::executeObjectMethod(ConsoleClass508 *this)

{
  undefined1 uVar1;
  ConsoleClass508 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass508)0x1;
    this[0xa2] = *(ConsoleClass508 *)(setup + 0x215);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass508)0x0;
      *(undefined1 *)(setup + 0x215) = uVar1;
    }
    pCVar2 = (ConsoleClass508 *)0x0;
  }
  return pCVar2;
}

