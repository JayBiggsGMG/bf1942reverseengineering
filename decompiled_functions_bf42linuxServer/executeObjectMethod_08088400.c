// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08088400


/* dice::bf::(anonymous namespace)::ConsoleClass511::executeObjectMethod() */

ConsoleClass511 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass511::executeObjectMethod(ConsoleClass511 *this)

{
  ConsoleClass511 CVar1;
  ConsoleClass511 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass511)0x1;
    CVar1 = (ConsoleClass511)Setup::getWorldBorderFog();
    this[0xa2] = CVar1;
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      this[0xa0] = (ConsoleClass511)0x0;
      Setup::setWorldBorderFog(SUB41(setup,0));
    }
    pCVar2 = (ConsoleClass511 *)0x0;
  }
  return pCVar2;
}

