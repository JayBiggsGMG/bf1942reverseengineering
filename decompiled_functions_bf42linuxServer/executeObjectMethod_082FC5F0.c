// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082FC5F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass513::executeObjectMethod() */

ConsoleClass513 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass513::executeObjectMethod
          (ConsoleClass513 *this)

{
  undefined4 uVar1;
  ConsoleClass513 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass513)0x1;
    iVar3 = getActiveTemplate(0xc4c2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x18c);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass513)0x0;
      iVar3 = getActiveTemplate(0xc4c2);
      *(undefined4 *)(iVar3 + 0x18c) = uVar1;
    }
    pCVar2 = (ConsoleClass513 *)0x0;
  }
  return pCVar2;
}

