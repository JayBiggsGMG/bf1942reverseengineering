// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0830ADA0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass591::executeObjectMethod() */

ConsoleClass591 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass591::executeObjectMethod
          (ConsoleClass591 *this)

{
  undefined4 uVar1;
  ConsoleClass591 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass591)0x1;
    iVar3 = getActiveTemplate(0xc4c9);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x150);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass591)0x0;
      iVar3 = getActiveTemplate(0xc4c9);
      *(undefined4 *)(iVar3 + 0x150) = uVar1;
    }
    pCVar2 = (ConsoleClass591 *)0x0;
  }
  return pCVar2;
}

