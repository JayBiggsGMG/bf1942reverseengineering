// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082FEC10


/* dice::ref2::world::(anonymous namespace)::ConsoleClass528::executeObjectMethod() */

ConsoleClass528 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass528::executeObjectMethod
          (ConsoleClass528 *this)

{
  ConsoleClass528 *pCVar1;
  SeatObjectTemplate *this_00;
  int *piVar2;
  longdouble lVar3;
  float fVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass528)0x1;
    piVar2 = (int *)getActiveTemplate(0xc4c6);
    lVar3 = (longdouble)(**(code **)(*piVar2 + 0xa4))(piVar2);
    pCVar1 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar3;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar4 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass528)0x0;
      this_00 = (SeatObjectTemplate *)getActiveTemplate(0xc4c6);
      SeatObjectTemplate::setLeftAngleMultiplier(this_00,fVar4);
    }
    pCVar1 = (ConsoleClass528 *)0x0;
  }
  return pCVar1;
}

