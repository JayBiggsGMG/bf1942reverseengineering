// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08087C40


/* dice::bf::(anonymous namespace)::ConsoleClass507::executeObjectMethod() */

ConsoleClass507 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass507::executeObjectMethod(ConsoleClass507 *this)

{
  undefined1 uVar1;
  ConsoleClass507 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass507)0x1;
    this[0xa2] = *(ConsoleClass507 *)(setup + 0x214);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass507)0x0;
      *(undefined1 *)(setup + 0x214) = uVar1;
    }
    pCVar2 = (ConsoleClass507 *)0x0;
  }
  return pCVar2;
}

