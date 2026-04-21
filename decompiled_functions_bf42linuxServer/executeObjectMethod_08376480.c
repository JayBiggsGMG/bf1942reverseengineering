// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08376480


/* dice::ref2::(anonymous namespace)::ConsoleClass401::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass401::executeObjectMethod(ConsoleClass401 *this)

{
  uint uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass401)0x0;
    Profiler::stopTimer((Profiler *)consoleProfiler,uVar1);
  }
  return 0;
}

