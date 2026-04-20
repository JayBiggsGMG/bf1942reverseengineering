// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0830B5B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass593::executeObjectMethod() */

ConsoleClass593 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass593::executeObjectMethod
          (ConsoleClass593 *this)

{
  undefined1 uVar1;
  ConsoleClass593 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass593)0x1;
    iVar3 = getActiveTemplate(0xc4c9);
    this[0xa2] = *(ConsoleClass593 *)(iVar3 + 0x155);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass593)0x0;
      iVar3 = getActiveTemplate(0xc4c9);
      *(undefined1 *)(iVar3 + 0x155) = uVar1;
    }
    pCVar2 = (ConsoleClass593 *)0x0;
  }
  return pCVar2;
}

