// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08375D90


/* dice::ref2::(anonymous namespace)::ConsoleClass399::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass399::executeObjectMethod(ConsoleClass399 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass399)0x0;
    Profiler::stopGlobalTimer((Profiler *)consoleProfiler);
  }
  return 0;
}

