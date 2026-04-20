// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083733D0


/* dice::ref2::(anonymous namespace)::ConsoleClass380::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass380::executeObjectMethod(ConsoleClass380 *this)

{
  uint uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass380)0x0;
    Profiler::disableVTuneForTimer(profiler,uVar1);
  }
  return 0;
}

