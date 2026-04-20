// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082FDA10


/* dice::ref2::world::(anonymous namespace)::ConsoleClass520::executeObjectMethod() */

ConsoleClass520 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass520::executeObjectMethod
          (ConsoleClass520 *this)

{
  undefined4 uVar1;
  ConsoleClass520 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass520)0x1;
    iVar3 = getActiveTemplate(0xc4c2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x254);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass520)0x0;
      iVar3 = getActiveTemplate(0xc4c2);
      *(undefined4 *)(iVar3 + 0x254) = uVar1;
    }
    pCVar2 = (ConsoleClass520 *)0x0;
  }
  return pCVar2;
}

