// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08373D00


/* dice::ref2::(anonymous namespace)::ConsoleClass383::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass383::executeObjectMethod(ConsoleClass383 *this)

{
  if (*(int *)(this + 0x1c) == 1) {
    this[0xa0] = (ConsoleClass383)0x0;
    Profiler::disableGraphForTimer(profiler);
  }
  return 0;
}

