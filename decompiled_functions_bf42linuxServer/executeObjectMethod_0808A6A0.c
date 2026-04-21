// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0808A6A0


/* dice::bf::(anonymous namespace)::ConsoleClass526::executeObjectMethod() */

ConsoleClass526 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass526::executeObjectMethod(ConsoleClass526 *this)

{
  undefined4 uVar1;
  ConsoleClass526 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass526)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x288);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass526)0x0;
      *(undefined4 *)(setup + 0x288) = uVar1;
    }
    pCVar2 = (ConsoleClass526 *)0x0;
  }
  return pCVar2;
}

