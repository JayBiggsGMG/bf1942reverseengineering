// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0807D6A0


/* dice::bf::(anonymous namespace)::ConsoleClass348::executeObjectMethod() */

ConsoleClass348 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass348::executeObjectMethod(ConsoleClass348 *this)

{
  bool bVar1;
  ConsoleClass348 CVar2;
  ConsoleClass348 *pCVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass348)0x1;
    CVar2 = (ConsoleClass348)Setup::getPunkBusterClientEnabled(setup);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
      this[0xa0] = (ConsoleClass348)0x0;
      Setup::setPunkBusterClientEnabled(setup,bVar1);
    }
    pCVar3 = (ConsoleClass348 *)0x0;
  }
  return pCVar3;
}

