// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083AC090


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass244::executeObjectMethod() */

ConsoleClass244 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass244::executeObjectMethod(ConsoleClass244 *this)

{
  ConsoleClass244 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass244)0x1;
    this[0xa2] = AnimatedMeshTemplate::m_forceSwSkinning;
    pCVar1 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      AnimatedMeshTemplate::m_forceSwSkinning = **(ConsoleClass244 **)(this + 0x20);
      this[0xa0] = (ConsoleClass244)0x0;
    }
    pCVar1 = (ConsoleClass244 *)0x0;
  }
  return pCVar1;
}

