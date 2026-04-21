// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08370AF0


/* dice::ref2::(anonymous namespace)::ConsoleClass365::executeObjectMethod() */

ConsoleClass365 * __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass365::executeObjectMethod(ConsoleClass365 *this)

{
  bool bVar1;
  ConsoleClass365 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass365)0x1;
    *(Profiler *)(this + 0xa2) = profiler[0xcc8];
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
      this[0xa0] = (ConsoleClass365)0x0;
      Profiler::setEnable(profiler,bVar1);
    }
    pCVar2 = (ConsoleClass365 *)0x0;
  }
  return pCVar2;
}

