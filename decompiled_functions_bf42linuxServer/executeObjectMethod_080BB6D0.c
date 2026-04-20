// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080BB6D0


/* dice::bf::(anonymous namespace)::ConsoleClass978::executeObjectMethod() */

ConsoleClass978 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass978::executeObjectMethod(ConsoleClass978 *this)

{
  undefined1 uVar1;
  int iVar2;
  ConsoleClass978 *pCVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass978)0x1;
    if (ref2::world::playerManager == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(*ref2::world::playerManager + 0x50))(ref2::world::playerManager);
    }
    this[0xa2] = *(ConsoleClass978 *)(iVar2 + 0x79);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass978)0x0;
      if (ref2::world::playerManager == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(*ref2::world::playerManager + 0x50))(ref2::world::playerManager);
      }
      *(undefined1 *)(iVar2 + 0x79) = uVar1;
    }
    pCVar3 = (ConsoleClass978 *)0x0;
  }
  return pCVar3;
}

