// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08081120


/* dice::bf::(anonymous namespace)::ConsoleClass419::executeObjectMethod() */

ConsoleClass419 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass419::executeObjectMethod(ConsoleClass419 *this)

{
  float fVar1;
  ConsoleClass419 *pCVar2;
  longdouble lVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass419)0x1;
    lVar3 = (longdouble)Setup::getViewDistance(setup);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar3;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar1 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass419)0x0;
      Setup::setViewDistance(setup,fVar1);
    }
    pCVar2 = (ConsoleClass419 *)0x0;
  }
  return pCVar2;
}

