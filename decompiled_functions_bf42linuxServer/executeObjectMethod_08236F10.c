// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08236F10


/* dice::ref2::world::(anonymous namespace)::ConsoleClass133::executeObjectMethod() */

ConsoleClass133 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass133::executeObjectMethod
          (ConsoleClass133 *this)

{
  ConsoleClass133 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass133)0x1;
    this[0xa2] = SpringNetworkable::globalUseSpringFix;
    pCVar1 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      SpringNetworkable::globalUseSpringFix = **(ConsoleClass133 **)(this + 0x20);
      this[0xa0] = (ConsoleClass133)0x0;
    }
    pCVar1 = (ConsoleClass133 *)0x0;
  }
  return pCVar1;
}

