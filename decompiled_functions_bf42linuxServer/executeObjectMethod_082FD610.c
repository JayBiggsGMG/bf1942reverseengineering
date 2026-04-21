// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082FD610


/* dice::ref2::world::(anonymous namespace)::ConsoleClass519::executeObjectMethod() */

ConsoleClass519 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass519::executeObjectMethod
          (ConsoleClass519 *this)

{
  undefined4 uVar1;
  ConsoleClass519 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass519)0x1;
    iVar3 = getActiveTemplate(0xc4c2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x24c);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass519)0x0;
      iVar3 = getActiveTemplate(0xc4c2);
      *(undefined4 *)(iVar3 + 0x24c) = uVar1;
    }
    pCVar2 = (ConsoleClass519 *)0x0;
  }
  return pCVar2;
}

