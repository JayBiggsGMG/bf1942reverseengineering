// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081C0FD0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass55::executeObjectMethod() */

ConsoleClass55 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass55::executeObjectMethod(ConsoleClass55 *this)

{
  ConsoleClass55 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass55)0x1;
    this[0xa2] = FreeCamera::m_enableFreeCamera;
    pCVar1 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      FreeCamera::m_enableFreeCamera = **(ConsoleClass55 **)(this + 0x20);
      this[0xa0] = (ConsoleClass55)0x0;
    }
    pCVar1 = (ConsoleClass55 *)0x0;
  }
  return pCVar1;
}

