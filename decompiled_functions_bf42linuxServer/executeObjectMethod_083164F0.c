// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083164F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass688::executeObjectMethod() */

ConsoleClass688 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass688::executeObjectMethod
          (ConsoleClass688 *this)

{
  undefined1 uVar1;
  ConsoleClass688 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass688)0x1;
    this[0xa2] = *(ConsoleClass688 *)(objectiveManager + 0x29);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass688)0x0;
      *(undefined1 *)(objectiveManager + 0x29) = uVar1;
    }
    pCVar2 = (ConsoleClass688 *)0x0;
  }
  return pCVar2;
}

