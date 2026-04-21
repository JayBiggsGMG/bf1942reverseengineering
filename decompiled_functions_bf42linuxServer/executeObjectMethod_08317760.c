// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08317760


/* dice::ref2::world::(anonymous namespace)::ConsoleClass697::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass697::executeObjectMethod
          (ConsoleClass697 *this)

{
  if (*(int *)(this + 0x1c) == 1) {
    BFSoldierTemplate::walkSpeedFactor = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass697)0x0;
  }
  return 0;
}

