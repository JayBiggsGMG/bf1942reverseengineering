// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083ABCD0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass243::executeObjectMethod() */

ConsoleClass243 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass243::executeObjectMethod(ConsoleClass243 *this)

{
  ConsoleClass243 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass243)0x1;
    *(undefined4 *)(this + 0xa4) = StandardMeshTemplate::m_simplifyMeshes;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      StandardMeshTemplate::m_simplifyMeshes = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass243)0x0;
    }
    pCVar1 = (ConsoleClass243 *)0x0;
  }
  return pCVar1;
}

