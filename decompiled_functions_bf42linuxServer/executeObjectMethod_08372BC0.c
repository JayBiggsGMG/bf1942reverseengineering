// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08372BC0


/* dice::ref2::(anonymous namespace)::ConsoleClass376::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass376::executeObjectMethod(ConsoleClass376 *this)

{
  uint uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass376)0x0;
    Profiler::enableTimer(profiler,uVar1);
  }
  return 0;
}

