// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0830B1A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass592::executeObjectMethod() */

ConsoleClass592 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass592::executeObjectMethod
          (ConsoleClass592 *this)

{
  undefined1 uVar1;
  ConsoleClass592 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass592)0x1;
    iVar3 = getActiveTemplate(0xc4c9);
    this[0xa2] = *(ConsoleClass592 *)(iVar3 + 0x154);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass592)0x0;
      iVar3 = getActiveTemplate(0xc4c9);
      *(undefined1 *)(iVar3 + 0x154) = uVar1;
    }
    pCVar2 = (ConsoleClass592 *)0x0;
  }
  return pCVar2;
}

