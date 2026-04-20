// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08372E70


/* dice::ref2::(anonymous namespace)::ConsoleClass377::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass377::executeObjectMethod(ConsoleClass377 *this)

{
  uint uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass377)0x0;
    Profiler::disableTimer(profiler,uVar1);
  }
  return 0;
}

