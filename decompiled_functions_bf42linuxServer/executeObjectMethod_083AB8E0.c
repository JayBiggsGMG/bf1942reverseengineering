// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083AB8E0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass239::executeObjectMethod() */

ConsoleClass239 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass239::executeObjectMethod(ConsoleClass239 *this)

{
  ConsoleClass239 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass239)0x1;
    *(undefined4 *)(this + 0xa4) = StandardMeshTemplate::m_drawCollisionLod;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      StandardMeshTemplate::m_drawCollisionLod = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass239)0x0;
    }
    pCVar1 = (ConsoleClass239 *)0x0;
  }
  return pCVar1;
}

