// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F9170


/* dice::ref2::world::(anonymous namespace)::ConsoleClass498::executeObjectMethod() */

ConsoleClass498 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass498::executeObjectMethod
          (ConsoleClass498 *this)

{
  undefined1 uVar1;
  ConsoleClass498 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass498)0x1;
    iVar3 = getActiveTemplate(0xc4c2);
    this[0xa2] = *(ConsoleClass498 *)(iVar3 + 0x192);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass498)0x0;
      iVar3 = getActiveTemplate(0xc4c2);
      *(undefined1 *)(iVar3 + 0x192) = uVar1;
    }
    pCVar2 = (ConsoleClass498 *)0x0;
  }
  return pCVar2;
}

