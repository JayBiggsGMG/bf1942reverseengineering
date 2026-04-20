// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08316C80


/* dice::ref2::world::(anonymous namespace)::ConsoleClass692::executeObjectMethod() */

ConsoleClass692 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass692::executeObjectMethod
          (ConsoleClass692 *this)

{
  ConsoleClass692 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass692)0x1;
    *(undefined4 *)(this + 0xa4) = BFSoldierTemplate::latency;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      BFSoldierTemplate::latency = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass692)0x0;
    }
    pCVar1 = (ConsoleClass692 *)0x0;
  }
  return pCVar1;
}

