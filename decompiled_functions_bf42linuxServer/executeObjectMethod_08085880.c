// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08085880


/* dice::bf::(anonymous namespace)::ConsoleClass497::executeObjectMethod() */

ConsoleClass497 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass497::executeObjectMethod(ConsoleClass497 *this)

{
  undefined1 uVar1;
  int iVar2;
  ConsoleClass497 *pCVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass497)0x1;
    this[0xa2] = *(ConsoleClass497 *)(setup + 0x216);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass497)0x0;
      iVar2 = setup;
      *(undefined1 *)(setup + 0x1b4) = 0;
      *(undefined1 *)(iVar2 + 0x216) = uVar1;
    }
    pCVar3 = (ConsoleClass497 *)0x0;
  }
  return pCVar3;
}

