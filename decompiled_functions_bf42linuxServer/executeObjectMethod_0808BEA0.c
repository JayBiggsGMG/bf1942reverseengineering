// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0808BEA0


/* dice::bf::(anonymous namespace)::ConsoleClass532::executeObjectMethod() */

ConsoleClass532 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass532::executeObjectMethod(ConsoleClass532 *this)

{
  undefined4 uVar1;
  ConsoleClass532 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass532)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x2a0);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass532)0x0;
      *(undefined4 *)(setup + 0x2a0) = uVar1;
    }
    pCVar2 = (ConsoleClass532 *)0x0;
  }
  return pCVar2;
}

