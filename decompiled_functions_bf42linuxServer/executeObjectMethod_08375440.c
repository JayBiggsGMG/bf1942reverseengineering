// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08375440


/* dice::ref2::(anonymous namespace)::ConsoleClass396::executeObjectMethod() */

ConsoleClass396 * __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass396::executeObjectMethod(ConsoleClass396 *this)

{
  bool bVar1;
  ConsoleClass396 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass396)0x1;
    this[0xa2] = consoleProfiler[0xcc8];
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
      this[0xa0] = (ConsoleClass396)0x0;
      Profiler::setEnable((Profiler *)consoleProfiler,bVar1);
    }
    pCVar2 = (ConsoleClass396 *)0x0;
  }
  return pCVar2;
}

