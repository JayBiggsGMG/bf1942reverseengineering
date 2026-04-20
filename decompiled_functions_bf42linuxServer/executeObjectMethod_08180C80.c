// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08180C80


/* dice::ref2::world::(anonymous namespace)::ConsoleClass37::executeObjectMethod() */

ConsoleClass37 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass37::executeObjectMethod(ConsoleClass37 *this)

{
  undefined4 uVar1;
  ConsoleClass37 *pCVar2;
  undefined4 *puVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass37)0x1;
    puVar3 = (undefined4 *)(**(code **)(*materialManager + 0x40))(materialManager);
    *(undefined4 *)(this + 0xa4) = *puVar3;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass37)0x0;
      puVar3 = (undefined4 *)(**(code **)(*materialManager + 0x40))(materialManager);
      *puVar3 = uVar1;
    }
    pCVar2 = (ConsoleClass37 *)0x0;
  }
  return pCVar2;
}

