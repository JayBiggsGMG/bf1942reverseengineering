// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0808A290


/* dice::bf::(anonymous namespace)::ConsoleClass525::executeObjectMethod() */

ConsoleClass525 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass525::executeObjectMethod(ConsoleClass525 *this)

{
  undefined1 uVar1;
  ConsoleClass525 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass525)0x1;
    this[0xa2] = *(ConsoleClass525 *)(setup + 0x2a8);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass525)0x0;
      *(undefined1 *)(setup + 0x2a8) = uVar1;
    }
    pCVar2 = (ConsoleClass525 *)0x0;
  }
  return pCVar2;
}

