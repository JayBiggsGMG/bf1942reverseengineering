// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081C1B10


/* dice::ref2::world::(anonymous namespace)::ConsoleClass58::executeObjectMethod() */

ConsoleClass58 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass58::executeObjectMethod(ConsoleClass58 *this)

{
  ConsoleClass58 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass58)0x1;
    *(undefined4 *)(this + 0xa4) = FreeCameraTemplate::m_freeCameraFastSpeed;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      FreeCameraTemplate::m_freeCameraFastSpeed = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass58)0x0;
    }
    pCVar1 = (ConsoleClass58 *)0x0;
  }
  return pCVar1;
}

