// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080BBF70


/* dice::bf::(anonymous namespace)::ConsoleClass980::executeObjectMethod() */

ConsoleClass980 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass980::executeObjectMethod(ConsoleClass980 *this)

{
  undefined4 uVar1;
  int iVar2;
  ConsoleClass980 *pCVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass980)0x1;
    if (ref2::world::playerManager == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(*ref2::world::playerManager + 0x50))(ref2::world::playerManager);
    }
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar2 + 0x90);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass980)0x0;
      if (ref2::world::playerManager == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(*ref2::world::playerManager + 0x50))(ref2::world::playerManager);
      }
      *(undefined4 *)(iVar2 + 0x90) = uVar1;
    }
    pCVar3 = (ConsoleClass980 *)0x0;
  }
  return pCVar3;
}

