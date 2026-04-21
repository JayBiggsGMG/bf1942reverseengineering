// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08092060


/* dice::bf::(anonymous namespace)::ConsoleClass557::executeObjectMethod() */

ConsoleClass557 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass557::executeObjectMethod(ConsoleClass557 *this)

{
  undefined4 uVar1;
  ConsoleClass557 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass557)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 800);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass557)0x0;
      *(undefined4 *)(setup + 800) = uVar1;
    }
    pCVar2 = (ConsoleClass557 *)0x0;
  }
  return pCVar2;
}

