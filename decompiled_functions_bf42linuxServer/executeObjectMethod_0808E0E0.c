// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0808E0E0


/* dice::bf::(anonymous namespace)::ConsoleClass540::executeObjectMethod() */

ConsoleClass540 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass540::executeObjectMethod(ConsoleClass540 *this)

{
  uint uVar1;
  ConsoleClass540 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass540)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x2c4);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(uint **)(this + 0x20);
      this[0xa0] = (ConsoleClass540)0x0;
      *(uint *)(setup + 0x2c4) = uVar1 & 0xffffffffU - ((int)uVar1 >> 0x1f);
    }
    pCVar2 = (ConsoleClass540 *)0x0;
  }
  return pCVar2;
}

