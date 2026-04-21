// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083721A0


/* dice::ref2::(anonymous namespace)::ConsoleClass369::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass369::executeObjectMethod(ConsoleClass369 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass369)0x0;
    Profiler::clearTimers(profiler);
  }
  return 0;
}

