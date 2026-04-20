// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0817F940


/* dice::ref2::world::(anonymous namespace)::ConsoleClass30::executeObjectMethod() */

ConsoleClass30 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass30::executeObjectMethod(ConsoleClass30 *this)

{
  undefined4 uVar1;
  ConsoleClass30 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass30)0x1;
    iVar3 = (**(code **)(*materialManager + 0x18))(materialManager);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0xc);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass30)0x0;
      iVar3 = (**(code **)(*materialManager + 0x18))(materialManager);
      *(undefined4 *)(iVar3 + 0xc) = uVar1;
    }
    pCVar2 = (ConsoleClass30 *)0x0;
  }
  return pCVar2;
}

