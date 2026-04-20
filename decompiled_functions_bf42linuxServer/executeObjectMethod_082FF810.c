// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082FF810


/* dice::ref2::world::(anonymous namespace)::ConsoleClass531::executeObjectMethod() */

ConsoleClass531 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass531::executeObjectMethod
          (ConsoleClass531 *this)

{
  ConsoleClass531 *pCVar1;
  SeatObjectTemplate *pSVar2;
  longdouble lVar3;
  float fVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass531)0x1;
    pSVar2 = (SeatObjectTemplate *)getActiveTemplate(0xc4c6);
    lVar3 = (longdouble)SeatObjectTemplate::getUpAngleMultiplier(pSVar2);
    pCVar1 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar3;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar4 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass531)0x0;
      pSVar2 = (SeatObjectTemplate *)getActiveTemplate(0xc4c6);
      SeatObjectTemplate::setUpAngleMultiplier(pSVar2,fVar4);
    }
    pCVar1 = (ConsoleClass531 *)0x0;
  }
  return pCVar1;
}

