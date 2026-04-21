// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082BFA70


/* dice::ref2::world::(anonymous namespace)::ConsoleClass156::executeObjectMethod() */

ConsoleClass156 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass156::executeObjectMethod
          (ConsoleClass156 *this)

{
  ConsoleClass156 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass156)0x1;
    this[0xa2] = AreaObject::m_render;
    pCVar1 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      AreaObject::m_render = **(ConsoleClass156 **)(this + 0x20);
      this[0xa0] = (ConsoleClass156)0x0;
    }
    pCVar1 = (ConsoleClass156 *)0x0;
  }
  return pCVar1;
}

