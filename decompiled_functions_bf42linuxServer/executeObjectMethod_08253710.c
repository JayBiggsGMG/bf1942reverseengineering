// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08253710


/* dice::ref2::world::(anonymous namespace)::ConsoleClass114::executeObjectMethod() */

ConsoleClass114 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass114::executeObjectMethod
          (ConsoleClass114 *this)

{
  ConsoleClass114 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass114)0x1;
    this[0xa2] = EngineTemplate::m_alwaysPlaySound;
    pCVar1 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      EngineTemplate::m_alwaysPlaySound = **(ConsoleClass114 **)(this + 0x20);
      this[0xa0] = (ConsoleClass114)0x0;
    }
    pCVar1 = (ConsoleClass114 *)0x0;
  }
  return pCVar1;
}

