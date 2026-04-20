// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082FB590


/* dice::ref2::world::(anonymous namespace)::ConsoleClass509::executeObjectMethod() */

ConsoleClass509 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass509::executeObjectMethod
          (ConsoleClass509 *this)

{
  undefined4 uVar1;
  ConsoleClass509 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass509)0x1;
    iVar3 = getActiveTemplate(0xc4c2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x23c);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass509)0x0;
      iVar3 = getActiveTemplate(0xc4c2);
      *(undefined4 *)(iVar3 + 0x23c) = uVar1;
    }
    pCVar2 = (ConsoleClass509 *)0x0;
  }
  return pCVar2;
}

