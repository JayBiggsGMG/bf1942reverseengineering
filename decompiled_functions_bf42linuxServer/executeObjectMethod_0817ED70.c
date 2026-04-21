// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0817ED70


/* dice::ref2::world::(anonymous namespace)::ConsoleClass27::executeObjectMethod() */

ConsoleClass27 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass27::executeObjectMethod(ConsoleClass27 *this)

{
  undefined4 uVar1;
  ConsoleClass27 *pCVar2;
  undefined4 *puVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass27)0x1;
    puVar3 = (undefined4 *)(**(code **)(*materialManager + 0x18))(materialManager);
    *(undefined4 *)(this + 0xa4) = *puVar3;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass27)0x0;
      puVar3 = (undefined4 *)(**(code **)(*materialManager + 0x18))(materialManager);
      *puVar3 = uVar1;
    }
    pCVar2 = (ConsoleClass27 *)0x0;
  }
  return pCVar2;
}

