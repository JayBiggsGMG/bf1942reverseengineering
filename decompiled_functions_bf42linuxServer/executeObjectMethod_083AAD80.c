// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083AAD80


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass227::executeObjectMethod() */

ConsoleClass227 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass227::executeObjectMethod(ConsoleClass227 *this)

{
  ConsoleClass227 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass227)0x1;
    *(undefined4 *)(this + 0xa4) = ParticleSystem::m_cullFactorScale;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      ParticleSystem::m_cullFactorScale = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass227)0x0;
    }
    pCVar1 = (ConsoleClass227 *)0x0;
  }
  return pCVar1;
}

