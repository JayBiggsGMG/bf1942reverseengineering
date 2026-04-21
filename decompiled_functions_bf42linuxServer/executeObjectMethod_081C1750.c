// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081C1750


/* dice::ref2::world::(anonymous namespace)::ConsoleClass57::executeObjectMethod() */

ConsoleClass57 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass57::executeObjectMethod(ConsoleClass57 *this)

{
  ConsoleClass57 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass57)0x1;
    *(undefined4 *)(this + 0xa4) = FreeCameraTemplate::m_freeCameraSlowSpeed;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      FreeCameraTemplate::m_freeCameraSlowSpeed = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass57)0x0;
    }
    pCVar1 = (ConsoleClass57 *)0x0;
  }
  return pCVar1;
}

