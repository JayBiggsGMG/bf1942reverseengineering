// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08223680


/* dice::ref2::world::(anonymous namespace)::ConsoleClass231::executeObjectMethod() */

ConsoleClass231 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass231::executeObjectMethod
          (ConsoleClass231 *this)

{
  ConsoleClass231 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass231)0x1;
    *(undefined4 *)(this + 0xa4) = LodObject::m_distanceLodFactor;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      LodObject::m_distanceLodFactor = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass231)0x0;
    }
    pCVar1 = (ConsoleClass231 *)0x0;
  }
  return pCVar1;
}

