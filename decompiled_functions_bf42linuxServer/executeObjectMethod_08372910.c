// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08372910


/* dice::ref2::(anonymous namespace)::ConsoleClass374::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass374::executeObjectMethod(ConsoleClass374 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass374)0x0;
    Profiler::disableAllTimers(profiler);
  }
  return 0;
}

