// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082FBDD0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass511::executeObjectMethod() */

ConsoleClass511 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass511::executeObjectMethod
          (ConsoleClass511 *this)

{
  undefined1 uVar1;
  ConsoleClass511 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass511)0x1;
    iVar3 = getActiveTemplate(0xc4c2);
    this[0xa2] = *(ConsoleClass511 *)(iVar3 + 400);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass511)0x0;
      iVar3 = getActiveTemplate(0xc4c2);
      *(undefined1 *)(iVar3 + 400) = uVar1;
    }
    pCVar2 = (ConsoleClass511 *)0x0;
  }
  return pCVar2;
}

