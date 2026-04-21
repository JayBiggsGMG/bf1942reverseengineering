// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080BAAD0


/* dice::bf::(anonymous namespace)::ConsoleClass943::executeObjectMethod() */

ConsoleClass943 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass943::executeObjectMethod(ConsoleClass943 *this)

{
  float fVar1;
  ConsoleClass943 *pCVar2;
  longdouble lVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass943)0x1;
    lVar3 = (longdouble)Setup::getEngineSpeed(setup);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar3;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar1 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass943)0x0;
      Setup::setEngineSpeed(setup,fVar1);
    }
    pCVar2 = (ConsoleClass943 *)0x0;
  }
  return pCVar2;
}

