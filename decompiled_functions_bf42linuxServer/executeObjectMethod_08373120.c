// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08373120


/* dice::ref2::(anonymous namespace)::ConsoleClass379::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass379::executeObjectMethod(ConsoleClass379 *this)

{
  uint uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass379)0x0;
    Profiler::enableVTuneForTimer(profiler,uVar1);
  }
  return 0;
}

