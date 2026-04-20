// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08372550


/* dice::ref2::(anonymous namespace)::ConsoleClass371::executeObjectMethod() */

ConsoleClass371 * __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass371::executeObjectMethod(ConsoleClass371 *this)

{
  bool bVar1;
  ConsoleClass371 CVar2;
  ConsoleClass371 *pCVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass371)0x1;
    CVar2 = (ConsoleClass371)Profiler::getEnableVTune(profiler);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
      this[0xa0] = (ConsoleClass371)0x0;
      Profiler::setEnableVTune(profiler,bVar1);
    }
    pCVar3 = (ConsoleClass371 *)0x0;
  }
  return pCVar3;
}

