// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083168C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass689::executeObjectMethod() */

ConsoleClass689 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass689::executeObjectMethod
          (ConsoleClass689 *this)

{
  undefined1 uVar1;
  ConsoleClass689 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass689)0x1;
    this[0xa2] = *(ConsoleClass689 *)(objectiveManager + 0x28);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass689)0x0;
      *(undefined1 *)(objectiveManager + 0x28) = uVar1;
    }
    pCVar2 = (ConsoleClass689 *)0x0;
  }
  return pCVar2;
}

