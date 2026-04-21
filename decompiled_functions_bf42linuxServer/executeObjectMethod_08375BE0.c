// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08375BE0


/* dice::ref2::(anonymous namespace)::ConsoleClass398::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass398::executeObjectMethod(ConsoleClass398 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass398)0x0;
    Profiler::startGlobalTimer((Profiler *)consoleProfiler);
  }
  return 0;
}

