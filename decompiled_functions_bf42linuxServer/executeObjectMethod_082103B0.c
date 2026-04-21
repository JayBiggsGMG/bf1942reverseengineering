// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082103B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass267::executeObjectMethod() */

ConsoleClass267 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass267::executeObjectMethod
          (ConsoleClass267 *this)

{
  ConsoleClass267 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass267)0x1;
    this[0xa2] = (ConsoleClass267)(Emitter::mDebugNoParticles ^ 1);
    pCVar1 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      Emitter::mDebugNoParticles = **(byte **)(this + 0x20) ^ 1;
      this[0xa0] = (ConsoleClass267)0x0;
    }
    pCVar1 = (ConsoleClass267 *)0x0;
  }
  return pCVar1;
}

