// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081C1390


/* dice::ref2::world::(anonymous namespace)::ConsoleClass56::executeObjectMethod() */

ConsoleClass56 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass56::executeObjectMethod(ConsoleClass56 *this)

{
  ConsoleClass56 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass56)0x1;
    *(undefined4 *)(this + 0xa4) = FreeCameraTemplate::m_freeCameraBaseSpeed;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      FreeCameraTemplate::m_freeCameraBaseSpeed = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass56)0x0;
    }
    pCVar1 = (ConsoleClass56 *)0x0;
  }
  return pCVar1;
}

